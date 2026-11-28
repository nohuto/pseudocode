/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803192DC
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1803241C0 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180017240 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18006F760 (RtlULongLongAdd.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B854F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18027C338 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803ECCD8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1803ECD08 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1803ECD28 (StringCchLengthW.c)
 */

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  void *v1; // rbx
  int v2; // r14d
  void *v3; // r13
  _QWORD *v4; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  size_t v7; // r10
  _OWORD *v8; // r15
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // r11d
  int v14; // eax
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  int v22; // r9d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // eax
  size_t v26; // rdx
  int v27; // r9d
  HRESULT v28; // eax
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r9d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r9d
  unsigned int v40; // esi
  HANDLE v41; // rax
  void *v42; // rax
  unsigned int *v43; // r9
  unsigned int v44; // r11d
  _DWORD *v45; // rax
  int v46; // eax
  int v47; // eax
  __int64 v48; // rdx
  unsigned int *v49; // r9
  int v50; // eax
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  _DWORD *v54; // r9
  _OWORD *v55; // rax
  __int64 v56; // r12
  int v57; // eax
  __int64 v58; // rdx
  unsigned int *v59; // r9
  int v60; // eax
  __int64 v61; // rcx
  unsigned __int64 v62; // r9
  unsigned int v63; // r10d
  int v64; // r11d
  _DWORD *v65; // r9
  _QWORD *v66; // rax
  int v67; // eax
  size_t v68; // rdx
  unsigned int *v69; // r9
  int v70; // eax
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  _QWORD *v75; // rax
  HRESULT v76; // eax
  int v77; // eax
  __int64 v78; // rdx
  int v79; // r10d
  int v80; // esi
  unsigned int *v81; // r9
  int v82; // eax
  __int64 v83; // rcx
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  _DWORD *v86; // r9
  __int64 v87; // r11
  void *v88; // rcx
  int v89; // eax
  __int64 v90; // rdx
  unsigned int *v91; // r9
  int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  _DWORD *v96; // r9
  _DWORD *v97; // rax
  int v98; // eax
  __int64 v99; // rdx
  unsigned int *v100; // r9
  int v101; // eax
  unsigned __int64 v102; // r9
  unsigned int v103; // r10d
  int v104; // r11d
  _DWORD *v105; // r9
  _DWORD *v106; // rax
  int v107; // eax
  __int64 v108; // rcx
  unsigned int v109; // r10d
  int v110; // eax
  unsigned int v111; // r10d
  unsigned int v112; // r9d
  int v113; // eax
  int v114; // eax
  unsigned int v115; // r9d
  int v116; // eax
  unsigned int v117; // r9d
  int v118; // eax
  unsigned int v119; // r9d
  int v120; // eax
  unsigned int v121; // r9d
  unsigned int v122; // eax
  unsigned int v123; // r12d
  int v124; // r13d
  LPVOID v125; // r9
  int v126; // r14d
  unsigned int v127; // eax
  unsigned int v128; // esi
  HANDLE v129; // rax
  char *v130; // rax
  char *v131; // rsi
  unsigned int v132; // r9d
  void *v133; // rcx
  HANDLE v134; // rax
  _QWORD *v135; // r15
  int v136; // r14d
  unsigned __int64 v137; // rsi
  _BYTE *v138; // rax
  char *v139; // r13
  unsigned __int8 *v140; // r9
  unsigned __int8 v141; // dl
  unsigned __int64 i; // rcx
  _BYTE *v143; // r14
  int v144; // r11d
  int v145; // eax
  int v146; // r12d
  int v147; // r11d
  char v148; // r10
  int v149; // r8d
  int v150; // ecx
  unsigned int v151; // r11d
  int v152; // r12d
  unsigned int v153; // ecx
  unsigned int v154; // r8d
  char v155; // di
  unsigned __int64 v156; // r12
  _BYTE *v157; // rdx
  int v158; // r14d
  unsigned __int8 *v159; // rcx
  int v160; // edi
  unsigned int v161; // r15d
  int v162; // esi
  int v163; // r9d
  int v164; // r8d
  int v165; // r11d
  int v166; // r10d
  int v167; // r11d
  int v168; // r10d
  int v169; // r11d
  unsigned int v170; // r10d
  int v171; // r11d
  int v172; // r10d
  int v173; // r11d
  int v174; // r10d
  int v175; // r11d
  int v176; // r10d
  unsigned int v177; // r11d
  unsigned int v178; // r10d
  int v179; // r11d
  int v180; // r10d
  int v181; // r11d
  int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  unsigned int v187; // r11d
  int v188; // r10d
  unsigned int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  unsigned int v198; // r14d
  HANDLE v199; // rax
  _DWORD *v200; // rax
  _DWORD *v201; // rsi
  HANDLE v202; // rax
  void *v203; // rax
  HANDLE v204; // rax
  _OWORD *v205; // rax
  HANDLE v206; // rax
  _QWORD *v207; // rax
  void *v208; // r12
  HANDLE v209; // rax
  void *v210; // r12
  HANDLE v211; // rax
  void *v212; // r12
  HANDLE v213; // rax
  HANDLE v214; // rax
  void *v215; // rsi
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  void *v219; // rsi
  HANDLE v220; // rax
  void *v221; // rsi
  HANDLE v222; // rax
  HANDLE v223; // rax
  const void **v224; // r15
  int v225; // r14d
  unsigned int v226; // eax
  unsigned int v227; // esi
  HANDLE v228; // rax
  _DWORD *v229; // rax
  void *v230; // rsi
  int v231; // eax
  void *v232; // rcx
  int v233; // eax
  void *v234; // rcx
  int v235; // eax
  HANDLE v236; // rax
  unsigned int v237; // esi
  int v238; // eax
  unsigned int v239; // ecx
  unsigned int v240; // eax
  int v241; // eax
  unsigned int v242; // r9d
  unsigned int *v243; // rcx
  unsigned int v244; // r15d
  int v245; // r10d
  int v246; // r10d
  void *v247; // rax
  unsigned int *v248; // rcx
  unsigned int v249; // r15d
  unsigned int v250; // r9d
  int v251; // r10d
  unsigned int v252; // r10d
  void *v253; // rax
  unsigned int v254; // r11d
  unsigned int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  unsigned int *v258; // rax
  unsigned int *v259; // r15
  void *v260; // r12
  signed int LastError; // eax
  unsigned int v262; // r9d
  FARPROC ProcAddress; // rax
  int v264; // eax
  int v265; // r14d
  _DWORD *v266; // r12
  unsigned int *v267; // rsi
  unsigned int v268; // r15d
  SIZE_T v269; // r13
  unsigned int v270; // r11d
  int v271; // r9d
  int v272; // r9d
  __int64 v273; // r11
  SIZE_T v274; // r15
  unsigned int v275; // r11d
  int v276; // r9d
  int v277; // r9d
  __int64 v278; // r11
  SIZE_T v279; // r12
  unsigned int v280; // r11d
  int v281; // r9d
  int v282; // r9d
  HANDLE v283; // rax
  _QWORD *v284; // rax
  size_t v285; // rsi
  const void *v286; // r14
  HANDLE v287; // rax
  void *v288; // rax
  void *v289; // r14
  HANDLE v290; // rax
  void *v291; // rax
  void *v292; // r14
  HANDLE v293; // rax
  void *v294; // rax
  void *v295; // r15
  HANDLE v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // r15
  HANDLE v300; // rax
  HANDLE v301; // rax
  _QWORD *v302; // rsi
  void *v303; // r15
  HANDLE v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  HANDLE v309; // rax
  unsigned __int8 *v310; // r13
  __int64 v311; // r14
  unsigned __int64 v312; // r14
  void *v313; // rax
  _BYTE *v314; // rdx
  DirectUI *v315; // r12
  unsigned __int8 *v316; // r9
  _BYTE *v317; // rsi
  int v318; // r11d
  unsigned int v319; // r8d
  int v320; // r13d
  char v321; // r10
  int v322; // eax
  int v323; // ecx
  unsigned int v324; // r11d
  int v325; // r13d
  int v326; // eax
  unsigned int v327; // ecx
  char v328; // bl
  unsigned __int64 v329; // r13
  int v330; // esi
  unsigned __int8 *v331; // r12
  int v332; // ebx
  int v333; // r15d
  int v334; // r14d
  int v335; // r9d
  int v336; // r8d
  int v337; // eax
  int v338; // r9d
  int v339; // r10d
  int v340; // r8d
  unsigned int v341; // r11d
  int v342; // r10d
  unsigned int v343; // r11d
  int v344; // r10d
  int v345; // r11d
  unsigned int v346; // r10d
  int v347; // r11d
  int v348; // r10d
  int v349; // r11d
  unsigned int v350; // r10d
  int v351; // r11d
  int v352; // r10d
  unsigned int v353; // r11d
  int v354; // r10d
  int v355; // r11d
  int v356; // r10d
  int v357; // r11d
  unsigned int v358; // r10d
  int v359; // r11d
  int v360; // r10d
  int v361; // r11d
  unsigned int v362; // r10d
  int v363; // ecx
  int v364; // r11d
  int v365; // ecx
  int v366; // r10d
  int v367; // r10d
  int v368; // r11d
  int v369; // r10d
  int v370; // r11d
  int v371; // r10d
  int v372; // r11d
  unsigned __int64 j; // rax
  int v374; // r14d
  unsigned int *v375; // r13
  HANDLE v376; // rax
  unsigned int v377; // r9d
  int v378; // r14d
  unsigned int v379; // r9d
  SIZE_T v380; // r12
  unsigned int v381; // r9d
  void *v382; // r10
  void *v383; // rsi
  void *v384; // r13
  size_t v385; // r9
  SIZE_T v386; // r11
  unsigned int *v387; // r9
  SIZE_T v388; // r11
  int v389; // eax
  unsigned __int64 v390; // r9
  unsigned int v391; // r10d
  HANDLE v392; // rax
  void *v393; // rsi
  HANDLE v394; // rax
  _QWORD *v395; // r15
  void *v396; // rsi
  HANDLE v397; // rax
  void *v398; // rsi
  HANDLE v399; // rax
  void *v400; // rsi
  HANDLE v401; // rax
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rsi
  HANDLE v405; // rax
  _QWORD *v406; // rsi
  void *v407; // r15
  HANDLE v408; // rax
  void *v409; // r15
  HANDLE v410; // rax
  void *v411; // r15
  HANDLE v412; // rax
  HANDLE v413; // rax
  void *v414; // rsi
  HANDLE v415; // rax
  int v416; // r9d
  int *v417; // rax
  void *v418; // rcx
  unsigned int v419; // r10d
  int v420; // eax
  int v421; // r9d
  int v422; // r9d
  _QWORD *v423; // rax
  void *v424; // rcx
  unsigned int v425; // r10d
  int v426; // eax
  int v427; // r9d
  int v428; // r9d
  _DWORD *v429; // rax
  void *v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r10d
  void *v434; // r11
  unsigned int *v435; // rcx
  unsigned int v436; // esi
  int v437; // r9d
  int v438; // r9d
  unsigned int *v439; // rax
  void *v440; // rsi
  HANDLE v441; // rax
  void *v442; // rsi
  HANDLE v443; // rax
  HANDLE v444; // rax
  HANDLE v445; // rax
  void *v446; // r13
  void *v447; // rsi
  HANDLE v448; // rax
  _OWORD *v449; // rax
  _OWORD *v450; // r15
  _OWORD *v451; // rcx
  HANDLE v452; // rax
  _QWORD *v453; // rax
  _QWORD *v454; // r12
  unsigned int v455; // r9d
  int v456; // eax
  unsigned int v457; // r9d
  int v458; // r11d
  int v459; // eax
  unsigned int v460; // r9d
  int v461; // r11d
  int v462; // eax
  int v463; // r11d
  unsigned int v464; // esi
  HANDLE v465; // rax
  void *v466; // rax
  _DWORD *v467; // r9
  int v468; // r11d
  _DWORD *v469; // rax
  int v470; // r11d
  __int64 v471; // r15
  int v472; // r9d
  unsigned int v473; // esi
  unsigned int *v474; // rcx
  unsigned int v475; // r15d
  unsigned int v476; // r10d
  const void *v477; // r11
  int v478; // r9d
  int v479; // r9d
  _DWORD *v480; // rax
  int v481; // ecx
  unsigned int *v482; // r9
  unsigned __int64 v483; // r9
  int v484; // r10d
  unsigned int v485; // r11d
  int v486; // eax
  _DWORD *v487; // r9
  _OWORD *v488; // rcx
  int v489; // r9d
  unsigned int *v490; // r10
  unsigned __int64 v491; // r10
  int v492; // eax
  unsigned int v493; // r9d
  int v494; // r11d
  _DWORD *v495; // r10
  _QWORD *v496; // rcx
  unsigned int *v497; // r10
  unsigned __int64 v498; // r10
  int v499; // eax
  unsigned int v500; // r9d
  int v501; // r11d
  _DWORD *v502; // r10
  _QWORD *v503; // rax
  __int64 v504; // rcx
  unsigned int v505; // r9d
  unsigned int v506; // r13d
  LPVOID *v507; // r12
  int v508; // esi
  LPVOID v509; // r9
  unsigned int v510; // eax
  unsigned int v511; // esi
  HANDLE v512; // rax
  char *v513; // rax
  char *v514; // r15
  unsigned int v515; // r9d
  void *v516; // rcx
  HANDLE v517; // rax
  int v518; // esi
  _QWORD *v519; // r15
  int v520; // esi
  unsigned __int64 v521; // rsi
  _BYTE *v522; // rax
  unsigned __int8 *v523; // r9
  unsigned __int8 v524; // dl
  unsigned __int64 k; // rcx
  _BYTE *v526; // r13
  int v527; // r11d
  unsigned int v528; // eax
  int v529; // r11d
  char v530; // r10
  int v531; // edi
  int v532; // r8d
  int v533; // ecx
  unsigned int v534; // r11d
  unsigned int v535; // ecx
  unsigned int v536; // r8d
  int v537; // edi
  char v538; // bl
  _BYTE *v539; // rdx
  SIZE_T v540; // r13
  unsigned __int8 *v541; // rcx
  unsigned int v542; // edi
  int v543; // r12d
  int v544; // esi
  unsigned int v545; // r14d
  int v546; // r9d
  int v547; // r8d
  int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  int v552; // r11d
  unsigned int v553; // r10d
  int v554; // r11d
  int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  unsigned int v560; // r11d
  unsigned int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  unsigned int v570; // r11d
  int v571; // r10d
  int v572; // r11d
  int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  int v580; // r11d
  void *v581; // r13
  unsigned int v582; // esi
  HANDLE v583; // rax
  _DWORD *v584; // rax
  _DWORD *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rax
  HANDLE v588; // rax
  _OWORD *v589; // rax
  HANDLE v590; // rax
  _QWORD *v591; // rax
  void *v592; // r13
  HANDLE v593; // rax
  void *v594; // r13
  HANDLE v595; // rax
  void *v596; // r13
  HANDLE v597; // rax
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  HANDLE v607; // rax
  const void **v608; // r15
  unsigned int v609; // ecx
  int v610; // esi
  unsigned int v611; // eax
  unsigned int v612; // ebx
  HANDLE v613; // rax
  _DWORD *v614; // rax
  void *v615; // rbx
  int v616; // eax
  LPVOID v617; // rcx
  int v618; // eax
  LPVOID v619; // rcx
  int v620; // eax
  HANDLE v621; // rax
  int v622; // eax
  unsigned int v623; // ecx
  unsigned int v624; // eax
  int v625; // eax
  unsigned int v626; // r9d
  unsigned int v627; // ebx
  HANDLE v628; // rax
  _DWORD *v629; // rax
  _DWORD *v630; // rbx
  unsigned int *v631; // rcx
  int v632; // ebx
  unsigned int v633; // r15d
  int v634; // ebx
  LPVOID v635; // rax
  unsigned int *v636; // rcx
  int v637; // ebx
  unsigned int v638; // r15d
  unsigned int v639; // r9d
  int v640; // ebx
  LPVOID v641; // rax
  unsigned int v642; // ecx
  unsigned int v643; // r10d
  int v644; // eax
  unsigned int v645; // r11d
  unsigned int v646; // eax
  signed int v647; // eax
  unsigned int v648; // r9d
  FARPROC v649; // rax
  int v650; // eax
  int v651; // esi
  int v652; // r9d
  SIZE_T v653; // r10
  unsigned int v654; // r10d
  int v655; // r9d
  SIZE_T v656; // r15
  int v657; // r9d
  int v658; // r9d
  SIZE_T v659; // r13
  int v660; // r9d
  int v661; // r9d
  int v662; // r10d
  HANDLE v663; // rax
  _QWORD *v664; // rax
  _QWORD *v665; // rbx
  const void *v666; // rsi
  HANDLE v667; // rax
  SIZE_T v668; // r12
  void *v669; // rax
  void *v670; // rsi
  HANDLE v671; // rax
  void *v672; // rax
  const void *v673; // rsi
  HANDLE v674; // rax
  void *v675; // rax
  void *v676; // r15
  HANDLE v677; // rax
  void *v678; // r15
  HANDLE v679; // rax
  void *v680; // r15
  HANDLE v681; // rax
  HANDLE v682; // rax
  _QWORD *v683; // rbx
  void *v684; // r15
  HANDLE v685; // rax
  void *v686; // r15
  HANDLE v687; // rax
  void *v688; // r15
  HANDLE v689; // rax
  HANDLE v690; // rax
  DirectUI *v691; // rbx
  unsigned int v692; // r15d
  __int64 v693; // rsi
  SIZE_T v694; // rsi
  void *v695; // rax
  void *v696; // rdx
  DirectUI *v697; // r13
  unsigned __int8 *v698; // r9
  _BYTE *v699; // rbx
  unsigned int v700; // r11d
  int v701; // r8d
  char v702; // di
  int v703; // eax
  int v704; // ecx
  unsigned int v705; // r11d
  int v706; // eax
  int v707; // ecx
  int v708; // edi
  char v709; // r15
  _BYTE *v710; // rsi
  int v711; // r15d
  unsigned __int8 *v712; // r12
  SIZE_T v713; // rbx
  unsigned int v714; // r13d
  int v715; // r14d
  int v716; // r9d
  int v717; // r8d
  int v718; // eax
  int v719; // r9d
  int v720; // r10d
  int v721; // r8d
  int v722; // r11d
  int v723; // r10d
  unsigned int v724; // r11d
  int v725; // r10d
  int v726; // r11d
  unsigned int v727; // r10d
  int v728; // r11d
  int v729; // r10d
  int v730; // r11d
  unsigned int v731; // r10d
  int v732; // r11d
  int v733; // r10d
  unsigned int v734; // r11d
  int v735; // r10d
  int v736; // r11d
  int v737; // r10d
  int v738; // r11d
  int v739; // r10d
  int v740; // r11d
  int v741; // r10d
  int v742; // r11d
  unsigned int v743; // r10d
  int v744; // r11d
  unsigned int v745; // ecx
  int v746; // eax
  int v747; // r11d
  int v748; // ecx
  int v749; // r10d
  int v750; // r10d
  int v751; // r11d
  int v752; // r10d
  int v753; // r11d
  int v754; // r10d
  int v755; // r11d
  SIZE_T m; // rax
  int v757; // edi
  HANDLE v758; // rax
  int v759; // esi
  SIZE_T v760; // r13
  unsigned int v761; // r11d
  __int64 v762; // r9
  void *v763; // r10
  const void *v764; // rbx
  void *v765; // r15
  SIZE_T v766; // r9
  SIZE_T v767; // r11
  unsigned int *v768; // r9
  SIZE_T v769; // r11
  int v770; // eax
  unsigned __int64 v771; // r9
  unsigned int v772; // r10d
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  _QWORD *v776; // r15
  void *v777; // rbx
  HANDLE v778; // rax
  void *v779; // rbx
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  unsigned int *v797; // rbx
  unsigned int v798; // r9d
  int v799; // r10d
  int *v800; // rax
  int v801; // r9d
  int v802; // r9d
  _QWORD *v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  void *v806; // rbx
  HANDLE v807; // rax
  HANDLE v808; // rax
  HANDLE v809; // rax
  unsigned int v810; // ebx
  int v812; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v815; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v816; // [rsp+50h] [rbp-B8h]
  unsigned int v817; // [rsp+54h] [rbp-B4h] BYREF
  _QWORD *v818; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v819; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v820; // [rsp+68h] [rbp-A0h]
  _QWORD *v821; // [rsp+70h] [rbp-98h]
  size_t Size; // [rsp+78h] [rbp-90h] BYREF
  void *Src; // [rsp+80h] [rbp-88h]
  size_t v824; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v825; // [rsp+90h] [rbp-78h] BYREF
  LPVOID n; // [rsp+98h] [rbp-70h] BYREF
  size_t v827; // [rsp+A0h] [rbp-68h] BYREF
  void *v828; // [rsp+A8h] [rbp-60h]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T v830; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v831; // [rsp+C0h] [rbp-48h] BYREF
  void *v832; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v833; // [rsp+D0h] [rbp-38h]
  unsigned int v834; // [rsp+D4h] [rbp-34h]
  SIZE_T v835; // [rsp+D8h] [rbp-30h] BYREF
  void *v836; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v837; // [rsp+E8h] [rbp-20h]
  unsigned int v838; // [rsp+ECh] [rbp-1Ch]
  unsigned int v839; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v840; // [rsp+F4h] [rbp-14h] BYREF
  LPVOID v841[2]; // [rsp+F8h] [rbp-10h]
  int v842; // [rsp+108h] [rbp+0h]
  LPVOID v843; // [rsp+110h] [rbp+8h]
  unsigned int v844; // [rsp+118h] [rbp+10h]
  unsigned int v845; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v846; // [rsp+120h] [rbp+18h]
  unsigned int v847; // [rsp+128h] [rbp+20h]
  unsigned int v848; // [rsp+12Ch] [rbp+24h]
  unsigned int v849; // [rsp+130h] [rbp+28h]
  unsigned int v850; // [rsp+134h] [rbp+2Ch]
  unsigned int v851; // [rsp+138h] [rbp+30h]
  unsigned int v852; // [rsp+13Ch] [rbp+34h]
  unsigned int v853; // [rsp+140h] [rbp+38h]
  unsigned int v854; // [rsp+144h] [rbp+3Ch]
  unsigned int v855; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v856; // [rsp+14Ch] [rbp+44h]
  int v857; // [rsp+150h] [rbp+48h]
  unsigned int v858; // [rsp+154h] [rbp+4Ch]
  DirectUI *v859; // [rsp+158h] [rbp+50h]
  unsigned int *v860; // [rsp+160h] [rbp+58h]
  unsigned __int8 *v861; // [rsp+168h] [rbp+60h]
  unsigned int v862; // [rsp+170h] [rbp+68h]
  unsigned int v863; // [rsp+174h] [rbp+6Ch]
  unsigned int v864; // [rsp+178h] [rbp+70h]
  int v865; // [rsp+17Ch] [rbp+74h]
  int v866; // [rsp+180h] [rbp+78h]
  unsigned int v867; // [rsp+184h] [rbp+7Ch]
  unsigned int v868; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v869; // [rsp+18Ch] [rbp+84h]
  unsigned int v870; // [rsp+190h] [rbp+88h]
  unsigned int v871; // [rsp+194h] [rbp+8Ch] BYREF
  LPVOID v872; // [rsp+198h] [rbp+90h]
  LPVOID v873; // [rsp+1A0h] [rbp+98h]
  LPVOID v874[2]; // [rsp+1A8h] [rbp+A0h]
  unsigned int v875; // [rsp+1B8h] [rbp+B0h]
  unsigned int v876; // [rsp+1BCh] [rbp+B4h]
  int v877; // [rsp+1C0h] [rbp+B8h]
  int v878; // [rsp+1C4h] [rbp+BCh]
  LPVOID v879; // [rsp+1C8h] [rbp+C0h]
  int v880; // [rsp+1D0h] [rbp+C8h]
  int v881; // [rsp+1D8h] [rbp+D0h]
  int v882; // [rsp+1E0h] [rbp+D8h]
  unsigned int v883; // [rsp+1E4h] [rbp+DCh]
  unsigned int v884; // [rsp+1E8h] [rbp+E0h]
  int v885; // [rsp+1ECh] [rbp+E4h]
  LPVOID lpMem; // [rsp+1F0h] [rbp+E8h]
  int v887; // [rsp+1F8h] [rbp+F0h]
  int v888; // [rsp+1FCh] [rbp+F4h]
  int v889; // [rsp+200h] [rbp+F8h]
  int *v890; // [rsp+208h] [rbp+100h] BYREF
  int v891; // [rsp+210h] [rbp+108h]
  unsigned int v892; // [rsp+214h] [rbp+10Ch]
  int v893; // [rsp+218h] [rbp+110h]
  unsigned int v894; // [rsp+21Ch] [rbp+114h]
  int v895; // [rsp+220h] [rbp+118h]
  unsigned int v896; // [rsp+228h] [rbp+120h]
  unsigned __int64 v897; // [rsp+230h] [rbp+128h]
  void *v898; // [rsp+238h] [rbp+130h]
  _QWORD *v899; // [rsp+240h] [rbp+138h]
  int v900; // [rsp+248h] [rbp+140h]
  _OWORD *v901; // [rsp+250h] [rbp+148h]
  size_t v902; // [rsp+258h] [rbp+150h]
  unsigned __int64 v903; // [rsp+260h] [rbp+158h]
  unsigned __int64 v904; // [rsp+268h] [rbp+160h]
  int v905; // [rsp+270h] [rbp+168h]
  size_t v906; // [rsp+278h] [rbp+170h]
  int v907; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  int *v909; // [rsp+290h] [rbp+188h]
  _QWORD *v910; // [rsp+298h] [rbp+190h]
  _DWORD *v911; // [rsp+2A0h] [rbp+198h]
  void *v912; // [rsp+2A8h] [rbp+1A0h]
  unsigned int *v913; // [rsp+2B0h] [rbp+1A8h]
  _DWORD *v914; // [rsp+2B8h] [rbp+1B0h]
  __int64 v915; // [rsp+2C0h] [rbp+1B8h]
  _OWORD *v916; // [rsp+2C8h] [rbp+1C0h]
  _QWORD *v917; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v918; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v919; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v920; // [rsp+2E8h] [rbp+1E0h]
  unsigned int v921; // [rsp+2F0h] [rbp+1E8h]
  size_t v922; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v923; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  unsigned int v925; // [rsp+310h] [rbp+208h]
  unsigned int v926; // [rsp+314h] [rbp+20Ch]
  _QWORD v927[2]; // [rsp+318h] [rbp+210h] BYREF
  unsigned int v928; // [rsp+328h] [rbp+220h]
  unsigned int v929; // [rsp+32Ch] [rbp+224h]
  int v930; // [rsp+330h] [rbp+228h]
  _QWORD v931[2]; // [rsp+338h] [rbp+230h] BYREF
  int v932; // [rsp+348h] [rbp+240h]
  unsigned int v933; // [rsp+34Ch] [rbp+244h]
  int v934; // [rsp+350h] [rbp+248h]
  __int64 v935; // [rsp+358h] [rbp+250h]
  SIZE_T v936; // [rsp+360h] [rbp+258h]
  __int64 *v937; // [rsp+368h] [rbp+260h]
  __int64 v938; // [rsp+370h] [rbp+268h]
  char *v939; // [rsp+378h] [rbp+270h]
  __int64 v940; // [rsp+380h] [rbp+278h]
  int *v941; // [rsp+388h] [rbp+280h]
  _QWORD *v942; // [rsp+390h] [rbp+288h]
  __int64 v943; // [rsp+398h] [rbp+290h]
  _OWORD *v944; // [rsp+3A0h] [rbp+298h]
  __int64 *v945; // [rsp+3A8h] [rbp+2A0h]
  _OWORD *v946; // [rsp+3B0h] [rbp+2A8h]
  __int64 v947; // [rsp+3B8h] [rbp+2B0h]
  void *v948; // [rsp+3C0h] [rbp+2B8h] BYREF
  LPVOID v949; // [rsp+3C8h] [rbp+2C0h]

  v865 = 0;
  v890 = 0LL;
  v864 = 0;
  v832 = 0LL;
  v857 = 0;
  v863 = 0;
  v898 = LocalAlloc(0x40u, 4uLL);
  v1 = v898;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v832);
  if ( !v1 )
  {
    v832 = 0LL;
    v2 = -2147024882;
LABEL_1001:
    v810 = v847;
    goto LABEL_1002;
  }
  v832 = v1;
  Src = 0LL;
  *(_OWORD *)v841 = 0LL;
  v901 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v3 = 0LL;
  v4 = 0LL;
  v866 = 0;
  v842 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v825 = -1;
  v7 = 0LL;
  v8 = v6;
  if ( !v6 )
    goto LABEL_37;
  v9 = v901;
  v3 = v8;
  v821 = v8;
  *v8 = *v901;
  v8[1] = v9[1];
  v8[2] = v9[2];
  v8[3] = v9[3];
  v8[4] = v9[4];
  v8[5] = v9[5];
  v8[6] = v9[6];
  v8[7] = v9[7];
  v8[8] = v9[8];
  v8[9] = v9[9];
  v899 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v4 = v11;
  if ( !v11 )
  {
    v2 = -1073741801;
    v4 = 0LL;
    v812 = -1073741801;
    goto LABEL_577;
  }
  v818 = v11;
  *v11 = *v899;
  v897 = __rdtsc();
  dwBytes = 0;
  v12 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
  v13 = v837;
  v2 = v12;
  v812 = v12;
  if ( v12 >= 0 )
    v13 = dwBytes_4;
  v837 = v13;
  if ( v12 >= 0 )
  {
    v14 = RtlUIntAdd(0LL, v13, &dwBytes);
    v2 = v14 | 0x10000000;
    v812 = v14 | 0x10000000;
    if ( v14 >= 0 )
    {
      v15 = RtlUIntAdd(4LL, 160LL, &dwBytes_4);
      v812 = v15;
      v2 = v15;
      if ( v15 >= 0 )
        v16 = dwBytes_4;
      v837 = v16;
      if ( v15 >= 0 )
      {
        v17 = RtlUIntAdd(dwBytes, v16, &dwBytes);
        v2 = v18 | v17;
        v812 = v18 | v17;
        if ( (v18 | v17) >= 0 )
        {
          v19 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
          v812 = v19;
          v2 = v19;
          if ( v19 >= 0 )
            v20 = dwBytes_4;
          v837 = v20;
          if ( v19 >= 0 )
          {
            v21 = RtlUIntAdd(dwBytes, v20, &dwBytes);
            v2 = v22 | v21;
            v812 = v22 | v21;
            if ( (v22 | v21) >= 0 )
            {
              v23 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
              v812 = v23;
              v2 = v23;
              if ( v23 >= 0 )
                v24 = dwBytes_4;
              v837 = v24;
              if ( v23 >= 0 )
              {
                v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
                v2 = v27 | v25;
                v812 = v27 | v25;
                if ( (v27 | v25) >= 0 )
                {
                  v28 = StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v26, &pcchLength);
                  v7 = 0LL;
                  if ( v28 < 0 )
                  {
                    v2 = -1073741762;
LABEL_72:
                    v812 = v2;
                    goto LABEL_577;
                  }
                  v29 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
                  v812 = v29;
                  v2 = v29;
                  if ( v29 >= 0 )
                    v30 = dwBytes_4;
                  v837 = v30;
                  if ( v29 < 0 )
                    goto LABEL_577;
                  v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
                  v2 = v31 | 0x10000000;
                  v812 = v31 | 0x10000000;
                  if ( v31 < 0 )
                    goto LABEL_577;
                  v32 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                  v812 = v32;
                  v2 = v32;
                  if ( v32 >= 0 )
                    v33 = dwBytes_4;
                  v837 = v33;
                  if ( v32 < 0 )
                    goto LABEL_577;
                  v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
                  v2 = v35 | v34;
                  v812 = v35 | v34;
                  if ( (v35 | v34) < 0 )
                    goto LABEL_577;
                  v36 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                  v812 = v36;
                  v2 = v36;
                  if ( v36 >= 0 )
                    v37 = dwBytes_4;
                  v837 = v37;
                  if ( v36 < 0 )
                    goto LABEL_577;
                  v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
                  v2 = v39 | v38;
                  v812 = v39 | v38;
                  if ( (v39 | v38) < 0 )
                    goto LABEL_577;
                  HIDWORD(Size) = dwBytes;
                  v40 = dwBytes;
                  v41 = GetProcessHeap();
                  v42 = HeapAlloc(v41, 8u, v40);
                  v7 = 0LL;
                  if ( !v42 )
                  {
LABEL_37:
                    v2 = -1073741801;
                    goto LABEL_72;
                  }
                  Src = v42;
                  LODWORD(Size) = 0;
                  v880 = 0;
                  v2 = RtlULongLongAdd((unsigned __int64)v42, 4LL, (__int64 *)&v836);
                  v812 = v2;
                  if ( v2 < 0 )
                    goto LABEL_577;
                  if ( v43 + 2 > (unsigned int *)((char *)v43 + HIDWORD(Size)) )
                    goto LABEL_71;
                  v45 = v836;
                  *v43 = v44;
                  *v45 = v880;
                  v46 = Size + 1;
                  LODWORD(Size) = Size + 1;
                  if ( Src == (void *)v7 )
                  {
                    v47 = RtlUIntAdd(v44, 160LL, &dwBytes_4);
                    v48 = v848;
                    v2 = v47;
                    v812 = v47;
                    if ( v47 >= 0 )
                      v48 = dwBytes_4;
                    v848 = v48;
                    if ( v47 >= 0 )
                    {
                      v812 = RtlUIntAdd(HIDWORD(Size), v48, (char *)&Size + 4);
                      v2 = v812;
                      if ( v812 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
LABEL_57:
                        if ( Src == (void *)v7 )
                        {
                          v56 = 4LL;
                          v57 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
                          v58 = v849;
                          v2 = v57;
                          v812 = v57;
                          if ( v57 >= 0 )
                            v58 = dwBytes_4;
                          v849 = v58;
                          if ( v57 < 0 )
                            goto LABEL_75;
                          v812 = RtlUIntAdd(HIDWORD(Size), v58, (char *)&Size + 4);
                          v2 = v812;
                          if ( v812 < 0 )
                            goto LABEL_75;
                          LODWORD(Size) = Size + 1;
                          goto LABEL_76;
                        }
                        v59 = (unsigned int *)Src;
                        v824 = (size_t)Src;
                        if ( (unsigned int)Size > (unsigned int)v7 )
                        {
                          while ( 1 )
                          {
                            v60 = RtlUIntAdd(4LL, *v59, &dwBytes_4);
                            v812 = v60;
                            v2 = v60;
                            if ( v60 >= 0 )
                              v63 = dwBytes_4;
                            v849 = v63;
                            if ( v60 < 0 )
                            {
                              v7 = 0LL;
                              v56 = v61;
                              goto LABEL_75;
                            }
                            v812 = RtlULongLongAdd(v62, v63, (__int64 *)&v824);
                            v2 = v812;
                            if ( v812 < 0 )
                              break;
                            v59 = (unsigned int *)v824;
                            if ( v64 + 1 >= (unsigned int)Size )
                              goto LABEL_69;
                          }
                          v7 = 0LL;
LABEL_74:
                          v56 = 4LL;
LABEL_75:
                          if ( v2 < 0 )
                            goto LABEL_576;
LABEL_76:
                          v903 = v897;
                          if ( Src == (void *)v7 )
                          {
                            v67 = RtlUIntAdd((unsigned int)v56, 8LL, &dwBytes_4);
                            v68 = v850;
                            v2 = v67;
                            v812 = v67;
                            if ( v67 >= 0 )
                              v68 = dwBytes_4;
                            v850 = v68;
                            if ( v67 >= 0 )
                            {
                              v812 = RtlUIntAdd(HIDWORD(Size), v68, (char *)&Size + 4);
                              v2 = v812;
                              if ( v812 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
                                goto LABEL_97;
                              }
                            }
                          }
                          else
                          {
                            v69 = (unsigned int *)Src;
                            v824 = (size_t)Src;
                            if ( (unsigned int)Size <= (unsigned int)v7 )
                            {
LABEL_90:
                              v812 = RtlULongLongAdd((unsigned __int64)v69, v56, (__int64 *)&v836);
                              v2 = v812;
                              if ( v812 >= 0 )
                              {
                                if ( v74 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                {
                                  v2 = -1073741789;
LABEL_93:
                                  v812 = v2;
                                  goto LABEL_576;
                                }
                                v75 = v836;
                                *v74 = 8;
                                *v75 = v903;
                                LODWORD(Size) = Size + 1;
                              }
                            }
                            else
                            {
                              while ( 1 )
                              {
                                v70 = RtlUIntAdd((unsigned int)v56, *v69, &dwBytes_4);
                                v812 = v70;
                                v2 = v70;
                                if ( v70 >= 0 )
                                  v72 = dwBytes_4;
                                v850 = v72;
                                if ( v70 < 0 )
                                  break;
                                v812 = RtlULongLongAdd(v71, v72, (__int64 *)&v824);
                                v2 = v812;
                                if ( v812 < 0 )
                                  break;
                                v69 = (unsigned int *)v824;
                                if ( v73 + 1 >= (unsigned int)Size )
                                  goto LABEL_90;
                              }
                              v7 = 0LL;
                            }
                          }
                          if ( v2 < 0 )
                            goto LABEL_576;
LABEL_97:
                          v76 = StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v68, &v824);
                          v7 = 0LL;
                          if ( v76 < 0 )
                          {
                            v2 = -1073741762;
                            goto LABEL_93;
                          }
                          v812 = RtlULongLongAdd(v824, 1LL, (__int64 *)&v824);
                          v2 = v812;
                          if ( v812 >= 0 )
                          {
                            if ( 2 * (_DWORD)v824 )
                            {
                              if ( Src == (void *)v7 )
                              {
                                v77 = RtlUIntAdd((unsigned int)v56, (unsigned int)(2 * v824), &dwBytes_4);
                                v78 = v851;
                                v2 = v77;
                                v812 = v77;
                                if ( v77 >= 0 )
                                  v78 = dwBytes_4;
                                v851 = v78;
                                if ( v77 >= 0 )
                                {
                                  v812 = RtlUIntAdd(HIDWORD(Size), v78, (char *)&Size + 4);
                                  v2 = v812;
                                  if ( v812 >= 0 )
                                  {
                                    LODWORD(Size) = Size + 1;
                                    v2 = v79;
                                    v812 = v79;
                                  }
                                }
                              }
                              else
                              {
                                v80 = v7;
                                v81 = (unsigned int *)Src;
                                v824 = (size_t)Src;
                                if ( (unsigned int)Size <= (unsigned int)v7 )
                                {
LABEL_114:
                                  v812 = RtlULongLongAdd((unsigned __int64)v81, v56, (__int64 *)&v836);
                                  v2 = v812;
                                  if ( v812 >= 0 )
                                  {
                                    if ( (char *)v86 + v87 + 4 <= (char *)Src + HIDWORD(Size) )
                                    {
                                      v88 = v836;
                                      *v86 = v87;
                                      memcpy_0(v88, L"PickerRestrictedPolicy-Enabled", (unsigned int)v87);
                                      LODWORD(Size) = Size + 1;
                                    }
                                    else
                                    {
                                      v2 = -1073741789;
                                      v812 = -1073741789;
                                    }
                                  }
                                }
                                else
                                {
                                  while ( 1 )
                                  {
                                    v82 = RtlUIntAdd(4LL, *v81, &dwBytes_4);
                                    v812 = v82;
                                    v2 = v82;
                                    if ( v82 >= 0 )
                                      v85 = dwBytes_4;
                                    v851 = v85;
                                    if ( v82 < 0 )
                                      break;
                                    v812 = RtlULongLongAdd(v84, v85, (__int64 *)&v824);
                                    v2 = v812;
                                    if ( v812 < 0 )
                                    {
                                      v56 = 4LL;
                                      goto LABEL_121;
                                    }
                                    v81 = (unsigned int *)v824;
                                    if ( ++v80 >= (unsigned int)Size )
                                    {
                                      v56 = 4LL;
                                      goto LABEL_114;
                                    }
                                  }
                                  v56 = v83;
                                }
                              }
                            }
                            else
                            {
                              v2 = -1073741811;
                              v812 = -1073741811;
                            }
LABEL_121:
                            v7 = 0LL;
                          }
                          if ( v2 < 0 )
                            goto LABEL_576;
                          v881 = v857;
                          if ( Src == (void *)v7 )
                          {
                            v89 = RtlUIntAdd((unsigned int)v56, (unsigned int)v56, &dwBytes_4);
                            v90 = v852;
                            v2 = v89;
                            v812 = v89;
                            if ( v89 >= 0 )
                              v90 = dwBytes_4;
                            v852 = v90;
                            if ( v89 >= 0 )
                            {
                              v812 = RtlUIntAdd(HIDWORD(Size), v90, (char *)&Size + 4);
                              v2 = v812;
                              if ( v812 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
LABEL_141:
                                v846 = v56;
                                if ( Src == (void *)v7 )
                                {
                                  v98 = RtlUIntAdd((unsigned int)v56, (unsigned int)v56, &dwBytes_4);
                                  v99 = v853;
                                  v2 = v98;
                                  v812 = v98;
                                  if ( v98 >= 0 )
                                    v99 = dwBytes_4;
                                  v853 = v99;
                                  if ( v98 >= 0 )
                                  {
                                    v812 = RtlUIntAdd(HIDWORD(Size), v99, (char *)&Size + 4);
                                    v2 = v812;
                                    if ( v812 >= 0 )
                                    {
                                      LODWORD(Size) = Size + 1;
                                      goto LABEL_158;
                                    }
                                  }
                                  goto LABEL_157;
                                }
                                v100 = (unsigned int *)Src;
                                v824 = (size_t)Src;
                                if ( (unsigned int)Size > (unsigned int)v7 )
                                {
                                  while ( 1 )
                                  {
                                    v101 = RtlUIntAdd((unsigned int)v56, *v100, &dwBytes_4);
                                    v812 = v101;
                                    v2 = v101;
                                    if ( v101 >= 0 )
                                      v103 = dwBytes_4;
                                    v853 = v103;
                                    if ( v101 < 0 )
                                      break;
                                    v812 = RtlULongLongAdd(v102, v103, (__int64 *)&v824);
                                    v2 = v812;
                                    if ( v812 < 0 )
                                      break;
                                    v100 = (unsigned int *)v824;
                                    if ( v104 + 1 >= (unsigned int)Size )
                                      goto LABEL_153;
                                  }
                                  v7 = 0LL;
                                  goto LABEL_157;
                                }
LABEL_153:
                                v812 = RtlULongLongAdd((unsigned __int64)v100, v56, (__int64 *)&v836);
                                v2 = v812;
                                if ( v812 < 0 )
                                {
LABEL_157:
                                  if ( v2 < 0 )
                                    goto LABEL_576;
LABEL_158:
                                  v107 = RtlUIntAdd((unsigned int)v56, (unsigned int)v56, &dwBytes_4);
                                  v109 = v838;
                                  v2 = v107;
                                  v812 = v107;
                                  if ( v107 >= 0 )
                                    v109 = dwBytes_4;
                                  v838 = v109;
                                  if ( v107 < 0 )
                                    goto LABEL_183;
                                  dwBytes = v109;
                                  v110 = RtlUIntAdd(v108, 8LL, &dwBytes_4);
                                  v812 = v110;
                                  v112 = v111;
                                  v2 = v110;
                                  if ( v110 >= 0 )
                                    v112 = dwBytes_4;
                                  v838 = v112;
                                  if ( v110 < 0 )
                                  {
LABEL_183:
                                    v7 = 0LL;
                                  }
                                  else
                                  {
                                    v113 = RtlUIntAdd(v111, v112, &dwBytes);
                                    v7 = 0LL;
                                    v812 = v113;
                                    v2 = v113;
                                    if ( v113 >= 0 )
                                    {
                                      v114 = RtlUIntAdd((unsigned int)v56, (unsigned int)v56, &dwBytes_4);
                                      v812 = v114;
                                      v2 = v114;
                                      if ( v114 >= 0 )
                                        v115 = dwBytes_4;
                                      v838 = v115;
                                      if ( v114 >= 0 )
                                      {
                                        v812 = RtlUIntAdd(dwBytes, v115, &dwBytes);
                                        v2 = v812;
                                        if ( v812 >= 0 )
                                        {
                                          v116 = RtlUIntAdd((unsigned int)v56, (unsigned int)v56, &dwBytes_4);
                                          v812 = v116;
                                          v2 = v116;
                                          if ( v116 >= 0 )
                                            v117 = dwBytes_4;
                                          v838 = v117;
                                          if ( v116 >= 0 )
                                          {
                                            v812 = RtlUIntAdd(dwBytes, v117, &dwBytes);
                                            v2 = v812;
                                            if ( v812 >= 0 )
                                            {
                                              v118 = RtlUIntAdd((unsigned int)v56, (unsigned int)v56, &dwBytes_4);
                                              v812 = v118;
                                              v2 = v118;
                                              if ( v118 >= 0 )
                                                v119 = dwBytes_4;
                                              v838 = v119;
                                              if ( v118 >= 0 )
                                              {
                                                v812 = RtlUIntAdd(dwBytes, v119, &dwBytes);
                                                v2 = v812;
                                                if ( v812 >= 0 )
                                                {
                                                  v120 = RtlUIntAdd((unsigned int)v56, (unsigned int)v56, &dwBytes_4);
                                                  v812 = v120;
                                                  v2 = v120;
                                                  if ( v120 >= 0 )
                                                    v121 = dwBytes_4;
                                                  v838 = v121;
                                                  if ( v120 >= 0 )
                                                  {
                                                    v2 = RtlUIntAdd(dwBytes, v121, &dwBytes);
                                                    v812 = v2;
                                                    v122 = v846;
                                                    if ( v2 >= 0 )
                                                      v122 = dwBytes;
LABEL_185:
                                                    dwBytes_4 = v122;
                                                    if ( v2 < 0 )
                                                      goto LABEL_576;
                                                    n = (LPVOID)v7;
                                                    v123 = v7;
                                                    v872 = (LPVOID)v7;
                                                    v819 = (LPVOID)v7;
                                                    v124 = v7;
                                                    LODWORD(v861) = v7;
                                                    v824 = v7;
                                                    v833 = v7;
                                                    v949 = (LPVOID)v7;
                                                    v831 = (LPVOID)v7;
                                                    v856 = v7;
                                                    v904 = __rdtsc();
                                                    v839 = 8;
                                                    v126 = RtlUIntAdd(8LL, HIDWORD(Size), &v839);
                                                    if ( v126 >= 0 )
                                                    {
                                                      v127 = (v839 + 7) & 0xFFFFFFF8;
                                                      if ( v127 >= v839 )
                                                      {
                                                        v839 = (v839 + 7) & 0xFFFFFFF8;
                                                        v128 = v127;
                                                        v129 = GetProcessHeap();
                                                        v130 = (char *)HeapAlloc(v129, 8u, v128);
                                                        v7 = 0LL;
                                                        v131 = v130;
                                                        if ( v130 )
                                                        {
                                                          v815 = v130;
                                                          *(_DWORD *)v130 = Size;
                                                          v126 = RtlULongLongAdd(
                                                                   (unsigned __int64)v130,
                                                                   4LL,
                                                                   (__int64 *)&v815);
                                                          if ( v126 < 0
                                                            || (v133 = v815,
                                                                *(_DWORD *)v815 = HIDWORD(Size),
                                                                v126 = RtlULongLongAdd(
                                                                         (unsigned __int64)v133,
                                                                         v132,
                                                                         (__int64 *)&v815),
                                                                v126 < 0) )
                                                          {
                                                            v125 = n;
                                                          }
                                                          else
                                                          {
                                                            *(_QWORD *)&v131[v839 - 8] = v904;
                                                            memcpy_0(v815, Src, HIDWORD(Size));
                                                            v123 = v839;
                                                            v7 = 0LL;
                                                            v125 = v131;
                                                            n = v131;
                                                            v131 = 0LL;
                                                          }
                                                          if ( !v131 )
                                                            goto LABEL_198;
                                                          v134 = GetProcessHeap();
                                                          HeapFree(v134, 0, v131);
                                                          v7 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          v126 = -1073741801;
                                                        }
                                                        v125 = n;
                                                      }
                                                      else
                                                      {
                                                        v126 = -1073741675;
                                                      }
                                                    }
LABEL_198:
                                                    v2 = v126 | 0x10000000;
                                                    v812 = v2;
                                                    if ( v2 < 0 )
                                                      goto LABEL_471;
                                                    lpMem = (LPVOID)v7;
                                                    v135 = (_QWORD *)v7;
                                                    v843 = (LPVOID)v7;
                                                    if ( v125 )
                                                    {
                                                      v137 = v123;
                                                      v815 = (void *)v123;
                                                      if ( v123
                                                        && (v138 = DirectUI::HAlloc((DirectUI *)(v123 + 8LL)),
                                                            v7 = 0LL,
                                                            v830 = (SIZE_T)v138,
                                                            (v139 = v138) != 0LL) )
                                                      {
                                                        v140 = (unsigned __int8 *)n;
                                                        v141 = 0;
                                                        v816 = 0;
                                                        for ( i = 0LL; i < v123; ++i )
                                                          v141 ^= *((_BYTE *)n + i);
                                                        v816 = v141;
                                                        v948 = (void *)0xC81ECB17B1B54A58LL;
                                                        v143 = v138;
                                                        LODWORD(v820) = 0;
                                                        dwBytes = 0;
                                                        v144 = -1;
                                                        v145 = v123 & 7;
                                                        if ( (v123 & 7) != 0 )
                                                        {
                                                          LODWORD(v820) = 0;
                                                          dwBytes = 0;
                                                          v146 = 0;
                                                          v147 = 0;
                                                          v148 = 56;
                                                          do
                                                          {
                                                            v149 = *v140++;
                                                            if ( v147 >= 4 )
                                                            {
                                                              v150 = dwBytes;
                                                              v146 |= v149 << v148;
                                                            }
                                                            else
                                                            {
                                                              v150 = (v149 << (v148 - 32)) | dwBytes;
                                                              dwBytes = v150;
                                                            }
                                                            ++v147;
                                                            v148 -= 8;
                                                          }
                                                          while ( v147 < v145 );
                                                          LODWORD(v820) = v146;
                                                          LODWORD(v7) = v150 ^ 0xB17A307A;
                                                          v151 = v146 ^ 0x42F6B18D;
                                                          v152 = 0;
                                                          v153 = v150 ^ 0xB17A307A;
                                                          v154 = v151;
                                                          if ( (v137 & 7) != 0 )
                                                          {
                                                            do
                                                            {
                                                              pcchLength = (size_t)(v143 + 1);
                                                              if ( v152 >= 4 )
                                                              {
                                                                v154 = __ROL4__(v154, 8);
                                                                v155 = v154;
                                                              }
                                                              else
                                                              {
                                                                v153 = __ROL4__(v153, 8);
                                                                v155 = v153;
                                                              }
                                                              *v143 = v155;
                                                              ++v152;
                                                              v143 = (_BYTE *)pcchLength;
                                                            }
                                                            while ( v152 < v145 );
                                                          }
                                                          if ( (unsigned int)v145 <= 4 )
                                                          {
                                                            v144 = 0;
                                                            if ( (unsigned int)v145 < 4 )
                                                              LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v145)) << (8 * (4 - v145));
                                                          }
                                                          else
                                                          {
                                                            v144 = v151 >> (8 * (8 - v145)) << (8 * (8 - v145));
                                                          }
                                                        }
                                                        v156 = v137 >> 3;
                                                        if ( v137 >> 3 )
                                                        {
                                                          v157 = v143 + 7;
                                                          v158 = HIDWORD(v948);
                                                          v159 = v140 + 2;
                                                          v160 = v820;
                                                          v161 = dwBytes;
                                                          v817 = HIWORD(v948);
                                                          v812 = WORD1(v948);
                                                          v162 = WORD2(v948);
                                                          do
                                                          {
                                                            v163 = v159[1] | ((*v159 | ((*(v159 - 1) | (*(v159 - 2) << 8)) << 8)) << 8);
                                                            v164 = v159[5] | ((v159[4] | ((v159[3] | (v159[2] << 8)) << 8)) << 8);
                                                            pcchLength = (size_t)(v159 + 8);
                                                            v165 = v164 ^ v144;
                                                            v166 = v158 ^ v163 ^ (v165 - 19032) ^ v7;
                                                            v167 = (__ROR4__(v166, 7)
                                                                  + WORD1(v948) * __ROR4__(v158 ^ v166, 15)) ^ v165;
                                                            v168 = (v162 * __ROR4__(v167 - 1313519016, 9)
                                                                  - __ROR4__(v167, 10)) ^ v166;
                                                            v169 = (__ROL4__(v168, 5)
                                                                  + HIWORD(v948) * __ROL4__(v162 ^ v168, 4)) ^ v167;
                                                            v170 = (v158 - (v169 ^ 0xB1B54A58)) ^ v168;
                                                            v171 = (WORD1(v948) * (v170 - 19032) - (v170 >> 6)) ^ v169;
                                                            v172 = (19032 * (v162 ^ __ROR4__(v171, 15))) ^ v170;
                                                            v173 = (v162 * (HIWORD(v948) + __ROR4__(~v172, 3))) ^ v171;
                                                            v174 = (v173 - 19032 - v158) ^ v172;
                                                            v175 = (v812 * (v817 ^ v174)) ^ __ROR4__(v174, 10) ^ v173;
                                                            v176 = __ROR4__(v175, 3) ^ (v162 * __ROL4__(
                                                                                                 v175 ^ 0x4A58,
                                                                                                 6)) ^ v174;
                                                            v177 = (19032 * (__ROR4__(v176, 15) - HIWORD(v948))) ^ v175;
                                                            v178 = (v177 >> 15) ^ (19032 * __ROL4__(v177 - v162, 3)) ^ (v177 >> 1) ^ (19032 * (HIWORD(v948) ^ v177)) ^ v176;
                                                            v179 = (WORD1(v948) * (v178 - v162) - (v178 >> 13)) ^ v177;
                                                            v180 = __ROR4__(v179, 11) ^ (v162
                                                                                       * __ROR4__(-1313519016 - v179, 9)) ^ v178;
                                                            v181 = (v180 + 1313519016 - HIWORD(v948)) ^ v179;
                                                            v182 = (19032 * (v812 ^ v181) - __ROR4__(v181, 7)) ^ v180;
                                                            v183 = (WORD1(v948) * __ROL4__(HIWORD(v948) ^ v182, 4)
                                                                  - __ROR4__(v182, 16)) ^ v181;
                                                            v184 = (__ROR4__(v183, 4)
                                                                  + v162 * __ROR4__(-1313519016 - v183, 10)) ^ v182;
                                                            v185 = __ROR4__(v184, 9) ^ (HIWORD(v948)
                                                                                      * __ROR4__(v184 + 1313519016, 4)) ^ v183;
                                                            v186 = (19032 * __ROL4__(v158 ^ v185, 8) - __ROL4__(v185, 2)) ^ v184;
                                                            v187 = (WORD1(v948) * __ROR4__(v158 - v186, 11)
                                                                  - __ROR4__(v186, 12)) ^ v185;
                                                            v188 = (v187 >> 8) ^ (v162 * (WORD1(v948) ^ v187)) ^ v186;
                                                            v159 += 8;
                                                            v189 = v188 ^ v187 ^ 0xB1B54A58;
                                                            v190 = v161 ^ v188;
                                                            *(v157 - 4) = v190;
                                                            v191 = v160 ^ v158 ^ v189;
                                                            v192 = __ROR4__(v190, 8);
                                                            *v157 = v191;
                                                            v161 = v163;
                                                            *(v157 - 5) = v192;
                                                            v157 += 8;
                                                            v193 = __ROR4__(v191, 8);
                                                            v160 = v164;
                                                            *(v157 - 9) = v193;
                                                            v194 = __ROR4__(v192, 8);
                                                            *(v157 - 14) = v194;
                                                            v195 = __ROR4__(v193, 8);
                                                            *(v157 - 10) = v195;
                                                            v196 = __ROR4__(v194, 8);
                                                            v197 = __ROR4__(v195, 8);
                                                            *(v157 - 15) = v196;
                                                            *(v157 - 11) = v197;
                                                            v144 = __ROR4__(v197, 8);
                                                            LODWORD(v7) = __ROR4__(v196, 8);
                                                            --v156;
                                                          }
                                                          while ( v156 );
                                                          v141 = v816;
                                                          v135 = v843;
                                                          v137 = (unsigned __int64)v815;
                                                          v139 = (char *)v830;
                                                        }
                                                        v198 = v137 + 8;
                                                        *(_QWORD *)&v139[v137] = v141;
                                                        lpMem = v139;
                                                        v939 = (char *)(v137 + 8);
                                                        v945 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                        v947 = 8LL;
                                                        v935 = 160LL;
                                                        v946 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                                        v199 = GetProcessHeap();
                                                        v200 = HeapAlloc(v199, 8u, 0x30uLL);
                                                        v7 = 0LL;
                                                        v201 = v200;
                                                        if ( v200 )
                                                        {
                                                          *v200 = v198;
                                                          v202 = GetProcessHeap();
                                                          v203 = HeapAlloc(v202, 8u, v198);
                                                          v7 = 0LL;
                                                          if ( !v203 )
                                                            goto LABEL_227;
                                                          *((_QWORD *)v201 + 1) = v203;
                                                          memcpy_0(v203, v139, v198);
                                                          v201[4] = 160;
                                                          v204 = GetProcessHeap();
                                                          v205 = HeapAlloc(v204, 8u, 0xA0uLL);
                                                          v7 = 0LL;
                                                          if ( !v205 )
                                                            goto LABEL_227;
                                                          *((_QWORD *)v201 + 3) = v205;
                                                          *v205 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                          v205[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                          v205[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                          v205[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                          v205[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                          v205[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                          v205[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                          v205[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                          v205[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                          v205[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                          v201[8] = 8;
                                                          v206 = GetProcessHeap();
                                                          v207 = HeapAlloc(v206, 8u, 8uLL);
                                                          v7 = 0LL;
                                                          if ( v207 )
                                                          {
                                                            *((_QWORD *)v201 + 5) = v207;
                                                            v135 = v201;
                                                            *v207 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                            v136 = 0;
                                                            v201 = 0LL;
                                                          }
                                                          else
                                                          {
LABEL_227:
                                                            v136 = -1073741801;
                                                          }
                                                          if ( v201 )
                                                          {
                                                            v208 = (void *)*((_QWORD *)v201 + 1);
                                                            if ( v208 )
                                                            {
                                                              v209 = GetProcessHeap();
                                                              HeapFree(v209, 0, v208);
                                                              *((_QWORD *)v201 + 1) = 0LL;
                                                            }
                                                            v210 = (void *)*((_QWORD *)v201 + 3);
                                                            if ( v210 )
                                                            {
                                                              v211 = GetProcessHeap();
                                                              HeapFree(v211, 0, v210);
                                                              *((_QWORD *)v201 + 3) = 0LL;
                                                            }
                                                            v212 = (void *)*((_QWORD *)v201 + 5);
                                                            if ( v212 )
                                                            {
                                                              v213 = GetProcessHeap();
                                                              HeapFree(v213, 0, v212);
                                                              *((_QWORD *)v201 + 5) = 0LL;
                                                            }
                                                            v214 = GetProcessHeap();
                                                            HeapFree(v214, 0, v201);
                                                            v7 = 0LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v136 = -1073741801;
                                                        }
                                                        if ( v136 >= 0 )
                                                        {
                                                          v872 = v135;
                                                          v135 = 0LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v136 = -1073741823;
                                                      }
                                                      v215 = lpMem;
                                                      if ( lpMem )
                                                      {
                                                        v216 = GetProcessHeap();
                                                        HeapFree(v216, 0, v215);
                                                        v7 = 0LL;
                                                        lpMem = 0LL;
                                                      }
                                                      if ( v135 )
                                                      {
                                                        v217 = (void *)v135[1];
                                                        if ( v217 )
                                                        {
                                                          v218 = GetProcessHeap();
                                                          HeapFree(v218, 0, v217);
                                                          v135[1] = 0LL;
                                                        }
                                                        v219 = (void *)v135[3];
                                                        if ( v219 )
                                                        {
                                                          v220 = GetProcessHeap();
                                                          HeapFree(v220, 0, v219);
                                                          v135[3] = 0LL;
                                                        }
                                                        v221 = (void *)v135[5];
                                                        if ( v221 )
                                                        {
                                                          v222 = GetProcessHeap();
                                                          HeapFree(v222, 0, v221);
                                                          v135[5] = 0LL;
                                                        }
                                                        v223 = GetProcessHeap();
                                                        HeapFree(v223, 0, v135);
                                                        v7 = 0LL;
                                                      }
                                                      v124 = (int)v861;
                                                    }
                                                    else
                                                    {
                                                      v136 = -1073741811;
                                                    }
                                                    v2 = v136 | 0x10000000;
                                                    v812 = v2;
                                                    if ( v2 < 0 )
                                                      goto LABEL_471;
                                                    v224 = (const void **)v872;
                                                    dwBytes = 4;
                                                    v225 = RtlUIntAdd(4LL, *(unsigned int *)v872, &dwBytes);
                                                    if ( v225 < 0
                                                      || (v225 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v225 < 0)
                                                      || (v225 = RtlUIntAdd(
                                                                   dwBytes,
                                                                   *((unsigned int *)v224 + 4),
                                                                   &dwBytes),
                                                          v225 < 0)
                                                      || (v225 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v225 < 0) )
                                                    {
                                                      v226 = v854;
                                                    }
                                                    else
                                                    {
                                                      v225 = RtlUIntAdd(dwBytes, *((unsigned int *)v224 + 8), &dwBytes);
                                                      v226 = v854;
                                                      if ( v225 >= 0 )
                                                        v226 = dwBytes;
                                                      v854 = v226;
                                                    }
                                                    if ( v225 >= 0 )
                                                    {
                                                      v227 = v226;
                                                      v228 = GetProcessHeap();
                                                      v229 = HeapAlloc(v228, 8u, v227);
                                                      v7 = 0LL;
                                                      v230 = v229;
                                                      if ( v229 )
                                                      {
                                                        *v229 = *(_DWORD *)v224;
                                                        v948 = v229;
                                                        v225 = RtlULongLongAdd(
                                                                 (unsigned __int64)v229,
                                                                 4LL,
                                                                 (__int64 *)&v948);
                                                        if ( v225 >= 0 )
                                                        {
                                                          memcpy_0(v948, v224[1], *(unsigned int *)v224);
                                                          v231 = RtlULongLongAdd(
                                                                   (unsigned __int64)v948,
                                                                   *(unsigned int *)v224,
                                                                   (__int64 *)&v948);
                                                          v7 = 0LL;
                                                          v225 = v231;
                                                          if ( v231 >= 0 )
                                                          {
                                                            v232 = v948;
                                                            *(_DWORD *)v948 = *((_DWORD *)v224 + 4);
                                                            v225 = RtlULongLongAdd(
                                                                     (unsigned __int64)v232,
                                                                     4LL,
                                                                     (__int64 *)&v948);
                                                            if ( v225 >= 0 )
                                                            {
                                                              memcpy_0(v948, v224[3], *((unsigned int *)v224 + 4));
                                                              v233 = RtlULongLongAdd(
                                                                       (unsigned __int64)v948,
                                                                       *((unsigned int *)v224 + 4),
                                                                       (__int64 *)&v948);
                                                              v7 = 0LL;
                                                              v225 = v233;
                                                              if ( v233 >= 0 )
                                                              {
                                                                v234 = v948;
                                                                *(_DWORD *)v948 = *((_DWORD *)v224 + 8);
                                                                v225 = RtlULongLongAdd(
                                                                         (unsigned __int64)v234,
                                                                         4LL,
                                                                         (__int64 *)&v948);
                                                                if ( v225 >= 0 )
                                                                {
                                                                  memcpy_0(v948, v224[5], *((unsigned int *)v224 + 8));
                                                                  v235 = RtlULongLongAdd(
                                                                           (unsigned __int64)v948,
                                                                           *((unsigned int *)v224 + 8),
                                                                           (__int64 *)&v948);
                                                                  v7 = 0LL;
                                                                  v225 = v235;
                                                                  if ( v235 >= 0 )
                                                                  {
                                                                    v124 = v854;
                                                                    v819 = v230;
                                                                    v230 = 0LL;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                        if ( v230 )
                                                        {
                                                          v236 = GetProcessHeap();
                                                          HeapFree(v236, 0, v230);
                                                          v7 = 0LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v225 = -1073741801;
                                                      }
                                                    }
                                                    v2 = v225 | 0x10000000;
                                                    v812 = v2;
                                                    if ( v2 < 0 )
                                                      goto LABEL_471;
                                                    v906 = v7;
                                                    v882 = v7;
                                                    v237 = v7;
                                                    v902 = v7;
                                                    v883 = v7;
                                                    v855 = 8;
                                                    v238 = RtlUIntAdd(8LL, dwBytes_4, &v855);
                                                    v2 = v238 | 0x10000000;
                                                    v812 = v238 | 0x10000000;
                                                    if ( v238 >= 0 )
                                                    {
                                                      v240 = (v855 + 7) & 0xFFFFFFF8;
                                                      if ( v240 >= v855 )
                                                      {
                                                        v871 = (v855 + 7) & 0xFFFFFFF8;
                                                        v241 = RtlUIntAdd(v240, v239, &v871);
                                                        v242 = v869;
                                                        v2 = v241;
                                                        v812 = v241;
                                                        if ( v241 >= 0 )
                                                          v242 = v871;
                                                        v869 = v242;
                                                      }
                                                      else
                                                      {
                                                        v2 = -1073741675;
                                                        v812 = -1073741675;
                                                      }
                                                      if ( v2 < 0 )
                                                        goto LABEL_471;
                                                      if ( Src == (void *)v7 || (unsigned int)Size <= 1 )
                                                        goto LABEL_283;
                                                      v243 = (unsigned int *)Src;
                                                      v815 = Src;
                                                      do
                                                      {
                                                        v244 = *v243;
                                                        v812 = RtlULongLongAdd(
                                                                 (unsigned __int64)v243,
                                                                 4LL,
                                                                 (__int64 *)&v815);
                                                        v2 = v812;
                                                        if ( v812 < 0 )
                                                          goto LABEL_293;
                                                        v812 = RtlULongLongAdd(
                                                                 (unsigned __int64)v815,
                                                                 v244,
                                                                 (__int64 *)&v815);
                                                        v2 = v812;
                                                        if ( v812 < 0 )
                                                          goto LABEL_293;
                                                        v243 = (unsigned int *)v815;
                                                      }
                                                      while ( v245 == -1 );
                                                      v812 = RtlULongLongAdd(
                                                               (unsigned __int64)v815,
                                                               4LL,
                                                               (__int64 *)&v815);
                                                      v2 = v812;
                                                      if ( v812 < 0 )
                                                      {
LABEL_293:
                                                        v7 = 0LL;
                                                      }
                                                      else
                                                      {
                                                        v247 = v815;
                                                        v882 = v246;
                                                        if ( !v246 )
                                                          v247 = 0LL;
                                                        v7 = 0LL;
                                                        v906 = (size_t)v247;
                                                      }
                                                      if ( v2 < 0 )
                                                        goto LABEL_471;
                                                      if ( (unsigned int)Size <= 2 )
                                                      {
LABEL_283:
                                                        v2 = -1073741811;
                                                        v812 = -1073741811;
                                                      }
                                                      else
                                                      {
                                                        v248 = (unsigned int *)Src;
                                                        v815 = Src;
                                                        do
                                                        {
                                                          v249 = *v248;
                                                          v812 = RtlULongLongAdd(
                                                                   (unsigned __int64)v248,
                                                                   4LL,
                                                                   (__int64 *)&v815);
                                                          v2 = v812;
                                                          if ( v812 < 0 )
                                                            goto LABEL_304;
                                                          v812 = RtlULongLongAdd(
                                                                   (unsigned __int64)v815,
                                                                   v249,
                                                                   (__int64 *)&v815);
                                                          v2 = v812;
                                                          if ( v812 < 0 )
                                                            goto LABEL_304;
                                                          v248 = (unsigned int *)v815;
                                                        }
                                                        while ( (unsigned int)(v251 + 1) < 2 );
                                                        v812 = RtlULongLongAdd(
                                                                 (unsigned __int64)v815,
                                                                 4LL,
                                                                 (__int64 *)&v815);
                                                        v2 = v812;
                                                        if ( v812 < 0 )
                                                        {
LABEL_304:
                                                          v7 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          v253 = v815;
                                                          v237 = v252;
                                                          v883 = v252;
                                                          if ( !v252 )
                                                            v253 = 0LL;
                                                          v7 = 0LL;
                                                          v902 = (size_t)v253;
                                                        }
                                                        if ( v2 < 0 )
                                                          goto LABEL_471;
                                                        dwBytes = 4;
                                                        v812 = RtlUIntAdd(4LL, v250, &dwBytes);
                                                        v2 = v812;
                                                        if ( v812 < 0
                                                          || (v812 = RtlUIntAdd(dwBytes, 4LL, &dwBytes),
                                                              v2 = v812,
                                                              v812 < 0)
                                                          || (v812 = RtlUIntAdd(dwBytes, v254, &dwBytes),
                                                              v2 = v812,
                                                              v812 < 0)
                                                          || (v812 = RtlUIntAdd(dwBytes, 4LL, &dwBytes),
                                                              v2 = v812,
                                                              v812 < 0) )
                                                        {
                                                          v255 = v867;
                                                        }
                                                        else
                                                        {
                                                          v2 = RtlUIntAdd(dwBytes, v237, &dwBytes);
                                                          v812 = v2;
                                                          v255 = v867;
                                                          if ( v2 >= 0 )
                                                            v255 = dwBytes;
                                                          v867 = v255;
                                                        }
                                                        if ( v2 < 0 )
                                                          goto LABEL_471;
                                                        if ( v255 > 0x400000 )
                                                        {
                                                          v2 = -2147418113;
LABEL_470:
                                                          v812 = v2;
                                                          goto LABEL_471;
                                                        }
                                                        v833 = v255;
                                                      }
                                                    }
                                                    if ( v2 < 0 )
                                                      goto LABEL_471;
                                                    v256 = v833;
                                                    v257 = GetProcessHeap();
                                                    v258 = (unsigned int *)HeapAlloc(v257, 8u, v256);
                                                    v7 = 0LL;
                                                    if ( v258 )
                                                    {
                                                      v259 = v258;
                                                      v824 = (size_t)v258;
                                                      v2 = 0x10000000;
                                                    }
                                                    else
                                                    {
                                                      v259 = (unsigned int *)v824;
                                                      v2 = -805306345;
                                                    }
                                                    v260 = v819;
                                                    v812 = v2;
                                                    if ( v2 < 0 )
                                                    {
LABEL_472:
                                                      v393 = n;
                                                      if ( n )
                                                      {
                                                        v394 = GetProcessHeap();
                                                        HeapFree(v394, 0, v393);
                                                        v7 = 0LL;
                                                      }
                                                      v395 = v872;
                                                      if ( v872 )
                                                      {
                                                        v396 = (void *)*((_QWORD *)v872 + 1);
                                                        if ( v396 )
                                                        {
                                                          v397 = GetProcessHeap();
                                                          HeapFree(v397, 0, v396);
                                                          v395[1] = 0LL;
                                                        }
                                                        v398 = (void *)v395[3];
                                                        if ( v398 )
                                                        {
                                                          v399 = GetProcessHeap();
                                                          HeapFree(v399, 0, v398);
                                                          v395[3] = 0LL;
                                                        }
                                                        v400 = (void *)v395[5];
                                                        if ( v400 )
                                                        {
                                                          v401 = GetProcessHeap();
                                                          HeapFree(v401, 0, v400);
                                                          v395[5] = 0LL;
                                                        }
                                                        v402 = GetProcessHeap();
                                                        HeapFree(v402, 0, v395);
                                                        v7 = 0LL;
                                                        v872 = 0LL;
                                                      }
                                                      if ( v260 )
                                                      {
                                                        v403 = GetProcessHeap();
                                                        HeapFree(v403, 0, v260);
                                                        v7 = 0LL;
                                                      }
                                                      v404 = (void *)v824;
                                                      if ( v824 )
                                                      {
                                                        v405 = GetProcessHeap();
                                                        HeapFree(v405, 0, v404);
                                                        v7 = 0LL;
                                                      }
                                                      v406 = v949;
                                                      if ( v949 )
                                                      {
                                                        v407 = (void *)*((_QWORD *)v949 + 1);
                                                        if ( v407 )
                                                        {
                                                          v408 = GetProcessHeap();
                                                          HeapFree(v408, 0, v407);
                                                          v406[1] = 0LL;
                                                        }
                                                        v409 = (void *)v406[3];
                                                        if ( v409 )
                                                        {
                                                          v410 = GetProcessHeap();
                                                          HeapFree(v410, 0, v409);
                                                          v406[3] = 0LL;
                                                        }
                                                        v411 = (void *)v406[5];
                                                        if ( v411 )
                                                        {
                                                          v412 = GetProcessHeap();
                                                          HeapFree(v412, 0, v411);
                                                          v406[5] = 0LL;
                                                        }
                                                        v413 = GetProcessHeap();
                                                        HeapFree(v413, 0, v406);
                                                        v7 = 0LL;
                                                      }
                                                      v414 = v831;
                                                      if ( v831 )
                                                      {
                                                        v415 = GetProcessHeap();
                                                        HeapFree(v415, 0, v414);
                                                        v7 = 0LL;
                                                      }
                                                      if ( v2 < 0 )
                                                        goto LABEL_575;
                                                      if ( !LODWORD(v841[0]) )
                                                        goto LABEL_498;
                                                      if ( v841[1] == (LPVOID)v7 || LODWORD(v841[0]) <= (unsigned int)v7 )
                                                      {
                                                        v2 = -1073741811;
                                                        v812 = -1073741811;
                                                      }
                                                      else
                                                      {
                                                        pcchLength = (size_t)v841[1];
                                                        v812 = RtlULongLongAdd(
                                                                 (unsigned __int64)v841[1],
                                                                 4LL,
                                                                 (__int64 *)&pcchLength);
                                                        v2 = v812;
                                                        if ( v812 < 0 )
                                                        {
                                                          v416 = v885;
                                                          v417 = v909;
                                                        }
                                                        else
                                                        {
                                                          v417 = (int *)pcchLength;
                                                          v885 = v416;
                                                          if ( !v416 )
                                                            v417 = (int *)v7;
                                                          v909 = v417;
                                                        }
                                                        if ( v812 < 0 )
                                                          goto LABEL_575;
                                                        if ( v416 != 4 )
                                                          goto LABEL_510;
                                                        v842 = *v417;
                                                      }
                                                      if ( v2 < 0 )
                                                        goto LABEL_575;
                                                      v2 = v842;
                                                      if ( v842 == -805306333 )
                                                        v2 = -2147024774;
                                                      v812 = v2;
                                                      v842 = v2;
                                                      if ( v2 != -2147024774 && v2 < 0 )
                                                        goto LABEL_575;
                                                      if ( LODWORD(v841[0]) != 6 )
                                                      {
LABEL_498:
                                                        v2 = -1073425151;
                                                        goto LABEL_499;
                                                      }
                                                      if ( v841[1] == (LPVOID)v7 )
                                                      {
                                                        v2 = -1073741811;
                                                        v812 = -1073741811;
                                                        goto LABEL_533;
                                                      }
                                                      v418 = v841[1];
                                                      v815 = v841[1];
                                                      while ( 1 )
                                                      {
                                                        v812 = RtlULongLongAdd(
                                                                 (unsigned __int64)v418,
                                                                 4LL,
                                                                 (__int64 *)&v815);
                                                        v2 = v812;
                                                        if ( v812 < 0 )
                                                          break;
                                                        v420 = RtlULongLongAdd(
                                                                 (unsigned __int64)v815,
                                                                 v419,
                                                                 (__int64 *)&v815);
                                                        v7 = 0LL;
                                                        v812 = v420;
                                                        v2 = v420;
                                                        if ( v420 < 0 )
                                                          goto LABEL_529;
                                                        v418 = v815;
                                                        if ( v421 != -1 )
                                                        {
                                                          v812 = RtlULongLongAdd(
                                                                   (unsigned __int64)v815,
                                                                   4LL,
                                                                   (__int64 *)&v815);
                                                          v2 = v812;
                                                          if ( v812 >= 0 )
                                                          {
                                                            v423 = v815;
                                                            v887 = v422;
                                                            if ( !v422 )
                                                              v423 = (_QWORD *)v7;
                                                            v910 = v423;
LABEL_530:
                                                            if ( v2 < 0 )
                                                              goto LABEL_575;
                                                            if ( v422 != 8 )
                                                              goto LABEL_510;
                                                            v915 = *v423;
LABEL_533:
                                                            if ( v2 < 0 )
                                                              goto LABEL_575;
                                                            if ( v841[1] == (LPVOID)v7 )
                                                            {
                                                              v2 = -1073741811;
                                                              v812 = -1073741811;
                                                              goto LABEL_549;
                                                            }
                                                            v424 = v841[1];
                                                            v815 = v841[1];
                                                            while ( 1 )
                                                            {
                                                              v812 = RtlULongLongAdd(
                                                                       (unsigned __int64)v424,
                                                                       4LL,
                                                                       (__int64 *)&v815);
                                                              v2 = v812;
                                                              if ( v812 < 0 )
                                                                break;
                                                              v426 = RtlULongLongAdd(
                                                                       (unsigned __int64)v815,
                                                                       v425,
                                                                       (__int64 *)&v815);
                                                              v7 = 0LL;
                                                              v812 = v426;
                                                              v2 = v426;
                                                              if ( v426 < 0 )
                                                                goto LABEL_545;
                                                              v424 = v815;
                                                              if ( (unsigned int)(v427 + 1) >= 2 )
                                                              {
                                                                v812 = RtlULongLongAdd(
                                                                         (unsigned __int64)v815,
                                                                         4LL,
                                                                         (__int64 *)&v815);
                                                                v2 = v812;
                                                                if ( v812 >= 0 )
                                                                {
                                                                  v429 = v815;
                                                                  v888 = v428;
                                                                  if ( !v428 )
                                                                    v429 = (_DWORD *)v7;
                                                                  v911 = v429;
LABEL_546:
                                                                  if ( v2 < 0 )
                                                                    goto LABEL_575;
                                                                  if ( v428 == 4 )
                                                                  {
                                                                    v894 = *v429;
LABEL_549:
                                                                    if ( v2 >= 0 )
                                                                    {
                                                                      if ( v841[1] == (LPVOID)v7 )
                                                                      {
                                                                        v2 = -1073741811;
                                                                        goto LABEL_499;
                                                                      }
                                                                      v430 = v841[1];
                                                                      v815 = v841[1];
                                                                      while ( 1 )
                                                                      {
                                                                        v812 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v430,
                                                                                 4LL,
                                                                                 (__int64 *)&v815);
                                                                        v2 = v812;
                                                                        if ( v812 < 0 )
                                                                          break;
                                                                        v812 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v815,
                                                                                 v431,
                                                                                 (__int64 *)&v815);
                                                                        v2 = v812;
                                                                        if ( v812 < 0 )
                                                                          break;
                                                                        v430 = v815;
                                                                        if ( (unsigned int)(v432 + 1) >= 3 )
                                                                        {
                                                                          v812 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v815,
                                                                                   4LL,
                                                                                   (__int64 *)&v815);
                                                                          v2 = v812;
                                                                          if ( v812 >= 0 )
                                                                          {
                                                                            v434 = v815;
                                                                            v889 = v433;
                                                                            if ( !v433 )
                                                                              v434 = 0LL;
                                                                            v912 = v434;
                                                                          }
                                                                          break;
                                                                        }
                                                                      }
                                                                      if ( v2 < 0 )
                                                                        goto LABEL_574;
                                                                      v435 = (unsigned int *)v841[1];
                                                                      v815 = v841[1];
                                                                      do
                                                                      {
                                                                        v436 = *v435;
                                                                        v812 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v435,
                                                                                 4LL,
                                                                                 (__int64 *)&v815);
                                                                        v2 = v812;
                                                                        if ( v812 < 0 )
                                                                          goto LABEL_569;
                                                                        v812 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v815,
                                                                                 v436,
                                                                                 (__int64 *)&v815);
                                                                        v2 = v812;
                                                                        if ( v812 < 0 )
                                                                          goto LABEL_569;
                                                                        v435 = (unsigned int *)v815;
                                                                      }
                                                                      while ( (unsigned int)(v437 + 1) < 4 );
                                                                      v812 = RtlULongLongAdd(
                                                                               (unsigned __int64)v815,
                                                                               4LL,
                                                                               (__int64 *)&v815);
                                                                      v2 = v812;
                                                                      if ( v812 < 0 )
                                                                      {
LABEL_569:
                                                                        v438 = v891;
                                                                        v439 = v913;
                                                                        goto LABEL_570;
                                                                      }
                                                                      v439 = (unsigned int *)v815;
                                                                      v891 = v438;
                                                                      if ( !v438 )
                                                                        v439 = 0LL;
                                                                      v913 = v439;
LABEL_570:
                                                                      if ( v2 < 0 )
                                                                      {
                                                                        v473 = v892;
                                                                      }
                                                                      else
                                                                      {
                                                                        if ( v438 != 4 )
                                                                          goto LABEL_572;
                                                                        v473 = *v439;
                                                                        v892 = *v439;
                                                                      }
                                                                      if ( v2 < 0 )
                                                                        goto LABEL_574;
                                                                      v474 = (unsigned int *)v841[1];
                                                                      v815 = v841[1];
                                                                      do
                                                                      {
                                                                        v475 = *v474;
                                                                        v812 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v474,
                                                                                 4LL,
                                                                                 (__int64 *)&v815);
                                                                        v2 = v812;
                                                                        if ( v812 < 0 )
                                                                          goto LABEL_615;
                                                                        v812 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v815,
                                                                                 v475,
                                                                                 (__int64 *)&v815);
                                                                        v2 = v812;
                                                                        if ( v812 < 0 )
                                                                          goto LABEL_615;
                                                                        v474 = (unsigned int *)v815;
                                                                      }
                                                                      while ( (unsigned int)(v478 + 1) < 5 );
                                                                      v812 = RtlULongLongAdd(
                                                                               (unsigned __int64)v815,
                                                                               4LL,
                                                                               (__int64 *)&v815);
                                                                      v2 = v812;
                                                                      if ( v812 < 0 )
                                                                      {
LABEL_615:
                                                                        v479 = v893;
                                                                        v480 = v914;
                                                                        goto LABEL_616;
                                                                      }
                                                                      v480 = v815;
                                                                      v893 = v479;
                                                                      if ( !v479 )
                                                                        v480 = 0LL;
                                                                      v914 = v480;
LABEL_616:
                                                                      if ( v2 < 0 )
                                                                      {
                                                                        v481 = v866;
LABEL_620:
                                                                        if ( v2 < 0 )
                                                                          goto LABEL_574;
                                                                        if ( v897 != v915 )
                                                                        {
                                                                          v2 = -1073425151;
                                                                          goto LABEL_573;
                                                                        }
                                                                        v864 = v894;
                                                                        v863 = v473;
                                                                        v857 = v481;
                                                                        if ( v473 > 4 || v476 > 4 )
                                                                        {
                                                                          v2 = -2147024774;
                                                                          goto LABEL_573;
                                                                        }
                                                                        memcpy_0(v898, v477, v476);
                                                                        v7 = 0LL;
                                                                        if ( v842 )
                                                                          v2 = v842;
LABEL_499:
                                                                        v812 = v2;
                                                                      }
                                                                      else
                                                                      {
                                                                        if ( v479 == 4 )
                                                                        {
                                                                          v481 = *v480;
                                                                          v866 = *v480;
                                                                          goto LABEL_620;
                                                                        }
LABEL_572:
                                                                        v2 = -1073741789;
LABEL_573:
                                                                        v812 = v2;
LABEL_574:
                                                                        v7 = 0LL;
                                                                      }
                                                                    }
LABEL_575:
                                                                    v3 = v821;
LABEL_576:
                                                                    v4 = v818;
                                                                    goto LABEL_577;
                                                                  }
LABEL_510:
                                                                  v2 = -1073741789;
                                                                  goto LABEL_499;
                                                                }
LABEL_545:
                                                                v428 = v888;
                                                                v429 = v911;
                                                                goto LABEL_546;
                                                              }
                                                            }
                                                            v7 = 0LL;
                                                            goto LABEL_545;
                                                          }
LABEL_529:
                                                          v422 = v887;
                                                          v423 = v910;
                                                          goto LABEL_530;
                                                        }
                                                      }
                                                      v7 = 0LL;
                                                      goto LABEL_529;
                                                    }
                                                    if ( !v819 || !v259 )
                                                    {
                                                      v2 = -2147024809;
LABEL_338:
                                                      v812 = v2;
                                                      goto LABEL_472;
                                                    }
                                                    v933 = v833;
                                                    v931[0] = v819;
                                                    v932 = v124;
                                                    v931[1] = v259;
                                                    v934 = 0;
                                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                      && (ProcAddress = GetProcAddress(
                                                                          phModule,
                                                                          "NtQuerySystemInformation")) != 0LL )
                                                    {
                                                      v264 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                               134LL,
                                                               v931);
                                                      v262 = v833;
                                                      v2 = v264 | 0x10000000;
                                                      if ( v264 >= 0 )
                                                        v262 = v933;
                                                      v833 = v262;
                                                    }
                                                    else
                                                    {
                                                      LastError = GetLastError();
                                                      v812 = LastError;
                                                      v2 = LastError;
                                                      if ( LastError > 0 )
                                                      {
                                                        v2 = (unsigned __int16)LastError | 0x80070000;
                                                        v812 = v2;
                                                      }
                                                      v262 = v833;
                                                      if ( v2 < 0 )
                                                        goto LABEL_336;
                                                      v2 = -2147467259;
                                                    }
                                                    v812 = v2;
LABEL_336:
                                                    v7 = 0LL;
                                                    if ( v2 == -805306333 )
                                                    {
                                                      v2 = -2147024774;
                                                      goto LABEL_338;
                                                    }
                                                    if ( v2 < 0 )
                                                      goto LABEL_472;
                                                    pcchLength = 0LL;
                                                    v812 = 0;
                                                    v948 = v259;
                                                    if ( v262 >= 4 )
                                                    {
                                                      v269 = *v259;
                                                      v265 = RtlULongLongAdd(
                                                               (unsigned __int64)v259,
                                                               4LL,
                                                               (__int64 *)&v948);
                                                      if ( v265 < 0 )
                                                        goto LABEL_342;
                                                      v265 = RtlUIntAdd(0LL, v270, &v812);
                                                      if ( v265 < 0 )
                                                        goto LABEL_342;
                                                      if ( v271 - v812 >= (unsigned int)v269 )
                                                      {
                                                        v830 = (SIZE_T)v948;
                                                        v265 = RtlULongLongAdd(
                                                                 (unsigned __int64)v948,
                                                                 (unsigned int)v269,
                                                                 (__int64 *)&v948);
                                                        if ( v265 < 0 )
                                                          goto LABEL_342;
                                                        v265 = RtlUIntAdd((unsigned int)v812, (unsigned int)v269, &v812);
                                                        if ( v265 < 0 )
                                                          goto LABEL_342;
                                                        if ( v272 - v812 >= (unsigned int)v273 )
                                                        {
                                                          v274 = *(unsigned int *)v948;
                                                          v265 = RtlULongLongAdd(
                                                                   (unsigned __int64)v948,
                                                                   v273,
                                                                   (__int64 *)&v948);
                                                          if ( v265 < 0 )
                                                            goto LABEL_342;
                                                          v265 = RtlUIntAdd((unsigned int)v812, v275, &v812);
                                                          if ( v265 < 0 )
                                                            goto LABEL_342;
                                                          if ( v276 - v812 >= (unsigned int)v274 )
                                                          {
                                                            v815 = v948;
                                                            v265 = RtlULongLongAdd(
                                                                     (unsigned __int64)v948,
                                                                     (unsigned int)v274,
                                                                     (__int64 *)&v948);
                                                            if ( v265 < 0 )
                                                              goto LABEL_342;
                                                            v265 = RtlUIntAdd(
                                                                     (unsigned int)v812,
                                                                     (unsigned int)v274,
                                                                     &v812);
                                                            if ( v265 < 0 )
                                                              goto LABEL_342;
                                                            if ( v277 - v812 >= (unsigned int)v278 )
                                                            {
                                                              v279 = *(unsigned int *)v948;
                                                              v265 = RtlULongLongAdd(
                                                                       (unsigned __int64)v948,
                                                                       v278,
                                                                       (__int64 *)&v948);
                                                              if ( v265 < 0 )
                                                                goto LABEL_342;
                                                              v265 = RtlUIntAdd((unsigned int)v812, v280, &v812);
                                                              if ( v265 < 0 )
                                                                goto LABEL_342;
                                                              if ( v281 - v812 >= (unsigned int)v279 )
                                                              {
                                                                v265 = RtlUIntAdd(
                                                                         (unsigned int)v812,
                                                                         (unsigned int)v279,
                                                                         &v812);
                                                                if ( v265 < 0 )
                                                                  goto LABEL_342;
                                                                if ( v282 == v812
                                                                  && (unsigned int)(v269 + v279 + v274) + 12LL == v282 )
                                                                {
                                                                  v283 = GetProcessHeap();
                                                                  v284 = HeapAlloc(v283, 8u, 0x30uLL);
                                                                  v7 = 0LL;
                                                                  v285 = (size_t)v284;
                                                                  if ( !v284 )
                                                                  {
                                                                    v265 = -1073741801;
LABEL_388:
                                                                    v266 = (_DWORD *)pcchLength;
                                                                    v302 = 0LL;
                                                                    if ( v265 < 0 )
                                                                    {
                                                                      v302 = (_QWORD *)pcchLength;
                                                                      v266 = 0LL;
                                                                    }
                                                                    v949 = v266;
                                                                    if ( v302 )
                                                                    {
                                                                      v303 = (void *)v302[1];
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
                                                                      v7 = 0LL;
                                                                      v949 = v266;
                                                                    }
LABEL_343:
                                                                    v2 = v265 | 0x10000000;
                                                                    v812 = v2;
                                                                    if ( v2 >= 0 )
                                                                    {
                                                                      v860 = (unsigned int *)v7;
                                                                      v267 = (unsigned int *)v7;
                                                                      pcchLength = v7;
                                                                      v268 = v7;
                                                                      if ( !v266
                                                                        || (v310 = (unsigned __int8 *)*((_QWORD *)v266 + 1),
                                                                            (v861 = v310) == 0LL)
                                                                        || *v266 == (_DWORD)v7 )
                                                                      {
                                                                        v2 = -805306355;
                                                                        goto LABEL_470;
                                                                      }
                                                                      v311 = (unsigned int)*v266;
                                                                      dwBytes_4 = v7;
                                                                      if ( v311 )
                                                                      {
                                                                        v312 = v311 - 8;
                                                                        v843 = (LPVOID)v312;
                                                                        v313 = DirectUI::HAlloc((DirectUI *)v312);
                                                                        v7 = 0LL;
                                                                        v815 = v313;
                                                                        v315 = (DirectUI *)v313;
                                                                        if ( v313 )
                                                                        {
                                                                          v948 = (void *)0x7F1137FAB69605ELL;
                                                                          LOBYTE(v314) = 0;
                                                                          v316 = v310;
                                                                          v816 = 0;
                                                                          v317 = v313;
                                                                          v318 = 0;
                                                                          v319 = v312 & 7;
                                                                          if ( (v312 & 7) != 0 )
                                                                          {
                                                                            LODWORD(v820) = 0;
                                                                            v812 = 0;
                                                                            v320 = 0;
                                                                            v321 = 56;
                                                                            do
                                                                            {
                                                                              v322 = *v316++;
                                                                              if ( v318 >= 4 )
                                                                              {
                                                                                v323 = v812;
                                                                                v320 |= v322 << v321;
                                                                              }
                                                                              else
                                                                              {
                                                                                v323 = (v322 << (v321 - 32)) | v812;
                                                                                v812 = v323;
                                                                              }
                                                                              ++v318;
                                                                              v321 -= 8;
                                                                            }
                                                                            while ( v318 < (int)v319 );
                                                                            LODWORD(v820) = v320;
                                                                            LODWORD(v7) = v323 ^ 0x92F65A5;
                                                                            v324 = v320 ^ 0x699A899C;
                                                                            v325 = 0;
                                                                            v326 = v323 ^ 0x92F65A5;
                                                                            v327 = v324;
                                                                            if ( (v312 & 7) != 0 )
                                                                            {
                                                                              do
                                                                              {
                                                                                v830 = (SIZE_T)(v317 + 1);
                                                                                if ( v325 >= 4 )
                                                                                {
                                                                                  v327 = __ROL4__(v327, 8);
                                                                                  v328 = v327;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v326 = __ROL4__(v326, 8);
                                                                                  v328 = v326;
                                                                                }
                                                                                *v317 = v328;
                                                                                ++v325;
                                                                                v317 = (_BYTE *)v830;
                                                                              }
                                                                              while ( v325 < (int)v319 );
                                                                            }
                                                                            if ( v319 <= 4 )
                                                                            {
                                                                              v318 = 0;
                                                                              if ( v319 < 4 )
                                                                                LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v319)) << (8 * (4 - v319));
                                                                            }
                                                                            else
                                                                            {
                                                                              v318 = v324 >> (8 * (8 - v319)) << (8 * (8 - v319));
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            LODWORD(v820) = -1;
                                                                            v812 = 0;
                                                                          }
                                                                          v329 = v312 >> 3;
                                                                          if ( v312 >> 3 )
                                                                          {
                                                                            v314 = v317 + 7;
                                                                            v330 = HIDWORD(v948);
                                                                            v331 = v316 + 2;
                                                                            v332 = v820;
                                                                            v333 = v812;
                                                                            v817 = WORD1(v948);
                                                                            dwBytes = 24670;
                                                                            v334 = WORD2(v948);
                                                                            do
                                                                            {
                                                                              v335 = *(v331 - 1) | (*(v331 - 2) << 8);
                                                                              v336 = v331[2] << 8;
                                                                              v337 = *v331;
                                                                              v331 += 8;
                                                                              v338 = *(v331 - 7) | ((v337 | (v335 << 8)) << 8);
                                                                              v339 = v338 ^ v7;
                                                                              v340 = *(v331 - 3) | ((*(v331 - 4) | ((*(v331 - 5) | v336) << 8)) << 8);
                                                                              v341 = v330 ^ v339 ^ v340 ^ v318 ^ 0xAB69605E;
                                                                              v342 = (__ROL4__(v341, 10)
                                                                                    + v334
                                                                                    * __ROL4__(v341 + 1419157410, 5)) ^ v339;
                                                                              v343 = (WORD1(v948)
                                                                                    * __ROR4__(v342 + v330, 9)
                                                                                    - __ROL4__(v342, 2)) ^ v341;
                                                                              v344 = (dwBytes * (v343 - v334)
                                                                                    - (v343 >> 13)) ^ v342;
                                                                              v345 = (HIWORD(v948)
                                                                                    * __ROL4__(WORD1(v948) ^ v344, 6)
                                                                                    - __ROL4__(v344, 2)) ^ v343;
                                                                              v346 = (v330 - (v345 ^ 0xAB69605E)) ^ v344;
                                                                              v347 = (v817 * (v334 ^ v346)) ^ __ROR4__(v346, 6) ^ v345;
                                                                              v348 = (__ROL4__(v347, 2)
                                                                                    + dwBytes
                                                                                    * __ROR4__(v347 + v330, 15)) ^ v346;
                                                                              v349 = (HIWORD(v948)
                                                                                    * __ROR4__(v348 + 1419157410, 14)
                                                                                    - __ROL4__(v348, 8)) ^ v347;
                                                                              v350 = __ROR4__(v349, 10) ^ (v334 * __ROR4__(v349 ^ 0xAB69605E, 12)) ^ v348;
                                                                              v351 = (v350 >> 10) ^ (WORD1(v948) * (HIWORD(v948) ^ v350)) ^ v349;
                                                                              v352 = (HIWORD(v948)
                                                                                    * (dwBytes + __ROR4__(~v351, 5))) ^ v350;
                                                                              v353 = (v352 - HIWORD(v948)) ^ 0xAB69605E ^ v351;
                                                                              v354 = ((v353 >> 2)
                                                                                    + v334
                                                                                    * __ROL4__(HIWORD(v948) ^ v353, 2)) ^ v352;
                                                                              v355 = (__ROL4__(v354, 7)
                                                                                    + WORD1(v948)
                                                                                    * __ROR4__(v354 - v330, 6)) ^ v353;
                                                                              v356 = (dwBytes * (v334 ^ v355)
                                                                                    + __ROR4__(v355, 9)) ^ v354;
                                                                              v357 = (__ROL4__(v356, 7)
                                                                                    + HIWORD(v948)
                                                                                    * __ROL4__(WORD1(v948) ^ v356, 5)) ^ v355;
                                                                              v358 = v330 ^ v357 ^ 0xAB69605E ^ v356;
                                                                              v359 = (v334
                                                                                    * (__ROR4__(v358, 3) - WORD1(v948))) ^ v357;
                                                                              v360 = (dwBytes * __ROR4__(v359 - v330, 1)
                                                                                    - __ROR4__(v359, 6)) ^ v358;
                                                                              v361 = (__ROL4__(v360, 14)
                                                                                    + HIWORD(v948)
                                                                                    * __ROL4__(v360 - 1419157410, 3)) ^ v359;
                                                                              v362 = (v334
                                                                                    * __ROL4__(v361 - 1419157410, 15)
                                                                                    - __ROR4__(v361, 14)) ^ v360;
                                                                              v363 = (v362 >> 3) ^ (WORD1(v948)
                                                                                                  * (dwBytes ^ v362)) ^ v361;
                                                                              v364 = v332 ^ v363;
                                                                              v332 = v340;
                                                                              v365 = v333 ^ __ROL4__(v363, 2) ^ (dwBytes * __ROL4__(v330 ^ v363, 4));
                                                                              v333 = v338;
                                                                              v366 = v365 ^ v362;
                                                                              *(v314 - 4) = v366;
                                                                              *v314 = v364;
                                                                              v314 += 8;
                                                                              v367 = __ROR4__(v366, 8);
                                                                              *(v314 - 13) = v367;
                                                                              v368 = __ROR4__(v364, 8);
                                                                              *(v314 - 9) = v368;
                                                                              v369 = __ROR4__(v367, 8);
                                                                              *(v314 - 14) = v369;
                                                                              v370 = __ROR4__(v368, 8);
                                                                              *(v314 - 10) = v370;
                                                                              v371 = __ROR4__(v369, 8);
                                                                              v372 = __ROR4__(v370, 8);
                                                                              *(v314 - 15) = v371;
                                                                              *(v314 - 11) = v372;
                                                                              v318 = __ROR4__(v372, 8);
                                                                              LODWORD(v7) = __ROR4__(v371, 8);
                                                                              --v329;
                                                                            }
                                                                            while ( v329 );
                                                                            LOBYTE(v314) = v816;
                                                                            v268 = pcchLength;
                                                                            v312 = (unsigned __int64)v843;
                                                                            v315 = (DirectUI *)v815;
                                                                          }
                                                                          v7 = 0LL;
                                                                          for ( j = 0LL; j < v312; ++j )
                                                                            LOBYTE(v314) = *((_BYTE *)v315 + j) ^ (unsigned __int8)v314;
                                                                          if ( (unsigned __int8)v314 == *(_QWORD *)&v861[v312] )
                                                                          {
                                                                            v267 = (unsigned int *)v315;
                                                                            v860 = (unsigned int *)v315;
                                                                            v268 = v312;
                                                                            v315 = 0LL;
                                                                            v374 = dwBytes_4;
                                                                          }
                                                                          else
                                                                          {
                                                                            v267 = v860;
                                                                            v374 = -1073425151;
                                                                          }
                                                                          if ( v315 )
                                                                          {
                                                                            DirectUI::HFree(v315, v314);
                                                                            v267 = v860;
                                                                            v7 = 0LL;
                                                                          }
                                                                          if ( v374 >= 0 )
                                                                          {
                                                                            v375 = v267;
                                                                            v831 = v267;
                                                                            v267 = 0LL;
                                                                            v860 = 0LL;
                                                                            v856 = v268;
                                                                            v2 = 0x10000000;
                                                                            goto LABEL_433;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v267 = v860;
                                                                        }
                                                                      }
                                                                      v268 = v856;
                                                                      v2 = -805306367;
                                                                      v375 = (unsigned int *)v831;
LABEL_433:
                                                                      v812 = v2;
                                                                      if ( v267 )
                                                                      {
                                                                        v376 = GetProcessHeap();
                                                                        HeapFree(v376, 0, v267);
                                                                        v268 = v856;
                                                                        v7 = 0LL;
                                                                        v860 = 0LL;
                                                                      }
                                                                      if ( v2 < 0 )
                                                                        goto LABEL_471;
                                                                      dwBytes = v7;
                                                                      v815 = v375;
                                                                      if ( v268 >= 4 )
                                                                      {
                                                                        dwBytes_4 = *v375;
                                                                        v378 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v375,
                                                                                 4LL,
                                                                                 (__int64 *)&v815);
                                                                        if ( v378 < 0 )
                                                                          goto LABEL_469;
                                                                        v378 = RtlUIntAdd(0LL, v377, &dwBytes);
                                                                        if ( v378 < 0 )
                                                                          goto LABEL_469;
                                                                        if ( v268 - dwBytes >= v379 )
                                                                        {
                                                                          v380 = *(unsigned int *)v815;
                                                                          v378 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v815,
                                                                                   v379,
                                                                                   (__int64 *)&v815);
                                                                          if ( v378 < 0 )
                                                                            goto LABEL_469;
                                                                          v378 = RtlUIntAdd(dwBytes, v381, &dwBytes);
                                                                          if ( v378 < 0 )
                                                                            goto LABEL_469;
                                                                          if ( v268 - dwBytes >= (unsigned int)v380 )
                                                                          {
                                                                            v378 = RtlUIntAdd(
                                                                                     dwBytes,
                                                                                     (unsigned int)v380,
                                                                                     &dwBytes);
                                                                            if ( v378 < 0 )
                                                                              goto LABEL_469;
                                                                            v383 = v815;
                                                                            if ( (char *)v375 + v268 >= (char *)v815 + v380
                                                                              && v268
                                                                               + (char *)v375
                                                                               - (_BYTE *)v815
                                                                               - v380 < 8 )
                                                                            {
                                                                              LODWORD(v820) = (_DWORD)v382;
                                                                              v384 = v382;
                                                                              v378 = (int)v382;
                                                                              if ( !v815 )
                                                                                goto LABEL_458;
                                                                              v378 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v815,
                                                                                       (unsigned int)v380,
                                                                                       (__int64 *)&v830);
                                                                              if ( v378 < 0 )
                                                                                goto LABEL_466;
                                                                              v386 = v830;
                                                                              if ( (unsigned __int64)v383 < v830 )
                                                                              {
                                                                                do
                                                                                {
                                                                                  v378 = RtlULongLongAdd(
                                                                                           v385,
                                                                                           4LL,
                                                                                           (__int64 *)&v830);
                                                                                  if ( v378 < 0 )
                                                                                    goto LABEL_469;
                                                                                  if ( v830 > v388 )
                                                                                    goto LABEL_461;
                                                                                  v389 = RtlUIntAdd(4LL, *v387, &v817);
                                                                                  v378 = v389;
                                                                                  if ( v389 >= 0 )
                                                                                    v391 = v817;
                                                                                  v884 = v391;
                                                                                  if ( v389 < 0 )
                                                                                    goto LABEL_469;
                                                                                  v378 = RtlULongLongAdd(
                                                                                           v390,
                                                                                           v391,
                                                                                           (__int64 *)&pcchLength);
                                                                                  if ( v378 < 0 )
                                                                                    goto LABEL_469;
                                                                                  v385 = pcchLength;
                                                                                  if ( pcchLength > v386 )
                                                                                    goto LABEL_461;
                                                                                  LODWORD(v820) = v820 + 1;
                                                                                }
                                                                                while ( pcchLength < v386 );
                                                                              }
                                                                              if ( v385 == v386 )
                                                                              {
LABEL_458:
                                                                                if ( (_DWORD)v380 )
                                                                                {
                                                                                  v392 = GetProcessHeap();
                                                                                  v384 = HeapAlloc(v392, 8u, v380);
                                                                                  if ( !v384 )
                                                                                  {
                                                                                    v378 = -1073741801;
                                                                                    goto LABEL_466;
                                                                                  }
                                                                                  v378 = 0;
                                                                                }
                                                                                if ( v383 )
                                                                                  memcpy_0(v384, v383, v380);
                                                                                LODWORD(v841[0]) = v820;
                                                                                v841[1] = v384;
LABEL_466:
                                                                                if ( v378 < 0
                                                                                  || dwBytes_4 == LODWORD(v841[0]) )
                                                                                {
                                                                                  goto LABEL_469;
                                                                                }
                                                                                goto LABEL_468;
                                                                              }
LABEL_461:
                                                                              v378 = -1073741811;
LABEL_469:
                                                                              v2 = v378 | 0x10000000;
                                                                              v7 = 0LL;
                                                                              goto LABEL_470;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_468:
                                                                      v378 = -1073741762;
                                                                      goto LABEL_469;
                                                                    }
LABEL_471:
                                                                    v260 = v819;
                                                                    goto LABEL_472;
                                                                  }
                                                                  v286 = (const void *)v830;
                                                                  if ( v830 )
                                                                  {
                                                                    *(_DWORD *)v284 = v269;
                                                                    v287 = GetProcessHeap();
                                                                    v288 = HeapAlloc(v287, 8u, v269);
                                                                    v7 = 0LL;
                                                                    if ( !v288 )
                                                                    {
LABEL_368:
                                                                      v265 = -1073741801;
                                                                      goto LABEL_380;
                                                                    }
                                                                    *(_QWORD *)(v285 + 8) = v288;
                                                                    memcpy_0(v288, v286, v269);
                                                                    v7 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v284 = 0;
                                                                    v284[1] = 0LL;
                                                                  }
                                                                  v289 = v815;
                                                                  if ( v815 )
                                                                  {
                                                                    *(_DWORD *)(v285 + 16) = v274;
                                                                    v290 = GetProcessHeap();
                                                                    v291 = HeapAlloc(v290, 8u, v274);
                                                                    v7 = 0LL;
                                                                    if ( !v291 )
                                                                      goto LABEL_368;
                                                                    *(_QWORD *)(v285 + 24) = v291;
                                                                    memcpy_0(v291, v289, v274);
                                                                    v7 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)(v285 + 16) = 0;
                                                                    *(_QWORD *)(v285 + 24) = 0LL;
                                                                  }
                                                                  v292 = v948;
                                                                  if ( v948 )
                                                                  {
                                                                    *(_DWORD *)(v285 + 32) = v279;
                                                                    v293 = GetProcessHeap();
                                                                    v294 = HeapAlloc(v293, 8u, v279);
                                                                    v7 = 0LL;
                                                                    if ( !v294 )
                                                                      goto LABEL_368;
                                                                    *(_QWORD *)(v285 + 40) = v294;
                                                                    memcpy_0(v294, v292, v279);
                                                                    v7 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)(v285 + 32) = 0;
                                                                    *(_QWORD *)(v285 + 40) = 0LL;
                                                                  }
                                                                  pcchLength = v285;
                                                                  v265 = 0;
                                                                  v285 = 0LL;
LABEL_380:
                                                                  if ( v285 )
                                                                  {
                                                                    v295 = *(void **)(v285 + 8);
                                                                    if ( v295 )
                                                                    {
                                                                      v296 = GetProcessHeap();
                                                                      HeapFree(v296, 0, v295);
                                                                      *(_QWORD *)(v285 + 8) = 0LL;
                                                                    }
                                                                    v297 = *(void **)(v285 + 24);
                                                                    if ( v297 )
                                                                    {
                                                                      v298 = GetProcessHeap();
                                                                      HeapFree(v298, 0, v297);
                                                                      *(_QWORD *)(v285 + 24) = 0LL;
                                                                    }
                                                                    v299 = *(void **)(v285 + 40);
                                                                    if ( v299 )
                                                                    {
                                                                      v300 = GetProcessHeap();
                                                                      HeapFree(v300, 0, v299);
                                                                      *(_QWORD *)(v285 + 40) = 0LL;
                                                                    }
                                                                    v301 = GetProcessHeap();
                                                                    HeapFree(v301, 0, (LPVOID)v285);
                                                                    v7 = 0LL;
                                                                  }
                                                                  goto LABEL_388;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    v265 = -1073741762;
LABEL_342:
                                                    v266 = v949;
                                                    goto LABEL_343;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v122 = v846;
                                  goto LABEL_185;
                                }
                                if ( v105 + 2 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                {
                                  v106 = v836;
                                  *v105 = v56;
                                  *v106 = v846;
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_157;
                                }
LABEL_137:
                                v2 = -1073741789;
                                v812 = -1073741789;
                                goto LABEL_576;
                              }
                            }
                          }
                          else
                          {
                            v91 = (unsigned int *)Src;
                            v824 = (size_t)Src;
                            if ( (unsigned int)Size <= (unsigned int)v7 )
                            {
LABEL_135:
                              v812 = RtlULongLongAdd((unsigned __int64)v91, v56, (__int64 *)&v836);
                              v2 = v812;
                              if ( v812 >= 0 )
                              {
                                if ( v96 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                  goto LABEL_137;
                                v97 = v836;
                                *v96 = v56;
                                *v97 = v881;
                                LODWORD(Size) = Size + 1;
                              }
                            }
                            else
                            {
                              while ( 1 )
                              {
                                v92 = RtlUIntAdd((unsigned int)v56, *v91, &dwBytes_4);
                                v812 = v92;
                                v2 = v92;
                                if ( v92 >= 0 )
                                  v94 = dwBytes_4;
                                v852 = v94;
                                if ( v92 < 0 )
                                  break;
                                v812 = RtlULongLongAdd(v93, v94, (__int64 *)&v824);
                                v2 = v812;
                                if ( v812 < 0 )
                                  break;
                                v91 = (unsigned int *)v824;
                                if ( v95 + 1 >= (unsigned int)Size )
                                  goto LABEL_135;
                              }
                              v7 = 0LL;
                            }
                          }
                          if ( v2 < 0 )
                            goto LABEL_576;
                          goto LABEL_141;
                        }
LABEL_69:
                        v812 = RtlULongLongAdd((unsigned __int64)v59, 4LL, (__int64 *)&v836);
                        v2 = v812;
                        if ( v812 < 0 )
                          goto LABEL_74;
                        if ( v65 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                        {
                          v66 = v836;
                          *v65 = 8;
                          *v66 = *v4;
                          LODWORD(Size) = Size + 1;
                          goto LABEL_74;
                        }
LABEL_71:
                        v2 = -1073741789;
                        goto LABEL_72;
                      }
                    }
                  }
                  else
                  {
                    v49 = (unsigned int *)Src;
                    v824 = (size_t)Src;
                    if ( v46 )
                    {
                      while ( 1 )
                      {
                        v50 = RtlUIntAdd(4LL, *v49, &dwBytes_4);
                        v812 = v50;
                        v2 = v50;
                        if ( v50 >= 0 )
                          v52 = dwBytes_4;
                        v848 = v52;
                        if ( v50 < 0 )
                          break;
                        v812 = RtlULongLongAdd(v51, v52, (__int64 *)&v824);
                        v2 = v812;
                        if ( v812 < 0 )
                          break;
                        v49 = (unsigned int *)v824;
                        if ( v53 + 1 >= (unsigned int)Size )
                          goto LABEL_52;
                      }
                      v7 = 0LL;
                    }
                    else
                    {
LABEL_52:
                      v812 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (__int64 *)&v836);
                      v2 = v812;
                      if ( v812 >= 0 )
                      {
                        if ( v54 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                          goto LABEL_71;
                        v55 = v836;
                        *v54 = 160;
                        *v55 = *v8;
                        v55[1] = v8[1];
                        v55[2] = v8[2];
                        v55[3] = v8[3];
                        v55[4] = v8[4];
                        v55[5] = v8[5];
                        v55[6] = v8[6];
                        v55[7] = v8[7];
                        v55[8] = v8[8];
                        v55[9] = v8[9];
                        LODWORD(Size) = Size + 1;
                      }
                    }
                  }
                  if ( v2 < 0 )
                    goto LABEL_577;
                  goto LABEL_57;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_577:
  Size = 0LL;
  v440 = Src;
  if ( Src )
  {
    v441 = GetProcessHeap();
    HeapFree(v441, 0, v440);
    v7 = 0LL;
    Src = 0LL;
  }
  v841[0] = 0LL;
  v442 = v841[1];
  if ( v841[1] )
  {
    v443 = GetProcessHeap();
    HeapFree(v443, 0, v442);
    v7 = 0LL;
    v841[1] = 0LL;
  }
  if ( v3 )
  {
    v444 = GetProcessHeap();
    HeapFree(v444, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v445 = GetProcessHeap();
    HeapFree(v445, 0, v4);
    v7 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_1001;
  if ( v857 != (_DWORD)v7 )
  {
    v828 = (void *)v7;
    v446 = (void *)v7;
    *(_OWORD *)v874 = 0LL;
    v916 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v447 = (void *)v7;
    v448 = GetProcessHeap();
    v449 = HeapAlloc(v448, 8u, 0xA0uLL);
    v7 = 0LL;
    v450 = v449;
    if ( !v449 )
      goto LABEL_992;
    v451 = v916;
    v446 = v449;
    v815 = v449;
    *v449 = *v916;
    v449[1] = v451[1];
    v449[2] = v451[2];
    v449[3] = v451[3];
    v449[4] = v451[4];
    v449[5] = v451[5];
    v449[6] = v451[6];
    v449[7] = v451[7];
    v449[8] = v451[8];
    v449[9] = v451[9];
    v917 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v452 = GetProcessHeap();
    v453 = HeapAlloc(v452, 8u, 8uLL);
    v7 = 0LL;
    v454 = v453;
    if ( !v453 )
      goto LABEL_992;
    v447 = v453;
    v821 = v453;
    *v453 = *v917;
    v918 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v817) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(0LL, v817, &dwBytes) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(v455, 160LL, &v817) < 0 )
      goto LABEL_992;
    v456 = RtlUIntAdd(dwBytes, v817, &dwBytes);
    if ( (v458 | v456) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(v457, (unsigned int)(v7 + 8), &v817) < 0 )
      goto LABEL_992;
    v459 = RtlUIntAdd(dwBytes, v817, &dwBytes);
    if ( (v461 | v459) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(v460, (unsigned int)(v7 + 8), &v817) < 0 )
      goto LABEL_992;
    v925 = v817;
    v462 = RtlUIntAdd(dwBytes, v817, &dwBytes);
    if ( (v463 | v462) < 0 )
      goto LABEL_992;
    HIDWORD(v827) = dwBytes;
    v464 = dwBytes;
    v465 = GetProcessHeap();
    v466 = HeapAlloc(v465, 8u, v464);
    v7 = 0LL;
    if ( !v466 )
      goto LABEL_991;
    v828 = v466;
    LODWORD(v827) = 0;
    v895 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, (__int64 *)&v836) < 0
      || v467 + 2 > (_DWORD *)((char *)v467 + HIDWORD(v827)) )
    {
      goto LABEL_991;
    }
    v469 = v836;
    *v467 = v468;
    *v469 = v895;
    v470 = v827 + 1;
    LODWORD(v827) = v827 + 1;
    if ( v828 == (void *)v7 )
    {
      v471 = (unsigned int)(v7 + 4);
      if ( (int)RtlUIntAdd(v471, 160LL, &v817) < 0 )
        goto LABEL_991;
      v896 = v817;
      if ( (int)RtlUIntAdd(HIDWORD(v827), v817, (char *)&v827 + 4) < 0 )
        goto LABEL_991;
      v472 = v827 + 1;
      LODWORD(v827) = v827 + 1;
    }
    else
    {
      v482 = (unsigned int *)v828;
      v831 = v828;
      if ( v470 )
      {
        while ( (int)RtlUIntAdd(4LL, *v482, &v817) >= 0 )
        {
          v896 = v817;
          if ( (int)RtlULongLongAdd(v483, v817, (__int64 *)&v831) < 0 )
            break;
          v482 = (unsigned int *)v831;
          if ( v484 + 1 >= v485 )
            goto LABEL_633;
        }
        goto LABEL_990;
      }
LABEL_633:
      v486 = RtlULongLongAdd((unsigned __int64)v482, 4LL, (__int64 *)&v836);
      v7 = 0LL;
      if ( v486 < 0 || v487 + 41 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
        goto LABEL_991;
      v488 = v836;
      *v487 = 160;
      *v488 = *v450;
      v488[1] = v450[1];
      v488[2] = v450[2];
      v488[3] = v450[3];
      v488[4] = v450[4];
      v488[5] = v450[5];
      v488[6] = v450[6];
      v488[7] = v450[7];
      v488[8] = v450[8];
      v488[9] = v450[9];
      v472 = v827 + 1;
      LODWORD(v827) = v827 + 1;
      v471 = 4LL;
    }
    if ( v828 == (void *)v7 )
    {
      if ( (int)RtlUIntAdd((unsigned int)v471, 8LL, &v817) < 0 )
        goto LABEL_991;
      v875 = v817;
      if ( (int)RtlUIntAdd(HIDWORD(v827), v817, (char *)&v827 + 4) < 0 )
        goto LABEL_991;
      v489 = v827 + 1;
      LODWORD(v827) = v827 + 1;
    }
    else
    {
      v490 = (unsigned int *)v828;
      v831 = v828;
      if ( v472 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v471, *v490, &v817) >= 0 )
        {
          v875 = v817;
          v492 = RtlULongLongAdd(v491, v817, (__int64 *)&v831);
          v7 = 0LL;
          if ( v492 < 0 )
            goto LABEL_991;
          v490 = (unsigned int *)v831;
          if ( v494 + 1 >= v493 )
            goto LABEL_644;
        }
        goto LABEL_990;
      }
LABEL_644:
      if ( (int)RtlULongLongAdd((unsigned __int64)v490, v471, (__int64 *)&v836) < 0
        || v495 + 3 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
      {
LABEL_990:
        v7 = 0LL;
        goto LABEL_991;
      }
      v496 = v836;
      *v495 = 8;
      *v496 = *v454;
      v489 = v827 + 1;
      LODWORD(v827) = v827 + 1;
      v7 = 0LL;
    }
    v919 = v918;
    if ( v828 == (void *)v7 )
    {
      if ( (int)RtlUIntAdd((unsigned int)v471, 8LL, &v817) < 0 )
        goto LABEL_991;
      v876 = v817;
      if ( (int)RtlUIntAdd(HIDWORD(v827), v817, (char *)&v827 + 4) < 0 )
        goto LABEL_991;
      LODWORD(v827) = v827 + 1;
      goto LABEL_658;
    }
    v497 = (unsigned int *)v828;
    v831 = v828;
    if ( v489 )
    {
      while ( (int)RtlUIntAdd((unsigned int)v471, *v497, &v817) >= 0 )
      {
        v876 = v817;
        v499 = RtlULongLongAdd(v498, v817, (__int64 *)&v831);
        v7 = 0LL;
        if ( v499 < 0 )
          goto LABEL_991;
        v497 = (unsigned int *)v831;
        if ( v501 + 1 >= v500 )
          goto LABEL_655;
      }
    }
    else
    {
LABEL_655:
      if ( (int)RtlULongLongAdd((unsigned __int64)v497, v471, (__int64 *)&v836) >= 0
        && v502 + 3 <= (_DWORD *)((char *)v828 + HIDWORD(v827)) )
      {
        v503 = v836;
        *v502 = 8;
        *v503 = v919;
        LODWORD(v827) = v827 + 1;
LABEL_658:
        if ( (int)RtlUIntAdd((unsigned int)v471, (unsigned int)v471, &v817) >= 0 )
        {
          dwBytes_4 = v817;
          if ( (int)RtlUIntAdd(v504, 8LL, &v817) >= 0 )
          {
            v921 = v817;
            if ( (int)RtlUIntAdd(v505, v817, &dwBytes_4) >= 0 )
            {
              LODWORD(v818) = dwBytes_4;
              v506 = v7;
              dwBytes_4 = v7;
              v507 = (LPVOID *)v7;
              n = (LPVOID)v7;
              v873 = (LPVOID)v7;
              v831 = (LPVOID)v7;
              v843 = (LPVOID)v7;
              v834 = v7;
              v824 = v7;
              pcchLength = v7;
              v844 = v7;
              v920 = __rdtsc();
              v840 = 8;
              v508 = RtlUIntAdd(8LL, HIDWORD(v827), &v840);
              if ( v508 >= 0 )
              {
                v510 = (v840 + 7) & 0xFFFFFFF8;
                if ( v510 >= v840 )
                {
                  v840 = (v840 + 7) & 0xFFFFFFF8;
                  v511 = v510;
                  v512 = GetProcessHeap();
                  v513 = (char *)HeapAlloc(v512, 8u, v511);
                  v7 = 0LL;
                  v514 = v513;
                  if ( v513 )
                  {
                    v832 = v513;
                    *(_DWORD *)v513 = v827;
                    v508 = RtlULongLongAdd((unsigned __int64)v513, 4LL, (__int64 *)&v832);
                    if ( v508 < 0
                      || (v516 = v832,
                          *(_DWORD *)v832 = HIDWORD(v827),
                          v508 = RtlULongLongAdd((unsigned __int64)v516, v515, (__int64 *)&v832),
                          v508 < 0) )
                    {
                      v509 = v507;
                    }
                    else
                    {
                      *(_QWORD *)&v514[v840 - 8] = v920;
                      memcpy_0(v832, v828, HIDWORD(v827));
                      v506 = v840;
                      v7 = 0LL;
                      v509 = v514;
                      n = v514;
                      v514 = 0LL;
                    }
                    if ( v514 )
                    {
                      v517 = GetProcessHeap();
                      HeapFree(v517, 0, v514);
                      v509 = n;
                      v7 = 0LL;
                    }
                  }
                  else
                  {
                    v508 = -1073741801;
                    v509 = v507;
                  }
                }
                else
                {
                  v508 = -1073741675;
                }
              }
              v518 = v508 | 0x10000000;
              if ( v518 < 0 )
                goto LABEL_945;
              v879 = (LPVOID)v7;
              v519 = (_QWORD *)v7;
              v832 = (void *)v7;
              if ( v509 )
              {
                v521 = v506;
                v819 = (LPVOID)v506;
                if ( v506
                  && (v835 = v506 + 8LL, v522 = DirectUI::HAlloc((DirectUI *)v835), v7 = 0LL, (v948 = v522) != 0LL) )
                {
                  v523 = (unsigned __int8 *)n;
                  v524 = 0;
                  v816 = 0;
                  for ( k = 0LL; k < v506; ++k )
                    v524 ^= *((_BYTE *)n + k);
                  v816 = v524;
                  v949 = (LPVOID)0xC81ECB17B1B54A58LL;
                  v526 = v522;
                  dwBytes = 0;
                  LODWORD(v820) = 0;
                  v527 = -1;
                  v528 = v521 & 7;
                  if ( (v521 & 7) != 0 )
                  {
                    LODWORD(v820) = 0;
                    dwBytes = 0;
                    v529 = 0;
                    v530 = 56;
                    v531 = 0;
                    do
                    {
                      v532 = *v523++;
                      if ( v529 >= 4 )
                      {
                        v533 = (v532 << v530) | dwBytes;
                        dwBytes = v533;
                      }
                      else
                      {
                        v533 = dwBytes;
                        v531 |= v532 << (v530 - 32);
                      }
                      ++v529;
                      v530 -= 8;
                    }
                    while ( v529 < (int)v528 );
                    LODWORD(v820) = v531;
                    v817 = 0;
                    v534 = v533 ^ 0x42F6B18D;
                    LODWORD(v7) = v531 ^ 0xB17A307A;
                    v535 = v531 ^ 0xB17A307A;
                    v536 = v534;
                    if ( (v521 & 7) != 0 )
                    {
                      v537 = v817;
                      do
                      {
                        v830 = (SIZE_T)(v526 + 1);
                        if ( v537 >= 4 )
                        {
                          v536 = __ROL4__(v536, 8);
                          v538 = v536;
                        }
                        else
                        {
                          v535 = __ROL4__(v535, 8);
                          v538 = v535;
                        }
                        *v526 = v538;
                        ++v537;
                        v526 = (_BYTE *)v830;
                      }
                      while ( v537 < (int)v528 );
                    }
                    if ( v528 <= 4 )
                    {
                      v527 = 0;
                      if ( v528 < 4 )
                        LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v528)) << (8 * (4 - v528));
                    }
                    else
                    {
                      v527 = v534 >> (8 * (8 - v528)) << (8 * (8 - v528));
                    }
                  }
                  v830 = v521 >> 3;
                  if ( v521 >> 3 )
                  {
                    v539 = v526 + 7;
                    v540 = v830;
                    v541 = v523 + 2;
                    v542 = dwBytes;
                    v543 = v820;
                    v544 = WORD2(v949);
                    LODWORD(v861) = WORD1(v949);
                    v545 = HIDWORD(v949) ^ 0xB1B54A58;
                    do
                    {
                      v546 = v541[1] | ((*v541 | ((*(v541 - 1) | (*(v541 - 2) << 8)) << 8)) << 8);
                      v547 = v541[5] | ((v541[4] | ((v541[3] | (v541[2] << 8)) << 8)) << 8);
                      v830 = (SIZE_T)(v541 + 8);
                      v548 = v547 ^ v527;
                      v549 = v546 ^ HIDWORD(v949) ^ (v548 - 19032) ^ v7;
                      v550 = (__ROR4__(v549, 7) + WORD1(v949) * __ROR4__(v549 ^ HIDWORD(v949), 15)) ^ v548;
                      v551 = (v544 * __ROR4__(v550 - 1313519016, 9) - __ROR4__(v550, 10)) ^ v549;
                      v552 = (__ROL4__(v551, 5) + HIWORD(v949) * __ROL4__(v551 ^ v544, 4)) ^ v550;
                      v553 = (HIDWORD(v949) - (v552 ^ 0xB1B54A58)) ^ v551;
                      v554 = (WORD1(v949) * (v553 - 19032) - (v553 >> 6)) ^ v552;
                      v555 = (19032 * (v544 ^ __ROR4__(v554, 15))) ^ v553;
                      v556 = (v544 * (HIWORD(v949) + __ROR4__(~v555, 3))) ^ v554;
                      v557 = (v556 - HIDWORD(v949) - 19032) ^ v555;
                      v558 = ((_DWORD)v861 * (v557 ^ HIWORD(v949))) ^ __ROR4__(v557, 10) ^ v556;
                      v559 = __ROR4__(v558, 3) ^ (v544 * __ROL4__(v558 ^ 0x4A58, 6)) ^ v557;
                      v560 = (19032 * (__ROR4__(v559, 15) - HIWORD(v949))) ^ v558;
                      v561 = (v560 >> 15) ^ (19032 * __ROL4__(v560 - v544, 3)) ^ (v560 >> 1) ^ (19032
                                                                                              * (v560 ^ HIWORD(v949))) ^ v559;
                      v562 = (WORD1(v949) * (v561 - v544) - (v561 >> 13)) ^ v560;
                      v563 = __ROR4__(v562, 11) ^ (v544 * __ROR4__(-1313519016 - v562, 9)) ^ v561;
                      v564 = (v563 + 1313519016 - HIWORD(v949)) ^ v562;
                      v565 = (19032 * (v564 ^ WORD1(v949)) - __ROR4__(v564, 7)) ^ v563;
                      v566 = (WORD1(v949) * __ROL4__(v565 ^ HIWORD(v949), 4) - __ROR4__(v565, 16)) ^ v564;
                      v567 = (__ROR4__(v566, 4) + v544 * __ROR4__(-1313519016 - v566, 10)) ^ v565;
                      v568 = __ROR4__(v567, 9) ^ (HIWORD(v949) * __ROR4__(v567 + 1313519016, 4)) ^ v566;
                      v569 = (19032 * __ROL4__(v568 ^ HIDWORD(v949), 8) - __ROL4__(v568, 2)) ^ v567;
                      v570 = (WORD1(v949) * __ROR4__(HIDWORD(v949) - v569, 11) - __ROR4__(v569, 12)) ^ v568;
                      v571 = (v570 >> 8) ^ (v544 * (WORD1(v949) ^ v570)) ^ v569;
                      v541 += 8;
                      v572 = v571 ^ v570;
                      v573 = v543 ^ v571;
                      *(v539 - 4) = v573;
                      v574 = v542 ^ v545 ^ v572;
                      v575 = __ROR4__(v573, 8);
                      *v539 = v574;
                      v543 = v546;
                      *(v539 - 5) = v575;
                      v539 += 8;
                      v576 = __ROR4__(v574, 8);
                      v542 = v547;
                      *(v539 - 9) = v576;
                      v577 = __ROR4__(v575, 8);
                      *(v539 - 14) = v577;
                      v578 = __ROR4__(v576, 8);
                      *(v539 - 10) = v578;
                      v579 = __ROR4__(v577, 8);
                      v580 = __ROR4__(v578, 8);
                      *(v539 - 15) = v579;
                      *(v539 - 11) = v580;
                      v527 = __ROR4__(v580, 8);
                      LODWORD(v7) = __ROR4__(v579, 8);
                      --v540;
                    }
                    while ( v540 );
                    v524 = v816;
                    v2 = v812;
                    v507 = (LPVOID *)v824;
                    v519 = v832;
                    v521 = (unsigned __int64)v819;
                  }
                  v581 = v948;
                  *(_QWORD *)((char *)v948 + v521) = v524;
                  v582 = v835;
                  v936 = v835;
                  v879 = v581;
                  v937 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v938 = 8LL;
                  v940 = 160LL;
                  v944 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                  v583 = GetProcessHeap();
                  v584 = HeapAlloc(v583, 8u, 0x30uLL);
                  v7 = 0LL;
                  v585 = v584;
                  if ( v584 )
                  {
                    *v584 = v582;
                    v586 = GetProcessHeap();
                    v587 = HeapAlloc(v586, 8u, v582);
                    v7 = 0LL;
                    if ( !v587 )
                      goto LABEL_702;
                    *((_QWORD *)v585 + 1) = v587;
                    memcpy_0(v587, v581, v582);
                    v585[4] = 160;
                    v588 = GetProcessHeap();
                    v589 = HeapAlloc(v588, 8u, 0xA0uLL);
                    v7 = 0LL;
                    if ( !v589 )
                      goto LABEL_702;
                    *((_QWORD *)v585 + 3) = v589;
                    *v589 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v589[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v589[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v589[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v589[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v589[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v589[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v589[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v589[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v589[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    v585[8] = 8;
                    v590 = GetProcessHeap();
                    v591 = HeapAlloc(v590, 8u, 8uLL);
                    v7 = 0LL;
                    if ( v591 )
                    {
                      *((_QWORD *)v585 + 5) = v591;
                      v519 = v585;
                      *v591 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v520 = 0;
                      v585 = 0LL;
                    }
                    else
                    {
LABEL_702:
                      v520 = -1073741801;
                    }
                    if ( v585 )
                    {
                      v592 = (void *)*((_QWORD *)v585 + 1);
                      if ( v592 )
                      {
                        v593 = GetProcessHeap();
                        HeapFree(v593, 0, v592);
                        *((_QWORD *)v585 + 1) = 0LL;
                      }
                      v594 = (void *)*((_QWORD *)v585 + 3);
                      if ( v594 )
                      {
                        v595 = GetProcessHeap();
                        HeapFree(v595, 0, v594);
                        *((_QWORD *)v585 + 3) = 0LL;
                      }
                      v596 = (void *)*((_QWORD *)v585 + 5);
                      if ( v596 )
                      {
                        v597 = GetProcessHeap();
                        HeapFree(v597, 0, v596);
                        *((_QWORD *)v585 + 5) = 0LL;
                      }
                      v598 = GetProcessHeap();
                      HeapFree(v598, 0, v585);
                      v7 = 0LL;
                    }
                  }
                  else
                  {
                    v520 = -1073741801;
                  }
                  if ( v520 >= 0 )
                  {
                    v873 = v519;
                    v519 = 0LL;
                  }
                }
                else
                {
                  v520 = -1073741823;
                }
                v599 = v879;
                if ( v879 )
                {
                  v600 = GetProcessHeap();
                  HeapFree(v600, 0, v599);
                  v7 = 0LL;
                  v879 = 0LL;
                }
                if ( v519 )
                {
                  v601 = (void *)v519[1];
                  if ( v601 )
                  {
                    v602 = GetProcessHeap();
                    HeapFree(v602, 0, v601);
                    v519[1] = 0LL;
                  }
                  v603 = (void *)v519[3];
                  if ( v603 )
                  {
                    v604 = GetProcessHeap();
                    HeapFree(v604, 0, v603);
                    v519[3] = 0LL;
                  }
                  v605 = (void *)v519[5];
                  if ( v605 )
                  {
                    v606 = GetProcessHeap();
                    HeapFree(v606, 0, v605);
                    v519[5] = 0LL;
                  }
                  v607 = GetProcessHeap();
                  HeapFree(v607, 0, v519);
                  v7 = 0LL;
                }
              }
              else
              {
                v520 = -1073741811;
              }
              v518 = v520 | 0x10000000;
              if ( v518 < 0 )
                goto LABEL_945;
              v608 = (const void **)v873;
              dwBytes = 4;
              v610 = RtlUIntAdd(4LL, *(unsigned int *)v873, &dwBytes);
              if ( v610 < 0
                || (v610 = RtlUIntAdd(dwBytes, v609, &dwBytes), v610 < 0)
                || (v610 = RtlUIntAdd(dwBytes, *((unsigned int *)v608 + 4), &dwBytes), v610 < 0)
                || (v610 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v610 < 0) )
              {
                v611 = v858;
              }
              else
              {
                v610 = RtlUIntAdd(dwBytes, *((unsigned int *)v608 + 8), &dwBytes);
                v611 = v858;
                if ( v610 >= 0 )
                  v611 = dwBytes;
                v858 = v611;
              }
              if ( v610 >= 0 )
              {
                v612 = v611;
                v613 = GetProcessHeap();
                v614 = HeapAlloc(v613, 8u, v612);
                v7 = 0LL;
                v615 = v614;
                if ( v614 )
                {
                  *v614 = *(_DWORD *)v608;
                  v819 = v614;
                  v610 = RtlULongLongAdd((unsigned __int64)v614, 4LL, (__int64 *)&v819);
                  if ( v610 >= 0 )
                  {
                    memcpy_0(v819, v608[1], *(unsigned int *)v608);
                    v616 = RtlULongLongAdd((unsigned __int64)v819, *(unsigned int *)v608, (__int64 *)&v819);
                    v7 = 0LL;
                    v610 = v616;
                    if ( v616 >= 0 )
                    {
                      v617 = v819;
                      *(_DWORD *)v819 = *((_DWORD *)v608 + 4);
                      v610 = RtlULongLongAdd((unsigned __int64)v617, 4LL, (__int64 *)&v819);
                      if ( v610 >= 0 )
                      {
                        memcpy_0(v819, v608[3], *((unsigned int *)v608 + 4));
                        v618 = RtlULongLongAdd((unsigned __int64)v819, *((unsigned int *)v608 + 4), (__int64 *)&v819);
                        v7 = 0LL;
                        v610 = v618;
                        if ( v618 >= 0 )
                        {
                          v619 = v819;
                          *(_DWORD *)v819 = *((_DWORD *)v608 + 8);
                          v610 = RtlULongLongAdd((unsigned __int64)v619, 4LL, (__int64 *)&v819);
                          if ( v610 >= 0 )
                          {
                            memcpy_0(v819, v608[5], *((unsigned int *)v608 + 8));
                            v620 = RtlULongLongAdd(
                                     (unsigned __int64)v819,
                                     *((unsigned int *)v608 + 8),
                                     (__int64 *)&v819);
                            v7 = 0LL;
                            v610 = v620;
                            if ( v620 >= 0 )
                            {
                              v831 = v615;
                              v615 = 0LL;
                              dwBytes_4 = v858;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v615 )
                  {
                    v621 = GetProcessHeap();
                    HeapFree(v621, 0, v615);
                    v7 = 0LL;
                  }
                }
                else
                {
                  v610 = -1073741801;
                }
              }
              v518 = v610 | 0x10000000;
              if ( v518 < 0 )
                goto LABEL_945;
              v922 = v7;
              v923 = 0LL;
              v878 = 0;
              v877 = v7;
              v845 = 8;
              v622 = RtlUIntAdd(8LL, (unsigned int)v818, &v845);
              v518 = v622 | 0x10000000;
              if ( v622 < 0 )
                goto LABEL_758;
              v624 = (v845 + 7) & 0xFFFFFFF8;
              if ( v624 >= v845 )
              {
                v868 = (v845 + 7) & 0xFFFFFFF8;
                v625 = RtlUIntAdd(v624, v623, &v868);
                v626 = v870;
                v518 = v625;
                if ( v625 >= 0 )
                  v626 = v868;
                v870 = v626;
              }
              else
              {
                v518 = -1073741675;
              }
              if ( v518 < 0 )
                goto LABEL_758;
              if ( !v828 || (unsigned int)v827 <= 1 )
                goto LABEL_757;
              v631 = (unsigned int *)v828;
              v632 = 0;
              v819 = v828;
              while ( 1 )
              {
                v633 = *v631;
                v518 = RtlULongLongAdd((unsigned __int64)v631, 4LL, (__int64 *)&v819);
                if ( v518 < 0 )
                  break;
                v518 = RtlULongLongAdd((unsigned __int64)v819, v633, (__int64 *)&v819);
                if ( v518 < 0 )
                  break;
                v631 = (unsigned int *)v819;
                if ( ++v632 )
                {
                  v634 = *(_DWORD *)v819;
                  v518 = RtlULongLongAdd((unsigned __int64)v819, 4LL, (__int64 *)&v819);
                  if ( v518 >= 0 )
                  {
                    v635 = v819;
                    v877 = v634;
                    if ( !v634 )
                      v635 = 0LL;
                    v922 = (size_t)v635;
                  }
                  break;
                }
              }
              if ( v518 < 0 )
                goto LABEL_758;
              if ( (unsigned int)v827 > 2 )
              {
                v636 = (unsigned int *)v828;
                v637 = 0;
                v819 = v828;
                while ( 1 )
                {
                  v638 = *v636;
                  v518 = RtlULongLongAdd((unsigned __int64)v636, 4LL, (__int64 *)&v819);
                  if ( v518 < 0 )
                    break;
                  v518 = RtlULongLongAdd((unsigned __int64)v819, v638, (__int64 *)&v819);
                  if ( v518 < 0 )
                    break;
                  v636 = (unsigned int *)v819;
                  if ( (unsigned int)++v637 >= 2 )
                  {
                    v640 = *(_DWORD *)v819;
                    v518 = RtlULongLongAdd((unsigned __int64)v819, 4LL, (__int64 *)&v819);
                    if ( v518 >= 0 )
                    {
                      v641 = v819;
                      v878 = v640;
                      if ( !v640 )
                        v641 = 0LL;
                      v923 = v641;
                    }
                    break;
                  }
                }
                if ( v518 >= 0 )
                {
                  dwBytes = 4;
                  v518 = RtlUIntAdd(4LL, v639, &dwBytes);
                  if ( v518 < 0 || (v518 = RtlUIntAdd(dwBytes, v642, &dwBytes), v518 < 0) )
                  {
                    v7 = 0LL;
                  }
                  else
                  {
                    v644 = RtlUIntAdd(dwBytes, v643, &dwBytes);
                    v7 = 0LL;
                    v518 = v644;
                    if ( v644 >= 0 )
                    {
                      v518 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                      if ( v518 >= 0 )
                      {
                        v518 = RtlUIntAdd(dwBytes, v645, &dwBytes);
                        v646 = v862;
                        if ( v518 >= 0 )
                          v646 = dwBytes;
                        v862 = v646;
                        goto LABEL_791;
                      }
                    }
                  }
                  v646 = v862;
LABEL_791:
                  if ( v518 < 0 )
                    goto LABEL_945;
                  if ( v646 > 0x400000 )
                  {
                    v518 = -2147418113;
                    goto LABEL_945;
                  }
                  v834 = v646;
LABEL_759:
                  if ( v518 < 0 )
                    goto LABEL_945;
                  v627 = v834;
                  v628 = GetProcessHeap();
                  v629 = HeapAlloc(v628, 8u, v627);
                  v7 = 0LL;
                  if ( v629 )
                  {
                    v630 = v629;
                    v843 = v629;
                    v518 = 0x10000000;
                  }
                  else
                  {
                    v630 = v843;
                    v518 = -805306345;
                  }
                  if ( v518 < 0 )
                    goto LABEL_945;
                  if ( !v831 || !v630 )
                  {
                    v518 = -2147024809;
                    goto LABEL_945;
                  }
                  v927[0] = v831;
                  v928 = dwBytes_4;
                  v929 = v834;
                  v927[1] = v630;
                  v930 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v649 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v650 = ((__int64 (__fastcall *)(__int64, _QWORD *))v649)(134LL, v927);
                    v648 = v834;
                    v518 = v650 | 0x10000000;
                    if ( v650 >= 0 )
                      v648 = v929;
                    v834 = v648;
                  }
                  else
                  {
                    v647 = GetLastError();
                    v518 = v647;
                    if ( v647 > 0 )
                      v518 = (unsigned __int16)v647 | 0x80070000;
                    if ( v518 >= 0 )
                      v518 = -2147467259;
                    v648 = v834;
                  }
                  v7 = 0LL;
                  if ( v518 == -805306333 )
                  {
                    v518 = -2147024774;
                    goto LABEL_945;
                  }
                  if ( v518 < 0 )
                    goto LABEL_945;
                  v832 = 0LL;
                  dwBytes = 0;
                  v819 = v630;
                  if ( v648 < 4 )
                  {
                    v651 = -1073741762;
                    goto LABEL_869;
                  }
                  LODWORD(v818) = *v630;
                  v651 = RtlULongLongAdd((unsigned __int64)v630, 4LL, (__int64 *)&v819);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  v651 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  if ( v652 - dwBytes < (unsigned int)v653 )
                    goto LABEL_818;
                  v835 = (SIZE_T)v819;
                  v830 = v653;
                  v651 = RtlULongLongAdd((unsigned __int64)v819, v653, (__int64 *)&v819);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  v651 = RtlUIntAdd(dwBytes, v654, &dwBytes);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  if ( v655 - dwBytes < 4 )
                    goto LABEL_818;
                  v656 = *(unsigned int *)v819;
                  v651 = RtlULongLongAdd((unsigned __int64)v819, 4LL, (__int64 *)&v819);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  v651 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  if ( v657 - dwBytes < (unsigned int)v656 )
                    goto LABEL_818;
                  v948 = v819;
                  v651 = RtlULongLongAdd((unsigned __int64)v819, (unsigned int)v656, (__int64 *)&v819);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  v651 = RtlUIntAdd(dwBytes, (unsigned int)v656, &dwBytes);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  if ( v658 - dwBytes < 4 )
                    goto LABEL_818;
                  v659 = *(unsigned int *)v819;
                  v651 = RtlULongLongAdd((unsigned __int64)v819, 4LL, (__int64 *)&v819);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  v651 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  if ( v660 - dwBytes < (unsigned int)v659 )
                    goto LABEL_818;
                  v651 = RtlUIntAdd(dwBytes, (unsigned int)v659, &dwBytes);
                  if ( v651 < 0 )
                    goto LABEL_868;
                  if ( v661 != dwBytes || (unsigned int)(v659 + v656 + v662) + 12LL != v661 )
                  {
LABEL_818:
                    v651 = -1073741762;
                    goto LABEL_868;
                  }
                  v663 = GetProcessHeap();
                  v664 = HeapAlloc(v663, 8u, 0x30uLL);
                  v7 = 0LL;
                  v665 = v664;
                  if ( !v664 )
                  {
                    v651 = -1073741801;
LABEL_858:
                    v507 = (LPVOID *)v832;
                    v683 = 0LL;
                    if ( v651 < 0 )
                    {
                      v683 = v832;
                      v507 = 0LL;
                    }
                    v824 = (size_t)v507;
                    if ( !v683 )
                    {
LABEL_869:
                      v518 = v651 | 0x10000000;
                      if ( v518 < 0 )
                        goto LABEL_945;
                      v832 = 0LL;
                      v691 = 0LL;
                      v859 = 0LL;
                      v692 = 0;
                      if ( !v507 || (v819 = v507[1]) == 0LL || !*(_DWORD *)v507 )
                      {
                        v518 = -805306355;
                        goto LABEL_945;
                      }
                      v693 = *(unsigned int *)v507;
                      dwBytes_4 = 0;
                      if ( v693 )
                      {
                        v694 = v693 - 8;
                        v830 = v694;
                        v695 = DirectUI::HAlloc((DirectUI *)v694);
                        v7 = 0LL;
                        v949 = v695;
                        v697 = (DirectUI *)v695;
                        if ( v695 )
                        {
                          v698 = (unsigned __int8 *)v819;
                          v948 = (void *)0x7F1137FAB69605ELL;
                          LOBYTE(v696) = 0;
                          v816 = 0;
                          v699 = v695;
                          LODWORD(v820) = 0;
                          v700 = 0;
                          v701 = v694 & 7;
                          if ( (v694 & 7) != 0 )
                          {
                            v825 = 0;
                            v702 = 56;
                            do
                            {
                              v703 = *v698++;
                              if ( (int)v7 >= 4 )
                              {
                                v704 = (v703 << v702) | v825;
                                v825 = v704;
                              }
                              else
                              {
                                v704 = v825;
                                v700 |= v703 << (v702 - 32);
                              }
                              LODWORD(v7) = v7 + 1;
                              v702 -= 8;
                            }
                            while ( (int)v7 < v701 );
                            LODWORD(v820) = v700;
                            LODWORD(v818) = 0;
                            LODWORD(v7) = v700 ^ 0x92F65A5;
                            v705 = v704 ^ 0x699A899C;
                            v706 = v7;
                            v707 = v704 ^ 0x699A899C;
                            if ( (v694 & 7) != 0 )
                            {
                              v708 = (int)v818;
                              do
                              {
                                v835 = (SIZE_T)(v699 + 1);
                                if ( v708 >= 4 )
                                {
                                  v707 = __ROL4__(v707, 8);
                                  v709 = v707;
                                }
                                else
                                {
                                  v706 = __ROL4__(v706, 8);
                                  v709 = v706;
                                }
                                *v699 = v709;
                                ++v708;
                                v699 = (_BYTE *)v835;
                              }
                              while ( v708 < v701 );
                              v692 = (unsigned int)v832;
                            }
                            if ( (unsigned int)v701 <= 4 )
                            {
                              v700 = 0;
                              if ( (unsigned int)v701 < 4 )
                                LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v701)) << (8 * (4 - v701));
                            }
                            else
                            {
                              v700 = v705 >> (8 * (8 - v701)) << (8 * (8 - v701));
                            }
                          }
                          v835 = v694 >> 3;
                          if ( v694 >> 3 )
                          {
                            v710 = v699 + 7;
                            v711 = v820;
                            v712 = v698 + 2;
                            v713 = v835;
                            v696 = (void *)HIDWORD(v948);
                            v714 = HIDWORD(v948) ^ 0xAB69605E;
                            v715 = WORD2(v948);
                            v817 = WORD1(v948);
                            dwBytes = 24670;
                            do
                            {
                              v716 = *(v712 - 1) | (*(v712 - 2) << 8);
                              v717 = v712[2] << 8;
                              v718 = *v712;
                              v712 += 8;
                              v719 = *(v712 - 7) | ((v718 | (v716 << 8)) << 8);
                              v720 = v719 ^ v7;
                              v721 = *(v712 - 3) | ((*(v712 - 4) | ((*(v712 - 5) | v717) << 8)) << 8);
                              v722 = v720 ^ v714 ^ v721 ^ v700;
                              v723 = (__ROL4__(v722, 10) + v715 * __ROL4__(v722 + 1419157410, 5)) ^ v720;
                              v724 = (WORD1(v948) * __ROR4__(v723 + (_DWORD)v696, 9) - __ROL4__(v723, 2)) ^ v722;
                              v725 = (dwBytes * (v724 - v715) - (v724 >> 13)) ^ v723;
                              v726 = (HIWORD(v948) * __ROL4__(WORD1(v948) ^ v725, 6) - __ROL4__(v725, 2)) ^ v724;
                              v727 = ((_DWORD)v696 - (v726 ^ 0xAB69605E)) ^ v725;
                              v728 = (v817 * (v715 ^ v727)) ^ __ROR4__(v727, 6) ^ v726;
                              v729 = (__ROL4__(v728, 2) + dwBytes * __ROR4__(v728 + (_DWORD)v696, 15)) ^ v727;
                              v730 = (HIWORD(v948) * __ROR4__(v729 + 1419157410, 14) - __ROL4__(v729, 8)) ^ v728;
                              v731 = __ROR4__(v730, 10) ^ (v715 * __ROR4__(v730 ^ 0xAB69605E, 12)) ^ v729;
                              v732 = (v731 >> 10) ^ (WORD1(v948) * (HIWORD(v948) ^ v731)) ^ v730;
                              v733 = (HIWORD(v948) * (dwBytes + __ROR4__(~v732, 5))) ^ v731;
                              v734 = (v733 - HIWORD(v948)) ^ 0xAB69605E ^ v732;
                              v735 = ((v734 >> 2) + v715 * __ROL4__(v734 ^ HIWORD(v948), 2)) ^ v733;
                              v736 = (__ROL4__(v735, 7) + WORD1(v948) * __ROR4__(v735 - (_DWORD)v696, 6)) ^ v734;
                              v737 = (dwBytes * (v736 ^ v715) + __ROR4__(v736, 9)) ^ v735;
                              v738 = (__ROL4__(v737, 7) + HIWORD(v948) * __ROL4__(v737 ^ WORD1(v948), 5)) ^ v736;
                              v739 = v738 ^ v714 ^ v737;
                              v740 = (v715 * (__ROR4__(v739, 3) - WORD1(v948))) ^ v738;
                              v741 = (dwBytes * __ROR4__(v740 - (_DWORD)v696, 1) - __ROR4__(v740, 6)) ^ v739;
                              v742 = (__ROL4__(v741, 14) + HIWORD(v948) * __ROL4__(v741 - 1419157410, 3)) ^ v740;
                              v743 = (v715 * __ROL4__(v742 - 1419157410, 15) - __ROR4__(v742, 14)) ^ v741;
                              v744 = (v743 >> 3) ^ (WORD1(v948) * (v743 ^ dwBytes)) ^ v742;
                              v745 = v744 ^ (unsigned int)v696;
                              v746 = v744;
                              v747 = v825 ^ v744;
                              v825 = v721;
                              v748 = v711 ^ __ROL4__(v746, 2) ^ (dwBytes * __ROL4__(v745, 4));
                              v711 = v719;
                              v749 = v748 ^ v743;
                              *(v710 - 4) = v749;
                              *v710 = v747;
                              v710 += 8;
                              v750 = __ROR4__(v749, 8);
                              *(v710 - 13) = v750;
                              v751 = __ROR4__(v747, 8);
                              *(v710 - 9) = v751;
                              v752 = __ROR4__(v750, 8);
                              *(v710 - 14) = v752;
                              v753 = __ROR4__(v751, 8);
                              *(v710 - 10) = v753;
                              v754 = __ROR4__(v752, 8);
                              v755 = __ROR4__(v753, 8);
                              *(v710 - 15) = v754;
                              *(v710 - 11) = v755;
                              v700 = __ROR4__(v755, 8);
                              LODWORD(v7) = __ROR4__(v754, 8);
                              --v713;
                            }
                            while ( v713 );
                            LOBYTE(v696) = v816;
                            v2 = v812;
                            v507 = (LPVOID *)v824;
                            v692 = (unsigned int)v832;
                            v694 = v830;
                            v697 = (DirectUI *)v949;
                          }
                          v7 = 0LL;
                          for ( m = 0LL; m < v694; ++m )
                            LOBYTE(v696) = *((_BYTE *)v697 + m) ^ (unsigned __int8)v696;
                          if ( (unsigned __int8)v696 == *(_QWORD *)((char *)v819 + v694) )
                          {
                            v757 = dwBytes_4;
                            v691 = v697;
                            v859 = v697;
                            v697 = 0LL;
                            v692 = v694;
                          }
                          else
                          {
                            v691 = v859;
                            v757 = -1073425151;
                          }
                          if ( v697 )
                          {
                            DirectUI::HFree(v697, v696);
                            v691 = v859;
                            v7 = 0LL;
                          }
                          if ( v757 >= 0 )
                          {
                            pcchLength = (size_t)v691;
                            v518 = 0x10000000;
                            v691 = 0LL;
                            v844 = v692;
                            v859 = 0LL;
                            goto LABEL_908;
                          }
                        }
                        else
                        {
                          v691 = v859;
                        }
                      }
                      v692 = v844;
                      v518 = -805306367;
LABEL_908:
                      if ( v691 )
                      {
                        v758 = GetProcessHeap();
                        HeapFree(v758, 0, v691);
                        v692 = v844;
                        v7 = 0LL;
                        v859 = 0LL;
                      }
                      if ( v518 >= 0 )
                      {
                        v824 = pcchLength;
                        v825 = 0;
                        if ( v692 >= 4 )
                        {
                          v817 = *(_DWORD *)pcchLength;
                          v759 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&v824);
                          if ( v759 < 0 )
                            goto LABEL_944;
                          v759 = RtlUIntAdd(0LL, 4LL, &v825);
                          if ( v759 < 0 )
                            goto LABEL_944;
                          if ( v692 - v825 >= 4 )
                          {
                            v760 = *(unsigned int *)v824;
                            v759 = RtlULongLongAdd(v824, 4LL, (__int64 *)&v824);
                            if ( v759 < 0 )
                              goto LABEL_944;
                            v759 = RtlUIntAdd(v825, v761, &v825);
                            if ( v759 < 0 )
                              goto LABEL_944;
                            if ( v692 - v825 >= (unsigned int)v760 )
                            {
                              v759 = RtlUIntAdd(v825, (unsigned int)v760, &v825);
                              if ( v759 < 0 )
                                goto LABEL_944;
                              v764 = (const void *)v824;
                              if ( (unsigned __int64)v692 + v762 >= v824 + v760 && v762 + v692 - v824 - v760 < 8 )
                              {
                                LODWORD(v820) = (_DWORD)v763;
                                v765 = v763;
                                v759 = (int)v763;
                                if ( !v824 )
                                  goto LABEL_933;
                                v759 = RtlULongLongAdd(v824, (unsigned int)v760, (__int64 *)&v835);
                                if ( v759 < 0 )
                                  goto LABEL_941;
                                v767 = v835;
                                if ( (unsigned __int64)v764 < v835 )
                                {
                                  do
                                  {
                                    v759 = RtlULongLongAdd(v766, 4LL, (__int64 *)&v835);
                                    if ( v759 < 0 )
                                      goto LABEL_944;
                                    if ( v835 > v769 )
                                      goto LABEL_936;
                                    v770 = RtlUIntAdd(4LL, *v768, &v818);
                                    v759 = v770;
                                    if ( v770 >= 0 )
                                      v772 = (unsigned int)v818;
                                    v847 = v772;
                                    if ( v770 < 0 )
                                      goto LABEL_944;
                                    v759 = RtlULongLongAdd(v771, v772, (__int64 *)&v830);
                                    if ( v759 < 0 )
                                      goto LABEL_944;
                                    v766 = v830;
                                    if ( v830 > v767 )
                                      goto LABEL_936;
                                    LODWORD(v820) = v820 + 1;
                                  }
                                  while ( v830 < v767 );
                                }
                                if ( v766 == v767 )
                                {
LABEL_933:
                                  if ( (_DWORD)v760 )
                                  {
                                    v773 = GetProcessHeap();
                                    v765 = HeapAlloc(v773, 8u, v760);
                                    if ( !v765 )
                                    {
                                      v759 = -1073741801;
                                      goto LABEL_941;
                                    }
                                    v759 = 0;
                                  }
                                  if ( v764 )
                                    memcpy_0(v765, v764, v760);
                                  LODWORD(v874[0]) = v820;
                                  v874[1] = v765;
LABEL_941:
                                  if ( v759 < 0 || v817 == LODWORD(v874[0]) )
                                    goto LABEL_944;
                                  goto LABEL_943;
                                }
LABEL_936:
                                v759 = -1073741811;
LABEL_944:
                                v518 = v759 | 0x10000000;
                                v7 = 0LL;
                                goto LABEL_945;
                              }
                            }
                          }
                        }
LABEL_943:
                        v759 = -1073741762;
                        goto LABEL_944;
                      }
LABEL_945:
                      v774 = n;
                      if ( n )
                      {
                        v775 = GetProcessHeap();
                        HeapFree(v775, 0, v774);
                        v7 = 0LL;
                      }
                      v776 = v873;
                      if ( v873 )
                      {
                        v777 = (void *)*((_QWORD *)v873 + 1);
                        if ( v777 )
                        {
                          v778 = GetProcessHeap();
                          HeapFree(v778, 0, v777);
                          v776[1] = 0LL;
                        }
                        v779 = (void *)v776[3];
                        if ( v779 )
                        {
                          v780 = GetProcessHeap();
                          HeapFree(v780, 0, v779);
                          v776[3] = 0LL;
                        }
                        v781 = (void *)v776[5];
                        if ( v781 )
                        {
                          v782 = GetProcessHeap();
                          HeapFree(v782, 0, v781);
                          v776[5] = 0LL;
                        }
                        v783 = GetProcessHeap();
                        HeapFree(v783, 0, v776);
                        v7 = 0LL;
                        v873 = 0LL;
                      }
                      v784 = v831;
                      if ( v831 )
                      {
                        v785 = GetProcessHeap();
                        HeapFree(v785, 0, v784);
                        v7 = 0LL;
                      }
                      v786 = v843;
                      if ( v843 )
                      {
                        v787 = GetProcessHeap();
                        HeapFree(v787, 0, v786);
                        v7 = 0LL;
                      }
                      if ( v507 )
                      {
                        v788 = v507[1];
                        if ( v788 )
                        {
                          v789 = GetProcessHeap();
                          HeapFree(v789, 0, v788);
                          v507[1] = 0LL;
                        }
                        v790 = v507[3];
                        if ( v790 )
                        {
                          v791 = GetProcessHeap();
                          HeapFree(v791, 0, v790);
                          v507[3] = 0LL;
                        }
                        v792 = v507[5];
                        if ( v792 )
                        {
                          v793 = GetProcessHeap();
                          HeapFree(v793, 0, v792);
                          v507[5] = 0LL;
                        }
                        v794 = GetProcessHeap();
                        HeapFree(v794, 0, v507);
                        v7 = 0LL;
                      }
                      v795 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v796 = GetProcessHeap();
                        HeapFree(v796, 0, v795);
                        v7 = 0LL;
                      }
                      if ( v518 >= 0 )
                      {
                        if ( LODWORD(v874[0]) )
                        {
                          v797 = (unsigned int *)v874[1];
                          if ( v874[1] )
                          {
                            pcchLength = (size_t)v874[1];
                            if ( (int)RtlULongLongAdd((unsigned __int64)v874[1], 4LL, (__int64 *)&pcchLength) < 0 )
                              goto LABEL_989;
                            v800 = (int *)pcchLength;
                            v905 = v799;
                            if ( !v799 )
                              v800 = 0LL;
                            v941 = v800;
                            if ( v799 != 4 )
                            {
LABEL_989:
                              v447 = v821;
                              v7 = 0LL;
                              v446 = v815;
                              goto LABEL_992;
                            }
                            v907 = *v800;
                            v7 = 0LL;
                            if ( v907 >= 0 && v798 > 1 )
                            {
                              for ( n = v797;
                                    (int)RtlULongLongAdd((unsigned __int64)v797, 4LL, (__int64 *)&n) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)n, *v797, (__int64 *)&n) >= 0;
                                    v797 = (unsigned int *)n )
                              {
                                if ( v801 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)n, 4LL, (__int64 *)&n) >= 0 )
                                  {
                                    v803 = n;
                                    v900 = v802;
                                    if ( !v802 )
                                      v803 = (_QWORD *)v7;
                                    v942 = v803;
                                    if ( v802 == 8 )
                                      v943 = *v803;
                                  }
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                      v447 = v821;
                      v446 = v815;
LABEL_992:
                      v827 = 0LL;
                      v804 = v828;
                      if ( v828 )
                      {
                        v805 = GetProcessHeap();
                        HeapFree(v805, 0, v804);
                        v7 = 0LL;
                        v828 = 0LL;
                      }
                      v874[0] = 0LL;
                      v806 = v874[1];
                      if ( v874[1] )
                      {
                        v807 = GetProcessHeap();
                        HeapFree(v807, 0, v806);
                        v7 = 0LL;
                        v874[1] = 0LL;
                      }
                      if ( v446 )
                      {
                        v808 = GetProcessHeap();
                        HeapFree(v808, 0, v446);
                        v7 = 0LL;
                      }
                      if ( v447 )
                      {
                        v809 = GetProcessHeap();
                        HeapFree(v809, 0, v447);
                        v7 = 0LL;
                      }
                      goto LABEL_1000;
                    }
                    v684 = (void *)v683[1];
                    if ( v684 )
                    {
                      v685 = GetProcessHeap();
                      HeapFree(v685, 0, v684);
                      v683[1] = 0LL;
                    }
                    v686 = (void *)v683[3];
                    if ( v686 )
                    {
                      v687 = GetProcessHeap();
                      HeapFree(v687, 0, v686);
                      v683[3] = 0LL;
                    }
                    v688 = (void *)v683[5];
                    if ( v688 )
                    {
                      v689 = GetProcessHeap();
                      HeapFree(v689, 0, v688);
                      v683[5] = 0LL;
                    }
                    v690 = GetProcessHeap();
                    HeapFree(v690, 0, v683);
                    v824 = (size_t)v507;
LABEL_868:
                    v7 = 0LL;
                    goto LABEL_869;
                  }
                  v666 = (const void *)v835;
                  if ( v835 )
                  {
                    *(_DWORD *)v664 = (_DWORD)v818;
                    v667 = GetProcessHeap();
                    v668 = v830;
                    v669 = HeapAlloc(v667, 8u, v830);
                    v7 = 0LL;
                    if ( !v669 )
                    {
LABEL_838:
                      v651 = -1073741801;
                      goto LABEL_850;
                    }
                    v665[1] = v669;
                    memcpy_0(v669, v666, v668);
                    v7 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v664 = 0;
                    v664[1] = 0LL;
                  }
                  v670 = v948;
                  if ( v948 )
                  {
                    *((_DWORD *)v665 + 4) = v656;
                    v671 = GetProcessHeap();
                    v672 = HeapAlloc(v671, 8u, v656);
                    v7 = 0LL;
                    if ( !v672 )
                      goto LABEL_838;
                    v665[3] = v672;
                    memcpy_0(v672, v670, v656);
                    v7 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v665 + 4) = 0;
                    v665[3] = 0LL;
                  }
                  v673 = v819;
                  if ( v819 )
                  {
                    *((_DWORD *)v665 + 8) = v659;
                    v674 = GetProcessHeap();
                    v675 = HeapAlloc(v674, 8u, v659);
                    v7 = 0LL;
                    if ( !v675 )
                      goto LABEL_838;
                    v665[5] = v675;
                    memcpy_0(v675, v673, v659);
                    v7 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v665 + 8) = 0;
                    v665[5] = 0LL;
                  }
                  v832 = v665;
                  v651 = 0;
                  v665 = 0LL;
LABEL_850:
                  if ( v665 )
                  {
                    v676 = (void *)v665[1];
                    if ( v676 )
                    {
                      v677 = GetProcessHeap();
                      HeapFree(v677, 0, v676);
                      v665[1] = 0LL;
                    }
                    v678 = (void *)v665[3];
                    if ( v678 )
                    {
                      v679 = GetProcessHeap();
                      HeapFree(v679, 0, v678);
                      v665[3] = 0LL;
                    }
                    v680 = (void *)v665[5];
                    if ( v680 )
                    {
                      v681 = GetProcessHeap();
                      HeapFree(v681, 0, v680);
                      v665[5] = 0LL;
                    }
                    v682 = GetProcessHeap();
                    HeapFree(v682, 0, v665);
                    v7 = 0LL;
                  }
                  goto LABEL_858;
                }
              }
              else
              {
LABEL_757:
                v518 = -1073741811;
              }
LABEL_758:
              v7 = 0LL;
              goto LABEL_759;
            }
          }
        }
LABEL_991:
        v447 = v454;
        goto LABEL_992;
      }
    }
    goto LABEL_990;
  }
LABEL_1000:
  v810 = v864;
  v926 = v863;
  v832 = (void *)v7;
  v890 = (int *)v898;
LABEL_1002:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v832);
  if ( v2 >= 0 && v810 == 4 )
    v865 = *v890;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v890);
  return v865 != 0;
}
