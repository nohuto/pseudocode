/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18021FB30
 * Callers:
 *     <none>
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18004CD04 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x1802263B8 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802265C8 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 */

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        CTryHarderFactory *a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // edi
  __int64 v7; // r12
  char v8; // bl
  CTryHarderFactory *v9; // r15
  int v10; // r14d
  HLOCAL v11; // rax
  int v12; // r14d
  void *v13; // r12
  void *v14; // r15
  HANDLE ProcessHeap; // rax
  void *v16; // rax
  void *v17; // r13
  size_t v18; // r15
  HANDLE v19; // rax
  void *v20; // rax
  void *v21; // rsi
  unsigned int v22; // r12d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  int v29; // r9d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  int v33; // r9d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  size_t v37; // rdx
  int v38; // r9d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  int v45; // r9d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // esi
  HANDLE v51; // rax
  void *v52; // rax
  _DWORD *v53; // r9
  _DWORD *v54; // rcx
  int v55; // eax
  __int64 v56; // rsi
  int v57; // eax
  int v58; // edx
  int v59; // r13d
  int *v60; // r9
  int v61; // eax
  __int64 v62; // rcx
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  void *v67; // rcx
  int v68; // eax
  int v69; // edx
  int *v70; // r9
  int v71; // eax
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  unsigned int *v75; // r9
  void *v76; // rsi
  HANDLE v77; // rax
  void *v78; // rsi
  HANDLE v79; // rax
  HANDLE v80; // rax
  HANDLE v81; // rax
  void *v82; // r12
  void *v83; // rsi
  HANDLE v84; // rax
  void *v85; // rax
  void *v86; // r13
  size_t v87; // r15
  HANDLE v88; // rax
  void *v89; // rax
  unsigned int v90; // r12d
  unsigned int v91; // r10d
  int v92; // eax
  unsigned int v93; // r10d
  int v94; // r11d
  int v95; // eax
  int v96; // r9d
  unsigned int v97; // r10d
  int v98; // r11d
  int v99; // eax
  int v100; // r11d
  unsigned int v101; // esi
  HANDLE v102; // rax
  void *v103; // rax
  unsigned int *v104; // r9
  unsigned int v105; // r10d
  LPVOID v106; // r11
  _DWORD *v107; // rcx
  int v108; // r9d
  void *v109; // rdx
  void *v110; // rcx
  int v111; // eax
  size_t v112; // rdx
  int *v113; // r9
  int v114; // eax
  unsigned __int64 v115; // r9
  unsigned int v116; // r10d
  int v117; // r11d
  _DWORD *v118; // r9
  _QWORD *v119; // rax
  int v120; // eax
  int v121; // edx
  int v122; // esi
  int *v123; // r9
  int v124; // eax
  __int64 v125; // rcx
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  _DWORD *v128; // r9
  __int64 v129; // r11
  void *v130; // rcx
  int v131; // eax
  int v132; // edx
  int *v133; // r9
  int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  int v140; // eax
  int v141; // edx
  int *v142; // r9
  int v143; // eax
  unsigned __int64 v144; // r9
  unsigned int v145; // r10d
  int v146; // r11d
  _DWORD *v147; // r9
  _DWORD *v148; // rcx
  int v149; // eax
  unsigned int v150; // ecx
  unsigned int v151; // r10d
  int v152; // eax
  unsigned int v153; // r10d
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  int v158; // r9d
  int v159; // eax
  int v160; // r9d
  int v161; // eax
  int v162; // r9d
  unsigned int v163; // eax
  unsigned __int8 *v164; // rsi
  unsigned int v165; // r12d
  __int64 *v166; // r9
  int v167; // r14d
  unsigned int v168; // eax
  unsigned int v169; // esi
  HANDLE v170; // rax
  char *v171; // rax
  char *v172; // rsi
  unsigned int v173; // r10d
  void *v174; // rcx
  HANDLE v175; // rax
  _QWORD *v176; // r15
  int v177; // r14d
  void *v178; // r12
  unsigned __int64 v179; // r14
  __int64 *v180; // rax
  __int64 *v181; // r13
  unsigned __int8 v182; // dl
  unsigned __int64 v183; // rcx
  __int64 *v184; // r12
  int v185; // r11d
  unsigned __int8 *v186; // r9
  unsigned int v187; // esi
  unsigned int v188; // eax
  int v189; // r11d
  char v190; // r10
  int v191; // r8d
  int v192; // ecx
  unsigned int v193; // r11d
  int v194; // ecx
  char v195; // r8
  _BYTE *v196; // rdx
  char *v197; // r12
  unsigned __int8 *v198; // rcx
  int v199; // edi
  unsigned int v200; // r15d
  int v201; // r14d
  int v202; // r10d
  int v203; // r9d
  int v204; // r11d
  int v205; // r8d
  int v206; // r11d
  int v207; // r8d
  int v208; // r11d
  unsigned int v209; // r8d
  int v210; // r11d
  int v211; // r8d
  int v212; // r11d
  int v213; // r8d
  int v214; // r11d
  int v215; // r8d
  unsigned int v216; // r11d
  unsigned int v217; // r8d
  int v218; // r11d
  int v219; // r8d
  int v220; // r11d
  int v221; // r8d
  int v222; // r11d
  int v223; // r8d
  int v224; // r11d
  int v225; // r8d
  unsigned int v226; // r11d
  int v227; // r8d
  unsigned int v228; // r14d
  HANDLE v229; // rax
  _DWORD *v230; // rax
  _DWORD *v231; // rsi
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
  const void **v253; // r15
  int v254; // r9d
  int v255; // r14d
  int v256; // r9d
  unsigned int v257; // eax
  unsigned int v258; // esi
  HANDLE v259; // rax
  _DWORD *v260; // rsi
  void *v261; // rcx
  void *v262; // rcx
  HANDLE v263; // rax
  int v264; // esi
  int v265; // eax
  int v266; // ecx
  int v267; // r9d
  unsigned int v268; // eax
  int v269; // eax
  unsigned int v270; // r9d
  unsigned int *v271; // rcx
  unsigned int v272; // r15d
  int v273; // r10d
  int v274; // r10d
  void *v275; // rax
  unsigned int *v276; // rcx
  unsigned int v277; // r15d
  int v278; // r9d
  int v279; // r10d
  int v280; // r10d
  void *v281; // rax
  int v282; // ecx
  int v283; // r11d
  unsigned int v284; // eax
  unsigned int v285; // esi
  HANDLE v286; // rax
  unsigned int *v287; // rax
  unsigned int *v288; // r15
  signed int v289; // eax
  unsigned int v290; // edx
  FARPROC v291; // rax
  int v292; // eax
  int v293; // r14d
  SIZE_T v294; // r13
  char *v295; // r12
  unsigned int *v296; // r9
  SIZE_T v297; // r14
  unsigned int *v298; // rcx
  unsigned int v299; // r9d
  unsigned int *v300; // r10
  unsigned int v301; // r8d
  SIZE_T v302; // r15
  unsigned int v303; // ecx
  HANDLE v304; // rax
  _QWORD *v305; // rsi
  HANDLE v306; // rax
  void *v307; // rax
  const void *v308; // r12
  HANDLE v309; // rax
  void *v310; // rax
  void *v311; // r14
  HANDLE v312; // rax
  void *v313; // rax
  void *v314; // r15
  HANDLE v315; // rax
  void *v316; // r15
  HANDLE v317; // rax
  void *v318; // r15
  HANDLE v319; // rax
  HANDLE v320; // rax
  _DWORD *v321; // r15
  _QWORD *v322; // rsi
  void *v323; // r15
  HANDLE v324; // rax
  void *v325; // r15
  HANDLE v326; // rax
  void *v327; // r15
  HANDLE v328; // rax
  HANDLE v329; // rax
  unsigned __int8 *v330; // r12
  unsigned __int64 v331; // r14
  DirectUI *v332; // rax
  void *v333; // rdx
  DirectUI *v334; // r15
  unsigned __int8 *v335; // r10
  DirectUI *v336; // r11
  unsigned int v337; // r9d
  int v338; // r13d
  unsigned int v339; // r12d
  int v340; // esi
  char v341; // r8
  int v342; // eax
  unsigned int v343; // esi
  unsigned int v344; // r8d
  int v345; // eax
  char v346; // cl
  int v347; // r8d
  unsigned __int64 v348; // r12
  _BYTE *v349; // r15
  int v350; // ebx
  unsigned __int8 *v351; // r14
  int v352; // r11d
  int v353; // r10d
  int v354; // eax
  int v355; // r11d
  int v356; // esi
  int v357; // r10d
  unsigned int v358; // r9d
  int v359; // esi
  unsigned int v360; // r9d
  int v361; // esi
  int v362; // r9d
  unsigned int v363; // esi
  int v364; // r9d
  int v365; // esi
  int v366; // r9d
  unsigned int v367; // esi
  int v368; // r9d
  int v369; // esi
  unsigned int v370; // r9d
  int v371; // esi
  int v372; // r9d
  int v373; // esi
  int v374; // r9d
  unsigned int v375; // r8d
  int v376; // r9d
  int v377; // r8d
  int v378; // r9d
  unsigned int v379; // r8d
  int v380; // r9d
  int v381; // eax
  int v382; // ecx
  int v383; // r9d
  int v384; // ecx
  unsigned __int64 k; // rax
  int *v386; // rsi
  int v387; // r14d
  unsigned int v388; // r9d
  int *v389; // r13
  HANDLE v390; // rax
  int v391; // r11d
  int v392; // r14d
  int v393; // r9d
  unsigned int v394; // r11d
  SIZE_T v395; // r12
  int v396; // r11d
  int v397; // r9d
  unsigned int v398; // r9d
  void *v399; // r10
  void *v400; // rsi
  void *v401; // r13
  unsigned __int64 v402; // r9
  SIZE_T v403; // r11
  int *v404; // r9
  SIZE_T v405; // r11
  int v406; // eax
  unsigned __int64 v407; // r9
  unsigned int v408; // r10d
  HANDLE v409; // rax
  void *v410; // r15
  HANDLE v411; // rax
  _QWORD *v412; // r15
  void *v413; // rsi
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  _QWORD *v424; // r15
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  HANDLE v431; // rax
  void *v432; // rsi
  HANDLE v433; // rax
  int v434; // r9d
  int *v435; // rax
  LPVOID v436; // rcx
  unsigned int v437; // r10d
  int v438; // r9d
  int v439; // r9d
  _QWORD *v440; // rax
  LPVOID v441; // rcx
  unsigned int v442; // r10d
  int v443; // r9d
  int v444; // r9d
  _DWORD *v445; // rax
  LPVOID v446; // rcx
  unsigned int v447; // r10d
  int v448; // r9d
  int v449; // r10d
  void *v450; // r11
  unsigned int *v451; // rcx
  unsigned int v452; // esi
  int v453; // r9d
  int v454; // r9d
  unsigned int *v455; // rax
  unsigned int v456; // esi
  unsigned int *v457; // rcx
  unsigned int v458; // r15d
  unsigned int v459; // r10d
  const void *v460; // r11
  int v461; // r9d
  int v462; // r9d
  _DWORD *v463; // rax
  int v464; // ecx
  void *v465; // rbx
  HANDLE v466; // rax
  void *v467; // rbx
  HANDLE v468; // rax
  HANDLE v469; // rax
  HANDLE v470; // rax
  int v471; // ebx
  int *v472; // r10
  unsigned __int64 v473; // r10
  unsigned int v474; // r9d
  int v475; // r11d
  int v476; // esi
  _DWORD *v477; // r10
  void *v478; // rcx
  unsigned int v479; // r10d
  int *v480; // r10
  unsigned __int64 v481; // r10
  unsigned int v482; // r9d
  int v483; // r11d
  int v484; // esi
  unsigned int *v485; // r10
  const void *v486; // rdx
  void *v487; // rcx
  unsigned int v488; // r10d
  int *v489; // r10
  unsigned __int64 v490; // r10
  unsigned int v491; // r9d
  int v492; // r11d
  _DWORD *v493; // r10
  _QWORD *v494; // rax
  unsigned int v495; // ecx
  unsigned int v496; // r9d
  _QWORD *v497; // r11
  _QWORD *v498; // r12
  unsigned __int64 v499; // r13
  int v500; // esi
  void *v501; // r9
  __int64 *v502; // r11
  unsigned int v503; // eax
  unsigned int v504; // esi
  HANDLE v505; // rax
  char *v506; // rax
  char *v507; // r15
  unsigned int v508; // r10d
  LPVOID v509; // rcx
  HANDLE v510; // rax
  int v511; // esi
  __int64 *v512; // r15
  int v513; // esi
  void *v514; // r13
  _BYTE *v515; // rax
  unsigned __int8 *v516; // r9
  unsigned __int8 v517; // dl
  unsigned __int64 i; // rcx
  _BYTE *v519; // r10
  int v520; // r11d
  signed int v521; // esi
  unsigned int v522; // eax
  char v523; // r11
  unsigned int v524; // edi
  int v525; // r8d
  int v526; // ecx
  unsigned int v527; // r11d
  int v528; // ecx
  char v529; // r8
  unsigned __int8 *v530; // rcx
  SIZE_T v531; // rdi
  unsigned int v532; // r12d
  int v533; // r15d
  int v534; // edx
  unsigned int v535; // r14d
  int v536; // r10d
  int v537; // r9d
  int v538; // r11d
  int v539; // r8d
  int v540; // r11d
  int v541; // r8d
  int v542; // r11d
  unsigned int v543; // r8d
  int v544; // r11d
  int v545; // r8d
  int v546; // r11d
  int v547; // r8d
  int v548; // r11d
  int v549; // r8d
  unsigned int v550; // r11d
  unsigned int v551; // r8d
  int v552; // r11d
  int v553; // r8d
  int v554; // r11d
  int v555; // r8d
  int v556; // r11d
  int v557; // r8d
  int v558; // r11d
  int v559; // r8d
  unsigned int v560; // r11d
  int v561; // r8d
  _BYTE *v562; // rcx
  void *v563; // rsi
  unsigned int v564; // r13d
  HANDLE v565; // rax
  _DWORD *v566; // rax
  _DWORD *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rax
  HANDLE v570; // rax
  _OWORD *v571; // rax
  HANDLE v572; // rax
  _QWORD *v573; // rax
  void *v574; // r13
  HANDLE v575; // rax
  void *v576; // r13
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  HANDLE v588; // rax
  const void **v589; // r15
  int v590; // esi
  int v591; // r9d
  int v592; // r9d
  unsigned int v593; // eax
  unsigned int v594; // ebx
  HANDLE v595; // rax
  _DWORD *v596; // rbx
  void *v597; // rcx
  void *v598; // rcx
  HANDLE v599; // rax
  int v600; // eax
  int v601; // ecx
  unsigned int v602; // eax
  int v603; // eax
  unsigned int v604; // r9d
  unsigned int *v605; // rcx
  int v606; // ebx
  unsigned int v607; // r15d
  int v608; // ebx
  void *v609; // rax
  unsigned int *v610; // rcx
  int v611; // ebx
  unsigned int v612; // r15d
  int v613; // r9d
  int v614; // ebx
  void *v615; // rax
  int v616; // ecx
  int v617; // r10d
  int v618; // r11d
  unsigned int v619; // eax
  unsigned int v620; // ebx
  HANDLE v621; // rax
  unsigned int *v622; // rax
  unsigned int *v623; // rbx
  signed int LastError; // eax
  unsigned int v625; // edx
  FARPROC ProcAddress; // rax
  int v627; // eax
  int v628; // esi
  SIZE_T v629; // r13
  unsigned int *v630; // rcx
  unsigned int *v631; // r9
  SIZE_T v632; // rsi
  unsigned int *v633; // rcx
  unsigned int v634; // r9d
  unsigned int *v635; // r10
  unsigned int v636; // r8d
  SIZE_T v637; // r15
  unsigned int v638; // ecx
  HANDLE v639; // rax
  _QWORD *v640; // rax
  _QWORD *v641; // rbx
  char *v642; // r12
  HANDLE v643; // rax
  void *v644; // rax
  char *v645; // r12
  HANDLE v646; // rax
  void *v647; // rax
  const void *v648; // rsi
  HANDLE v649; // rax
  void *v650; // rax
  void *v651; // r15
  HANDLE v652; // rax
  void *v653; // r15
  HANDLE v654; // rax
  void *v655; // r15
  HANDLE v656; // rax
  HANDLE v657; // rax
  _QWORD *v658; // rbx
  void *v659; // r15
  HANDLE v660; // rax
  void *v661; // r15
  HANDLE v662; // rax
  void *v663; // r15
  HANDLE v664; // rax
  HANDLE v665; // rax
  unsigned __int64 v666; // r13
  unsigned __int64 v667; // rsi
  DirectUI *v668; // rax
  unsigned __int64 v669; // rdx
  int v670; // r11d
  DirectUI *v671; // r15
  unsigned __int8 *v672; // r9
  _BYTE *v673; // r10
  int v674; // r13d
  unsigned int v675; // r8d
  int v676; // ebx
  char v677; // di
  int v678; // eax
  unsigned int v679; // ebx
  int v680; // eax
  char v681; // cl
  int v682; // ebx
  int v683; // r15d
  _BYTE *v684; // r12
  SIZE_T v685; // rdx
  unsigned __int8 *v686; // r14
  unsigned int v687; // esi
  int v688; // r10d
  int v689; // r9d
  int v690; // eax
  int v691; // r10d
  int v692; // r11d
  int v693; // r9d
  int v694; // r8d
  int v695; // r11d
  unsigned int v696; // r8d
  int v697; // r11d
  int v698; // r8d
  unsigned int v699; // r11d
  unsigned int v700; // r8d
  int v701; // r11d
  int v702; // r8d
  unsigned int v703; // r11d
  int v704; // r8d
  int v705; // r11d
  unsigned int v706; // r8d
  int v707; // r11d
  int v708; // r8d
  int v709; // r11d
  int v710; // r8d
  int v711; // r11d
  int v712; // r8d
  int v713; // r11d
  int v714; // r8d
  unsigned int v715; // r11d
  int v716; // r8d
  int v717; // ecx
  unsigned __int64 j; // rax
  DirectUI *v719; // rbx
  int v720; // edi
  unsigned int v721; // r9d
  _DWORD *v722; // r13
  HANDLE v723; // rax
  int v724; // esi
  int v725; // r9d
  SIZE_T v726; // r15
  int v727; // r10d
  int v728; // r9d
  unsigned int v729; // r9d
  void *v730; // r11
  const void *v731; // rbx
  void *v732; // r13
  void *v733; // r9
  SIZE_T v734; // r11
  int *v735; // r9
  SIZE_T v736; // r11
  int v737; // eax
  unsigned __int64 v738; // r9
  unsigned int v739; // r10d
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  _QWORD *v743; // r15
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  unsigned int *v764; // rbx
  unsigned int v765; // r9d
  int v766; // r10d
  int *v767; // rax
  __int64 v768; // r10
  int v769; // r9d
  int v770; // r9d
  _QWORD *v771; // rax
  CTryHarderFactory *v772; // rcx
  int v774; // [rsp+30h] [rbp-D0h]
  int v775; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  void *v778; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v779; // [rsp+48h] [rbp-B8h]
  int v780[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *v781; // [rsp+58h] [rbp-A8h]
  LPVOID v782; // [rsp+60h] [rbp-A0h]
  size_t v783; // [rsp+68h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-90h]
  size_t v785; // [rsp+78h] [rbp-88h] BYREF
  int v786; // [rsp+80h] [rbp-80h]
  int v787; // [rsp+84h] [rbp-7Ch]
  unsigned int v788; // [rsp+88h] [rbp-78h]
  unsigned int v789; // [rsp+8Ch] [rbp-74h]
  int v790; // [rsp+90h] [rbp-70h]
  int v791; // [rsp+94h] [rbp-6Ch]
  int v792; // [rsp+98h] [rbp-68h]
  unsigned int v793; // [rsp+9Ch] [rbp-64h]
  unsigned int v794; // [rsp+A0h] [rbp-60h]
  size_t pcchLength; // [rsp+A8h] [rbp-58h] BYREF
  size_t v796; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v797; // [rsp+B8h] [rbp-48h]
  int v798; // [rsp+C0h] [rbp-40h] BYREF
  SIZE_T v799; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v800; // [rsp+D0h] [rbp-30h]
  int v801; // [rsp+D4h] [rbp-2Ch]
  SIZE_T v802; // [rsp+D8h] [rbp-28h]
  LPVOID v803; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T v804; // [rsp+E8h] [rbp-18h] BYREF
  void *v805; // [rsp+F0h] [rbp-10h] BYREF
  int v806; // [rsp+F8h] [rbp-8h]
  unsigned int v807; // [rsp+FCh] [rbp-4h]
  unsigned int v808; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v809; // [rsp+104h] [rbp+4h] BYREF
  __int64 *v810; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v811; // [rsp+110h] [rbp+10h]
  LPVOID v812; // [rsp+118h] [rbp+18h]
  int v813; // [rsp+120h] [rbp+20h]
  int v814; // [rsp+124h] [rbp+24h]
  LPVOID v815; // [rsp+128h] [rbp+28h] BYREF
  void *v816; // [rsp+130h] [rbp+30h]
  int v817; // [rsp+138h] [rbp+38h]
  int v818; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v819; // [rsp+140h] [rbp+40h]
  int v820; // [rsp+144h] [rbp+44h]
  int v821; // [rsp+148h] [rbp+48h]
  int v822; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v823; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v824; // [rsp+154h] [rbp+54h]
  unsigned int v825; // [rsp+158h] [rbp+58h]
  unsigned int v826; // [rsp+160h] [rbp+60h]
  unsigned int v827; // [rsp+164h] [rbp+64h]
  unsigned int v828; // [rsp+168h] [rbp+68h]
  int v829; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v830; // [rsp+170h] [rbp+70h]
  void *v831; // [rsp+178h] [rbp+78h]
  void *v832; // [rsp+180h] [rbp+80h] BYREF
  int v833; // [rsp+188h] [rbp+88h]
  unsigned int v834; // [rsp+18Ch] [rbp+8Ch] BYREF
  DirectUI *v835; // [rsp+190h] [rbp+90h]
  DirectUI *v836; // [rsp+198h] [rbp+98h]
  int Instance; // [rsp+1A0h] [rbp+A0h]
  unsigned int v838; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v839; // [rsp+1A8h] [rbp+A8h]
  unsigned int v840; // [rsp+1ACh] [rbp+ACh]
  unsigned int v841; // [rsp+1B0h] [rbp+B0h] BYREF
  int v842; // [rsp+1B4h] [rbp+B4h]
  unsigned __int64 v843; // [rsp+1B8h] [rbp+B8h]
  LPVOID v844; // [rsp+1C0h] [rbp+C0h]
  unsigned int v845; // [rsp+1C8h] [rbp+C8h]
  unsigned int v846; // [rsp+1CCh] [rbp+CCh]
  unsigned int v847; // [rsp+1D0h] [rbp+D0h]
  int v848; // [rsp+1D4h] [rbp+D4h]
  int v849; // [rsp+1D8h] [rbp+D8h]
  LPVOID v850; // [rsp+1E0h] [rbp+E0h]
  LPVOID v851; // [rsp+1E8h] [rbp+E8h]
  int v852; // [rsp+1F0h] [rbp+F0h]
  int v853; // [rsp+1F4h] [rbp+F4h]
  unsigned int v854; // [rsp+1F8h] [rbp+F8h]
  int *v855; // [rsp+200h] [rbp+100h] BYREF
  int v856; // [rsp+208h] [rbp+108h]
  int v857; // [rsp+210h] [rbp+110h]
  int v858; // [rsp+218h] [rbp+118h]
  int v859; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v860; // [rsp+220h] [rbp+120h]
  int v861; // [rsp+224h] [rbp+124h]
  int v862; // [rsp+228h] [rbp+128h]
  LPVOID v863; // [rsp+230h] [rbp+130h]
  int v864; // [rsp+238h] [rbp+138h]
  int v865; // [rsp+23Ch] [rbp+13Ch]
  LPVOID v866; // [rsp+240h] [rbp+140h]
  int v867; // [rsp+248h] [rbp+148h]
  unsigned int v868; // [rsp+24Ch] [rbp+14Ch]
  int v869; // [rsp+250h] [rbp+150h]
  int v870; // [rsp+254h] [rbp+154h]
  int v871; // [rsp+258h] [rbp+158h]
  unsigned int v872; // [rsp+260h] [rbp+160h]
  unsigned int v873; // [rsp+264h] [rbp+164h]
  unsigned int v874; // [rsp+268h] [rbp+168h]
  int v875; // [rsp+26Ch] [rbp+16Ch]
  unsigned __int64 v876; // [rsp+270h] [rbp+170h]
  unsigned __int64 v877; // [rsp+278h] [rbp+178h]
  unsigned __int64 v878; // [rsp+280h] [rbp+180h]
  size_t v879; // [rsp+288h] [rbp+188h]
  size_t v880; // [rsp+290h] [rbp+190h]
  unsigned __int64 v881; // [rsp+298h] [rbp+198h]
  unsigned __int64 v882; // [rsp+2A0h] [rbp+1A0h]
  void *v883; // [rsp+2A8h] [rbp+1A8h]
  _QWORD *v884; // [rsp+2B0h] [rbp+1B0h]
  CTryHarderFactory *v885; // [rsp+2B8h] [rbp+1B8h]
  __int64 v886; // [rsp+2C0h] [rbp+1C0h]
  size_t v887; // [rsp+2C8h] [rbp+1C8h]
  size_t Size; // [rsp+2D0h] [rbp+1D0h]
  void *Src; // [rsp+2D8h] [rbp+1D8h]
  void *v890; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v891; // [rsp+2E8h] [rbp+1E8h]
  int v892; // [rsp+2F0h] [rbp+1F0h]
  int v893; // [rsp+2F4h] [rbp+1F4h]
  SIZE_T v894; // [rsp+2F8h] [rbp+1F8h]
  __int64 v895; // [rsp+300h] [rbp+200h]
  __int64 *v896; // [rsp+308h] [rbp+208h]
  __int64 v897; // [rsp+310h] [rbp+210h]
  void *v898; // [rsp+318h] [rbp+218h]
  void *v899; // [rsp+320h] [rbp+220h]
  HMODULE phModule; // [rsp+328h] [rbp+228h] BYREF
  int *v901; // [rsp+330h] [rbp+230h]
  _QWORD *v902; // [rsp+338h] [rbp+238h]
  _DWORD *v903; // [rsp+340h] [rbp+240h]
  void *v904; // [rsp+348h] [rbp+248h]
  unsigned int *v905; // [rsp+350h] [rbp+250h]
  _DWORD *v906; // [rsp+358h] [rbp+258h]
  __int64 v907; // [rsp+360h] [rbp+260h]
  void *v908; // [rsp+368h] [rbp+268h]
  void *v909; // [rsp+370h] [rbp+270h]
  unsigned __int64 v910; // [rsp+378h] [rbp+278h]
  unsigned __int64 v911; // [rsp+380h] [rbp+280h]
  __int64 *v912; // [rsp+388h] [rbp+288h]
  SIZE_T v913; // [rsp+390h] [rbp+290h]
  __int64 *v914; // [rsp+398h] [rbp+298h]
  __int64 v915; // [rsp+3A0h] [rbp+2A0h]
  __int64 *v916; // [rsp+3A8h] [rbp+2A8h]
  __int64 v917; // [rsp+3B0h] [rbp+2B0h]
  void *v918; // [rsp+3B8h] [rbp+2B8h]
  void *v919; // [rsp+3C0h] [rbp+2C0h]
  HMODULE hModule; // [rsp+3C8h] [rbp+2C8h] BYREF
  unsigned int v921; // [rsp+3D0h] [rbp+2D0h]
  _QWORD v922[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  unsigned int v923; // [rsp+3E8h] [rbp+2E8h]
  unsigned int v924; // [rsp+3ECh] [rbp+2ECh]
  int v925; // [rsp+3F0h] [rbp+2F0h]
  _QWORD v926[2]; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v927; // [rsp+408h] [rbp+308h]
  unsigned int v928; // [rsp+40Ch] [rbp+30Ch]
  int v929; // [rsp+410h] [rbp+310h]
  _QWORD *v930; // [rsp+418h] [rbp+318h]
  int *v931; // [rsp+420h] [rbp+320h]
  __int64 v932; // [rsp+428h] [rbp+328h]
  struct IObjectCollection *v933; // [rsp+430h] [rbp+330h] BYREF
  void *v934; // [rsp+438h] [rbp+338h] BYREF
  unsigned __int64 v935; // [rsp+440h] [rbp+340h]
  int v936; // [rsp+448h] [rbp+348h]

  v5 = a5;
  v6 = a3;
  v842 = a3;
  v886 = a4;
  v7 = a4;
  v885 = a1;
  *a5 = 0LL;
  v8 = (char)a2;
  v9 = a1;
  v884 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v933);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    if ( (v8 & 1) == 0 )
      goto LABEL_1021;
    v855 = 0LL;
    v813 = 0;
    v848 = 0;
    v815 = 0LL;
    v833 = 0;
    v847 = 0;
    v11 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v815, (__int64)v11);
    v883 = v815;
    if ( !v815 )
    {
      v12 = -2147024882;
LABEL_1001:
      v471 = v829;
LABEL_1002:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
      if ( v12 >= 0 )
      {
        if ( v471 == 4 )
        {
          v936 = *v855;
          goto LABEL_1015;
        }
      }
      else
      {
        switch ( v12 )
        {
          case -805306316:
            v12 = -1073418222;
LABEL_1005:
            v813 = v12;
LABEL_1015:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v855);
            if ( v813 >= 0 && v936 )
            {
              v10 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v9, v933, v6, v780);
              if ( v10 < 0 )
              {
LABEL_1023:
                ((void (__fastcall *)(struct IObjectCollection *))v933->lpVtbl->Release)(v933);
                return (unsigned int)v10;
              }
              if ( v780[0] < v6 )
                v10 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v772, v933, v6, v780[0]);
            }
            else
            {
              v10 = Instance;
            }
LABEL_1021:
            if ( v10 >= 0 )
              v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v933->lpVtbl->QueryInterface)(
                      v933,
                      v7,
                      v5);
            goto LABEL_1023;
          case -805306139:
          case -1073425151:
            v12 = -1073418201;
            break;
          case -805306306:
            v12 = -1073418200;
            goto LABEL_1005;
        }
        if ( v12 != -2147024774 )
          goto LABEL_1005;
      }
      v813 = -1073418210;
      goto LABEL_1015;
    }
    *(_QWORD *)v780 = 0LL;
    v811 = 0LL;
    v812 = 0LL;
    v13 = 0LL;
    lpMem = 0LL;
    Src = &unk_18067BBC0;
    v14 = 0LL;
    v849 = 0;
    v814 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v801 = -1;
    v17 = v16;
    if ( !v16 )
    {
      v12 = -1073741801;
      v774 = -1073741801;
      goto LABEL_86;
    }
    memcpy_0(v16, Src, Size);
    v18 = (unsigned int)Size;
    v13 = v17;
    v781 = v17;
    v887 = 8LL;
    v890 = &unk_18067BB00;
    v19 = GetProcessHeap();
    v20 = HeapAlloc(v19, 8u, 8uLL);
    v816 = v20;
    v21 = v20;
    if ( !v20 )
    {
      v12 = -1073741801;
      v774 = -1073741801;
LABEL_85:
      v14 = *(void **)v780;
LABEL_86:
      v783 = 0LL;
      v76 = lpMem;
      if ( lpMem )
      {
        v77 = GetProcessHeap();
        HeapFree(v77, 0, v76);
        lpMem = 0LL;
      }
      v811 = 0LL;
      v78 = v812;
      if ( v812 )
      {
        v79 = GetProcessHeap();
        HeapFree(v79, 0, v78);
        v812 = 0LL;
      }
      if ( v13 )
      {
        v80 = GetProcessHeap();
        HeapFree(v80, 0, v13);
      }
      if ( v14 )
      {
        v81 = GetProcessHeap();
        HeapFree(v81, 0, v14);
      }
      if ( v12 < 0 )
      {
        v6 = v842;
        v5 = v884;
        v9 = v885;
        v7 = v886;
        goto LABEL_1001;
      }
      if ( !v833 )
      {
LABEL_632:
        v471 = v848;
        v6 = v842;
        v5 = v884;
        v9 = v885;
        v7 = v886;
        v921 = v847;
        v855 = (int *)v883;
        v815 = 0LL;
        goto LABEL_1002;
      }
      v782 = 0LL;
      v843 = 0LL;
      v844 = 0LL;
      v82 = 0LL;
      v797 = 0LL;
      v908 = &unk_18067BBC0;
      v83 = 0LL;
      v829 = 0;
      v879 = 160LL;
      v84 = GetProcessHeap();
      v85 = HeapAlloc(v84, 8u, 0xA0uLL);
      v86 = v85;
      if ( !v85 )
      {
LABEL_624:
        v796 = 0LL;
        v465 = v797;
        if ( v797 )
        {
          v466 = GetProcessHeap();
          HeapFree(v466, 0, v465);
          v797 = 0LL;
        }
        v843 = 0LL;
        v467 = v844;
        if ( v844 )
        {
          v468 = GetProcessHeap();
          HeapFree(v468, 0, v467);
          v844 = 0LL;
        }
        if ( v82 )
        {
          v469 = GetProcessHeap();
          HeapFree(v469, 0, v82);
        }
        if ( v83 )
        {
          v470 = GetProcessHeap();
          HeapFree(v470, 0, v83);
        }
        goto LABEL_632;
      }
      memcpy_0(v85, v908, v879);
      v87 = (unsigned int)v879;
      v82 = v86;
      v935 = (unsigned __int64)v86;
      v909 = &unk_18067BB00;
      v880 = 8LL;
      v88 = GetProcessHeap();
      v89 = HeapAlloc(v88, 8u, 8uLL);
      v799 = (SIZE_T)v89;
      v83 = v89;
      if ( !v89 )
      {
LABEL_623:
        v83 = v782;
        goto LABEL_624;
      }
      memcpy_0(v89, v909, v880);
      v90 = v880;
      v782 = v83;
      v910 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0
        || (v828 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, (int *)&dwBytes) < 0)
        || (int)RtlUIntAdd(v91, v87, (int *)&dwBytes_4) < 0
        || (v828 = dwBytes_4, v92 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v94 | v92) < 0)
        || (int)RtlUIntAdd(v93, v90, (int *)&dwBytes_4) < 0
        || (v828 = dwBytes_4, v95 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v98 | v95) < 0)
        || (int)RtlUIntAdd(v97, v96 + 8, (int *)&dwBytes_4) < 0
        || (v828 = dwBytes_4, v99 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v100 | v99) < 0) )
      {
        v82 = v86;
        goto LABEL_624;
      }
      HIDWORD(v796) = dwBytes;
      v101 = dwBytes;
      v102 = GetProcessHeap();
      v103 = HeapAlloc(v102, 8u, v101);
      if ( !v103 )
        goto LABEL_622;
      v797 = v103;
      LODWORD(v796) = 0;
      v871 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v103, 4LL, (unsigned __int64 *)&v805) < 0
        || v104 + 2 > (unsigned int *)((char *)v104 + HIDWORD(v796)) )
      {
        goto LABEL_622;
      }
      v107 = v805;
      *v104 = v105;
      *v107 = v871;
      v108 = v796 + 1;
      LODWORD(v796) = v796 + 1;
      if ( (_DWORD)v87 )
      {
        if ( v797 == v106 )
        {
          if ( (int)RtlUIntAdd(v105, v87, (int *)&dwBytes_4) < 0 )
            goto LABEL_622;
          v872 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v796), dwBytes_4, (int *)&v796 + 1) < 0 )
            goto LABEL_622;
          v108 = v796 + 1;
          LODWORD(v796) = v796 + 1;
          goto LABEL_642;
        }
        v472 = (int *)v797;
        pcchLength = (size_t)v797;
        if ( v108 )
        {
          while ( (int)RtlUIntAdd(4u, *v472, (int *)&dwBytes_4) >= 0 )
          {
            v872 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v473, dwBytes_4, &pcchLength) < 0 )
              break;
            v472 = (int *)pcchLength;
            if ( v475 + 1 >= v474 )
              goto LABEL_637;
          }
          goto LABEL_622;
        }
LABEL_637:
        v476 = RtlULongLongAdd((unsigned __int64)v472, 4LL, (unsigned __int64 *)&v805);
        if ( v476 < 0 || (char *)v477 + v87 + 4 > (char *)v797 + HIDWORD(v796) )
          goto LABEL_622;
        v478 = v805;
        *v477 = v87;
        memcpy_0(v478, v86, v87);
        v108 = v796 + 1;
        v106 = 0LL;
        LODWORD(v796) = v796 + 1;
        v105 = 4;
      }
      else
      {
        v476 = -1073741811;
      }
      if ( v476 < 0 )
        goto LABEL_622;
LABEL_642:
      if ( v90 )
      {
        if ( v797 == v106 )
        {
          if ( (int)RtlUIntAdd(v105, v90, (int *)&dwBytes_4) < 0 )
            goto LABEL_622;
          v873 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v796), dwBytes_4, (int *)&v796 + 1) < 0 )
            goto LABEL_622;
          v108 = v796 + 1;
          LODWORD(v796) = v796 + 1;
          goto LABEL_657;
        }
        v480 = (int *)v797;
        pcchLength = (size_t)v797;
        if ( v108 )
        {
          while ( (int)RtlUIntAdd(4u, *v480, (int *)&dwBytes_4) >= 0 )
          {
            v873 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v481, dwBytes_4, &pcchLength) < 0 )
              break;
            v480 = (int *)pcchLength;
            if ( v483 + 1 >= v482 )
              goto LABEL_651;
          }
          goto LABEL_622;
        }
LABEL_651:
        v484 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (unsigned __int64 *)&v805);
        if ( v484 < 0 || (char *)v485 + v90 + 4 > (char *)v797 + HIDWORD(v796) )
          goto LABEL_622;
        v486 = (const void *)v799;
        v487 = v805;
        *v485 = v90;
        memcpy_0(v487, v486, v90);
        v108 = v796 + 1;
        LODWORD(v796) = v796 + 1;
        v106 = 0LL;
      }
      else
      {
        v484 = -1073741811;
      }
      if ( v484 < 0 )
        goto LABEL_622;
      v479 = 4;
LABEL_657:
      v911 = v910;
      if ( v797 == v106 )
      {
        if ( (int)RtlUIntAdd(v479, 8, (int *)&dwBytes_4) < 0 )
          goto LABEL_622;
        v874 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v796), dwBytes_4, (int *)&v796 + 1) < 0 )
          goto LABEL_622;
      }
      else
      {
        v489 = (int *)v797;
        pcchLength = (size_t)v797;
        if ( v108 )
        {
          while ( (int)RtlUIntAdd(4u, *v489, (int *)&dwBytes_4) >= 0 )
          {
            v874 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v490, dwBytes_4, &pcchLength) < 0 )
              break;
            v489 = (int *)pcchLength;
            if ( v492 + 1 >= v491 )
              goto LABEL_665;
          }
          goto LABEL_622;
        }
LABEL_665:
        if ( (int)RtlULongLongAdd((unsigned __int64)v489, 4LL, (unsigned __int64 *)&v805) < 0
          || v493 + 3 > (_DWORD *)((char *)v797 + HIDWORD(v796)) )
        {
          goto LABEL_622;
        }
        v494 = v805;
        *v493 = 8;
        v488 = 4;
        *v494 = v911;
      }
      LODWORD(v796) = v796 + 1;
      if ( (int)RtlUIntAdd(v488, v488, (int *)&dwBytes_4) >= 0 )
      {
        v875 = dwBytes_4;
        if ( (int)RtlUIntAdd(v495, 8, &v798) >= 0 )
        {
          v875 = v798;
          if ( (int)RtlUIntAdd(v496, v798, (int *)&dwBytes_4) >= 0 )
          {
            v780[0] = dwBytes_4;
            v498 = v497;
            dwBytes_4 = (unsigned int)v497;
            v778 = v497;
            v499 = (unsigned int)v497;
            v851 = v497;
            pcchLength = (size_t)v497;
            v815 = v497;
            v800 = (unsigned int)v497;
            v785 = (size_t)v497;
            v816 = v497;
            v826 = (unsigned int)v497;
            v881 = __rdtsc();
            v809 = 8;
            v500 = RtlUIntAdd(8u, SHIDWORD(v796), (int *)&v809);
            if ( v500 >= 0 )
            {
              v503 = (v809 + 7) & 0xFFFFFFF8;
              if ( v503 >= v809 )
              {
                v809 = (v809 + 7) & 0xFFFFFFF8;
                v504 = v503;
                v505 = GetProcessHeap();
                v506 = (char *)HeapAlloc(v505, 8u, v504);
                v502 = 0LL;
                v507 = v506;
                if ( v506 )
                {
                  v803 = v506;
                  *(_DWORD *)v506 = v796;
                  v500 = RtlULongLongAdd((unsigned __int64)v506, 4LL, (unsigned __int64 *)&v803);
                  if ( v500 < 0
                    || (v509 = v803,
                        *(_DWORD *)v803 = HIDWORD(v796),
                        v500 = RtlULongLongAdd((unsigned __int64)v509, v508, (unsigned __int64 *)&v803),
                        v500 < 0) )
                  {
                    v501 = v498;
                  }
                  else
                  {
                    *(_QWORD *)&v507[v809 - 8] = v881;
                    memcpy_0(v803, v797, HIDWORD(v796));
                    v499 = v809;
                    v502 = 0LL;
                    v501 = v507;
                    v778 = v507;
                    v507 = 0LL;
                  }
                  if ( v507 )
                  {
                    v510 = GetProcessHeap();
                    HeapFree(v510, 0, v507);
                    v501 = v778;
                    v502 = 0LL;
                  }
                }
                else
                {
                  v500 = -1073741801;
                  v501 = v498;
                }
              }
              else
              {
                v500 = -1073741675;
              }
            }
            v511 = v500 | 0x10000000;
            if ( v511 < 0 )
              goto LABEL_955;
            v914 = v502;
            v512 = v502;
            v915 = (__int64)v502;
            v916 = v502;
            v917 = (__int64)v502;
            v866 = v502;
            v913 = (SIZE_T)v502;
            v810 = v502;
            if ( v501 )
            {
              v831 = (void *)v499;
              if ( v499 && (v804 = v499 + 8, v515 = DirectUI::HAlloc((DirectUI *)(v499 + 8)), (v832 = v515) != 0LL) )
              {
                v516 = (unsigned __int8 *)v778;
                v517 = 0;
                v779 = 0;
                for ( i = 0LL; i < v499; ++i )
                  v517 ^= *((_BYTE *)v778 + i);
                v779 = v517;
                v519 = v515;
                v934 = (void *)0xC81ECB17B1B54A58LL;
                v520 = -1;
                v794 = 0;
                v790 = -1;
                dwBytes = 0;
                v521 = 0;
                v788 = 0;
                v522 = v499 & 7;
                if ( (v499 & 7) != 0 )
                {
                  v788 = 0;
                  dwBytes = 0;
                  v523 = 56;
                  v524 = 0;
                  do
                  {
                    v525 = *v516++;
                    if ( v521 >= 4 )
                    {
                      v526 = (v525 << v523) | dwBytes;
                      dwBytes = v526;
                    }
                    else
                    {
                      v526 = dwBytes;
                      v524 |= v525 << (v523 - 32);
                    }
                    ++v521;
                    v523 -= 8;
                  }
                  while ( v521 < (int)v522 );
                  v788 = v524;
                  v521 = v524 ^ 0xB17A307A;
                  v527 = v526 ^ 0x42F6B18D;
                  v794 = v524 ^ 0xB17A307A;
                  v790 = v526 ^ 0x42F6B18D;
                  v528 = 0;
                  if ( (v499 & 7) != 0 )
                  {
                    do
                    {
                      v799 = (SIZE_T)(v519 + 1);
                      if ( v528 >= 4 )
                      {
                        v527 = __ROL4__(v527, 8);
                        v529 = v527;
                      }
                      else
                      {
                        v521 = __ROL4__(v521, 8);
                        v529 = v521;
                      }
                      *v519 = v529;
                      ++v528;
                      v519 = (_BYTE *)v799;
                    }
                    while ( v528 < (int)v522 );
                    v521 = v794;
                    v527 = v790;
                  }
                  if ( v522 <= 4 )
                  {
                    v520 = 0;
                    v790 = 0;
                    if ( v522 < 4 )
                    {
                      v521 = (unsigned int)v521 >> (8 * (4 - v522)) << (8 * (4 - v522));
                      v794 = v521;
                    }
                  }
                  else
                  {
                    v520 = v527 >> (8 * (8 - v522)) << (8 * (8 - v522));
                    v790 = v520;
                  }
                }
                v799 = v499 >> 3;
                if ( v499 >> 3 )
                {
                  v530 = v516 + 2;
                  v531 = v799;
                  v532 = dwBytes;
                  v533 = v788;
                  v534 = WORD2(v934);
                  LODWORD(v781) = WORD1(v934);
                  v535 = HIDWORD(v934) ^ 0xB1B54A58;
                  v803 = v519 + 7;
                  do
                  {
                    v536 = v530[1] | ((*v530 | ((*(v530 - 1) | (*(v530 - 2) << 8)) << 8)) << 8);
                    v537 = v530[5] | ((v530[4] | ((v530[3] | (v530[2] << 8)) << 8)) << 8);
                    v799 = (SIZE_T)(v530 + 8);
                    v538 = v537 ^ v520;
                    v539 = HIDWORD(v934) ^ v521 ^ v536 ^ (v538 - 19032);
                    v540 = (__ROR4__(v539, 7) + WORD1(v934) * __ROR4__(v521 ^ v536 ^ (v538 - 19032), 15)) ^ v538;
                    v541 = (v534 * __ROR4__(v540 - 1313519016, 9) - __ROR4__(v540, 10)) ^ v539;
                    v542 = (__ROL4__(v541, 5) + HIWORD(v934) * __ROL4__(v541 ^ v534, 4)) ^ v540;
                    v543 = (HIDWORD(v934) - (v542 ^ 0xB1B54A58)) ^ v541;
                    v544 = (WORD1(v934) * (v543 - 19032) - (v543 >> 6)) ^ v542;
                    v545 = (19032 * (v534 ^ __ROR4__(v544, 15))) ^ v543;
                    v546 = (v534 * (HIWORD(v934) + __ROR4__(~v545, 3))) ^ v544;
                    v547 = (v546 - 19032 - HIDWORD(v934)) ^ v545;
                    v548 = ((_DWORD)v781 * (v547 ^ HIWORD(v934))) ^ __ROR4__(v547, 10) ^ v546;
                    v549 = __ROR4__(v548, 3) ^ (v534 * __ROL4__(v548 ^ 0x4A58, 6)) ^ v547;
                    v550 = (19032 * (__ROR4__(v549, 15) - HIWORD(v934))) ^ v548;
                    v551 = (v550 >> 15) ^ (19032 * __ROL4__(v550 - v534, 3)) ^ (v550 >> 1) ^ (19032
                                                                                            * (v550 ^ HIWORD(v934))) ^ v549;
                    v552 = (WORD1(v934) * (v551 - v534) - (v551 >> 13)) ^ v550;
                    v553 = __ROR4__(v552, 11) ^ (v534 * __ROR4__(-1313519016 - v552, 9)) ^ v551;
                    v554 = (v553 - HIWORD(v934) + 1313519016) ^ v552;
                    v555 = (19032 * (v554 ^ WORD1(v934)) - __ROR4__(v554, 7)) ^ v553;
                    v556 = (WORD1(v934) * __ROL4__(v555 ^ HIWORD(v934), 4) - __ROR4__(v555, 16)) ^ v554;
                    v557 = (__ROR4__(v556, 4) + v534 * __ROR4__(-1313519016 - v556, 10)) ^ v555;
                    v558 = __ROR4__(v557, 9) ^ (HIWORD(v934) * __ROR4__(v557 + 1313519016, 4)) ^ v556;
                    v559 = (19032 * __ROL4__(HIDWORD(v934) ^ v558, 8) - __ROL4__(v558, 2)) ^ v557;
                    v560 = (WORD1(v934) * __ROR4__(HIDWORD(v934) - v559, 11) - __ROR4__(v559, 12)) ^ v558;
                    v561 = (v560 >> 8) ^ (v534 * (v560 ^ WORD1(v934))) ^ v559;
                    v562 = v803;
                    v794 = v533 ^ v561;
                    v533 = v536;
                    v790 = v532 ^ v535 ^ v561 ^ v560;
                    v532 = v537;
                    *((char *)v803 - 4) = v794;
                    v794 = __ROR4__(v794, 8);
                    *v562 = v790;
                    v790 = __ROR4__(v790, 8);
                    *(v562 - 5) = v794;
                    v794 = __ROR4__(v794, 8);
                    *(v562 - 1) = v790;
                    v790 = __ROR4__(v790, 8);
                    *(v562 - 6) = v794;
                    v794 = __ROR4__(v794, 8);
                    *(v562 - 2) = v790;
                    v790 = __ROR4__(v790, 8);
                    *(v562 - 7) = v794;
                    *(v562 - 3) = v790;
                    v521 = __ROR4__(v794, 8);
                    v520 = __ROR4__(v790, 8);
                    v803 = v562 + 8;
                    v530 = (unsigned __int8 *)v799;
                    v794 = v521;
                    v790 = v520;
                    --v531;
                  }
                  while ( v531 );
                  v517 = v779;
                  v12 = v774;
                  v512 = v810;
                  v498 = (_QWORD *)v785;
                  v499 = (unsigned __int64)v831;
                }
                v563 = v832;
                *(_QWORD *)((char *)v832 + v499) = v517;
                v564 = v804;
                v913 = v804;
                v866 = v563;
                v915 = 8LL;
                v914 = &qword_18067BBB0;
                v917 = 160LL;
                v916 = (__int64 *)xmmword_18067BB10;
                v565 = GetProcessHeap();
                v566 = HeapAlloc(v565, 8u, 0x30uLL);
                v567 = v566;
                if ( v566 )
                {
                  *v566 = v564;
                  v568 = GetProcessHeap();
                  v569 = HeapAlloc(v568, 8u, v564);
                  if ( v569 )
                  {
                    *((_QWORD *)v567 + 1) = v569;
                    memcpy_0(v569, v563, v564);
                    v567[4] = 160;
                    v570 = GetProcessHeap();
                    v571 = HeapAlloc(v570, 8u, 0xA0uLL);
                    v514 = 0LL;
                    if ( !v571 )
                      goto LABEL_714;
                    *((_QWORD *)v567 + 3) = v571;
                    *v571 = xmmword_18067BB10[0];
                    v571[1] = xmmword_18067BB10[1];
                    v571[2] = xmmword_18067BB10[2];
                    v571[3] = xmmword_18067BB10[3];
                    v571[4] = xmmword_18067BB10[4];
                    v571[5] = xmmword_18067BB10[5];
                    v571[6] = xmmword_18067BB10[6];
                    v571[7] = xmmword_18067BB10[7];
                    v571[8] = xmmword_18067BB10[8];
                    v571[9] = xmmword_18067BB10[9];
                    v567[8] = 8;
                    v572 = GetProcessHeap();
                    v573 = HeapAlloc(v572, 8u, 8uLL);
                    if ( v573 )
                    {
                      *((_QWORD *)v567 + 5) = v573;
                      v512 = (__int64 *)v567;
                      *v573 = qword_18067BBB0;
                      v513 = 0;
                      v567 = 0LL;
                    }
                    else
                    {
LABEL_714:
                      v513 = -1073741801;
                    }
                  }
                  else
                  {
                    v513 = -1073741801;
                    v514 = 0LL;
                  }
                  if ( v567 )
                  {
                    v574 = (void *)*((_QWORD *)v567 + 1);
                    if ( v574 )
                    {
                      v575 = GetProcessHeap();
                      HeapFree(v575, 0, v574);
                      *((_QWORD *)v567 + 1) = 0LL;
                    }
                    v576 = (void *)*((_QWORD *)v567 + 3);
                    if ( v576 )
                    {
                      v577 = GetProcessHeap();
                      HeapFree(v577, 0, v576);
                      *((_QWORD *)v567 + 3) = 0LL;
                    }
                    v514 = (void *)*((_QWORD *)v567 + 5);
                    if ( v514 )
                    {
                      v578 = GetProcessHeap();
                      HeapFree(v578, 0, v514);
                      v514 = 0LL;
                      *((_QWORD *)v567 + 5) = 0LL;
                    }
                    v579 = GetProcessHeap();
                    HeapFree(v579, 0, v567);
                  }
                }
                else
                {
                  v513 = -1073741801;
                  v514 = 0LL;
                }
                if ( v513 >= 0 )
                {
                  v851 = v512;
                  v512 = (__int64 *)v514;
                }
              }
              else
              {
                v513 = -1073741823;
                v514 = 0LL;
              }
              v580 = v866;
              if ( v866 )
              {
                v581 = GetProcessHeap();
                HeapFree(v581, 0, v580);
                v866 = v514;
              }
              if ( v512 )
              {
                v582 = (void *)v512[1];
                if ( v582 )
                {
                  v583 = GetProcessHeap();
                  HeapFree(v583, 0, v582);
                  v512[1] = (__int64)v514;
                }
                v584 = (void *)v512[3];
                if ( v584 )
                {
                  v585 = GetProcessHeap();
                  HeapFree(v585, 0, v584);
                  v512[3] = (__int64)v514;
                }
                v586 = (void *)v512[5];
                if ( v586 )
                {
                  v587 = GetProcessHeap();
                  HeapFree(v587, 0, v586);
                  v512[5] = (__int64)v514;
                }
                v588 = GetProcessHeap();
                HeapFree(v588, 0, v512);
              }
            }
            else
            {
              v513 = -1073741811;
              v514 = 0LL;
            }
            v511 = v513 | 0x10000000;
            if ( v511 < 0 )
              goto LABEL_955;
            v589 = (const void **)v851;
            dwBytes = 4;
            v590 = RtlUIntAdd(4u, *(_DWORD *)v851, (int *)&dwBytes);
            if ( v590 < 0
              || (v590 = RtlUIntAdd(dwBytes, v591, (int *)&dwBytes), v590 < 0)
              || (v590 = RtlUIntAdd(dwBytes, *((_DWORD *)v589 + 4), (int *)&dwBytes), v590 < 0)
              || (v590 = RtlUIntAdd(dwBytes, v592, (int *)&dwBytes), v590 < 0) )
            {
              v593 = v827;
            }
            else
            {
              v590 = RtlUIntAdd(dwBytes, *((_DWORD *)v589 + 8), (int *)&dwBytes);
              v593 = v827;
              if ( v590 >= 0 )
                v593 = dwBytes;
              v827 = v593;
            }
            if ( v590 >= 0 )
            {
              v594 = v593;
              v595 = GetProcessHeap();
              v596 = HeapAlloc(v595, 8u, v594);
              if ( v596 )
              {
                *v596 = *(_DWORD *)v589;
                v934 = v596;
                v590 = RtlULongLongAdd((unsigned __int64)v596, 4LL, (unsigned __int64 *)&v934);
                if ( v590 >= 0 )
                {
                  memcpy_0(v934, v589[1], *(unsigned int *)v589);
                  v590 = RtlULongLongAdd((unsigned __int64)v934, *(unsigned int *)v589, (unsigned __int64 *)&v934);
                  if ( v590 >= 0 )
                  {
                    v597 = v934;
                    *(_DWORD *)v934 = *((_DWORD *)v589 + 4);
                    v590 = RtlULongLongAdd((unsigned __int64)v597, 4LL, (unsigned __int64 *)&v934);
                    if ( v590 >= 0 )
                    {
                      memcpy_0(v934, v589[3], *((unsigned int *)v589 + 4));
                      v590 = RtlULongLongAdd(
                               (unsigned __int64)v934,
                               *((unsigned int *)v589 + 4),
                               (unsigned __int64 *)&v934);
                      if ( v590 >= 0 )
                      {
                        v598 = v934;
                        *(_DWORD *)v934 = *((_DWORD *)v589 + 8);
                        v590 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (unsigned __int64 *)&v934);
                        if ( v590 >= 0 )
                        {
                          memcpy_0(v934, v589[5], *((unsigned int *)v589 + 8));
                          v590 = RtlULongLongAdd(
                                   (unsigned __int64)v934,
                                   *((unsigned int *)v589 + 8),
                                   (unsigned __int64 *)&v934);
                          if ( v590 >= 0 )
                          {
                            pcchLength = (size_t)v596;
                            v596 = v514;
                            dwBytes_4 = v827;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v596 )
                {
                  v599 = GetProcessHeap();
                  HeapFree(v599, 0, v596);
                }
              }
              else
              {
                v590 = -1073741801;
              }
            }
            v511 = v590 | 0x10000000;
            if ( v511 < 0 )
              goto LABEL_955;
            v918 = v514;
            v852 = (int)v514;
            v919 = v514;
            v853 = (int)v514;
            v834 = 8;
            v600 = RtlUIntAdd(8u, v780[0], (int *)&v834);
            v511 = v600 | 0x10000000;
            if ( v600 >= 0 )
            {
              v602 = (v834 + 7) & 0xFFFFFFF8;
              if ( v602 >= v834 )
              {
                v841 = (v834 + 7) & 0xFFFFFFF8;
                v603 = RtlUIntAdd(v602, v601, (int *)&v841);
                v604 = v845;
                v511 = v603;
                if ( v603 >= 0 )
                  v604 = v841;
                v845 = v604;
              }
              else
              {
                v511 = -1073741675;
              }
              if ( v511 < 0 )
                goto LABEL_955;
              if ( v797 == v514 || (unsigned int)v796 <= 1 )
                goto LABEL_768;
              v605 = (unsigned int *)v797;
              v606 = (int)v514;
              v934 = v797;
              while ( 1 )
              {
                v607 = *v605;
                v511 = RtlULongLongAdd((unsigned __int64)v605, 4LL, (unsigned __int64 *)&v934);
                if ( v511 < 0 )
                  break;
                v511 = RtlULongLongAdd((unsigned __int64)v934, v607, (unsigned __int64 *)&v934);
                if ( v511 < 0 )
                  break;
                v605 = (unsigned int *)v934;
                if ( ++v606 )
                {
                  v608 = *(_DWORD *)v934;
                  v511 = RtlULongLongAdd((unsigned __int64)v934, 4LL, (unsigned __int64 *)&v934);
                  if ( v511 >= 0 )
                  {
                    v609 = v934;
                    v852 = v608;
                    if ( !v608 )
                      v609 = v514;
                    v918 = v609;
                  }
                  break;
                }
              }
              if ( v511 < 0 )
                goto LABEL_955;
              if ( (unsigned int)v796 <= 2 )
              {
LABEL_768:
                v511 = -1073741811;
              }
              else
              {
                v610 = (unsigned int *)v797;
                v611 = (int)v514;
                v934 = v797;
                while ( 1 )
                {
                  v612 = *v610;
                  v511 = RtlULongLongAdd((unsigned __int64)v610, 4LL, (unsigned __int64 *)&v934);
                  if ( v511 < 0 )
                    break;
                  v511 = RtlULongLongAdd((unsigned __int64)v934, v612, (unsigned __int64 *)&v934);
                  if ( v511 < 0 )
                    break;
                  v610 = (unsigned int *)v934;
                  if ( (unsigned int)++v611 >= 2 )
                  {
                    v614 = *(_DWORD *)v934;
                    v511 = RtlULongLongAdd((unsigned __int64)v934, 4LL, (unsigned __int64 *)&v934);
                    if ( v511 >= 0 )
                    {
                      v615 = v934;
                      v853 = v614;
                      if ( !v614 )
                        v615 = v514;
                      v919 = v615;
                    }
                    break;
                  }
                }
                if ( v511 < 0 )
                  goto LABEL_955;
                dwBytes = 4;
                v511 = RtlUIntAdd(4u, v613, (int *)&dwBytes);
                if ( v511 < 0
                  || (v511 = RtlUIntAdd(dwBytes, v616, (int *)&dwBytes), v511 < 0)
                  || (v511 = RtlUIntAdd(dwBytes, v617, (int *)&dwBytes), v511 < 0)
                  || (v511 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v511 < 0) )
                {
                  v619 = v846;
                }
                else
                {
                  v511 = RtlUIntAdd(dwBytes, v618, (int *)&dwBytes);
                  v619 = v846;
                  if ( v511 >= 0 )
                    v619 = dwBytes;
                  v846 = v619;
                }
                if ( v511 < 0 )
                  goto LABEL_955;
                if ( v619 > 0x400000 )
                {
                  v511 = -2147418113;
LABEL_955:
                  v741 = v778;
                  if ( v778 )
                  {
                    v742 = GetProcessHeap();
                    HeapFree(v742, 0, v741);
                  }
                  v743 = v851;
                  if ( v851 )
                  {
                    v744 = (void *)*((_QWORD *)v851 + 1);
                    if ( v744 )
                    {
                      v745 = GetProcessHeap();
                      HeapFree(v745, 0, v744);
                      v743[1] = 0LL;
                    }
                    v746 = (void *)v743[3];
                    if ( v746 )
                    {
                      v747 = GetProcessHeap();
                      HeapFree(v747, 0, v746);
                      v743[3] = 0LL;
                    }
                    v748 = (void *)v743[5];
                    if ( v748 )
                    {
                      v749 = GetProcessHeap();
                      HeapFree(v749, 0, v748);
                      v743[5] = 0LL;
                    }
                    v750 = GetProcessHeap();
                    HeapFree(v750, 0, v743);
                    v851 = 0LL;
                  }
                  v751 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v752 = GetProcessHeap();
                    HeapFree(v752, 0, v751);
                  }
                  v753 = v815;
                  if ( v815 )
                  {
                    v754 = GetProcessHeap();
                    HeapFree(v754, 0, v753);
                  }
                  if ( v498 )
                  {
                    v755 = (void *)v498[1];
                    if ( v755 )
                    {
                      v756 = GetProcessHeap();
                      HeapFree(v756, 0, v755);
                      v498[1] = 0LL;
                    }
                    v757 = (void *)v498[3];
                    if ( v757 )
                    {
                      v758 = GetProcessHeap();
                      HeapFree(v758, 0, v757);
                      v498[3] = 0LL;
                    }
                    v759 = (void *)v498[5];
                    if ( v759 )
                    {
                      v760 = GetProcessHeap();
                      HeapFree(v760, 0, v759);
                      v498[5] = 0LL;
                    }
                    v761 = GetProcessHeap();
                    HeapFree(v761, 0, v498);
                  }
                  v762 = v816;
                  if ( v816 )
                  {
                    v763 = GetProcessHeap();
                    HeapFree(v763, 0, v762);
                  }
                  if ( v511 >= 0 )
                  {
                    if ( (_DWORD)v843 )
                    {
                      v764 = (unsigned int *)v844;
                      if ( v844 )
                      {
                        pcchLength = (size_t)v844;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v844, 4LL, &pcchLength) >= 0 )
                        {
                          v767 = (int *)pcchLength;
                          v893 = v766;
                          if ( !v766 )
                            v767 = 0LL;
                          v931 = v767;
                          if ( v766 == 4 )
                          {
                            v829 = *v767;
                            if ( v829 >= 0 && v765 > 1 )
                            {
                              v778 = v764;
                              v768 = 4LL;
                              while ( (int)RtlULongLongAdd((unsigned __int64)v764, v768, (unsigned __int64 *)&v778) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)v778, *v764, (unsigned __int64 *)&v778) >= 0 )
                              {
                                if ( v769 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v778, v768, (unsigned __int64 *)&v778) >= 0 )
                                  {
                                    v771 = v778;
                                    v892 = v770;
                                    if ( !v770 )
                                      v771 = 0LL;
                                    v930 = v771;
                                    if ( v770 == 8 )
                                      v932 = *v771;
                                  }
                                  break;
                                }
                                v764 = (unsigned int *)v778;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v82 = (void *)v935;
                  v83 = v782;
                  goto LABEL_624;
                }
                v800 = v619;
              }
            }
            if ( v511 < 0 )
              goto LABEL_955;
            v620 = v800;
            v621 = GetProcessHeap();
            v622 = (unsigned int *)HeapAlloc(v621, 8u, v620);
            if ( v622 )
            {
              v623 = v622;
              v815 = v622;
              v511 = 0x10000000;
            }
            else
            {
              v623 = (unsigned int *)v815;
              v511 = -805306345;
            }
            if ( v511 < 0 )
              goto LABEL_955;
            if ( !pcchLength || !v623 )
            {
              v511 = -2147024809;
              goto LABEL_955;
            }
            v922[0] = pcchLength;
            v923 = dwBytes_4;
            v924 = v800;
            v922[1] = v623;
            v925 = (int)v514;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v627 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v922);
              v625 = v800;
              v511 = v627 | 0x10000000;
              if ( v627 >= 0 )
                v625 = v924;
              v800 = v625;
            }
            else
            {
              LastError = GetLastError();
              v511 = LastError;
              if ( LastError > 0 )
                v511 = (unsigned __int16)LastError | 0x80070000;
              if ( v511 >= 0 )
                v511 = -2147467259;
              v625 = v800;
            }
            if ( v511 == -805306333 )
            {
              v511 = -2147024774;
              goto LABEL_955;
            }
            if ( v511 < 0 )
              goto LABEL_955;
            v803 = v514;
            if ( v625 < 4 )
            {
              v628 = -1073741762;
              goto LABEL_879;
            }
            v629 = *v623;
            v630 = v623 + 1;
            if ( v623 + 1 < v623 )
              goto LABEL_877;
            if ( v625 - 4 < (unsigned int)v629 )
            {
LABEL_826:
              v628 = -1073741762;
LABEL_878:
              v514 = 0LL;
              goto LABEL_879;
            }
            v631 = (unsigned int *)((char *)v630 + v629);
            v832 = (char *)v630 + v629;
            if ( (unsigned int *)((char *)v630 + v629) < v630 || (unsigned int)v629 >= 0xFFFFFFFC )
              goto LABEL_877;
            if ( v625 - ((_DWORD)v629 + 4) < 4 )
              goto LABEL_826;
            v632 = *v631;
            v633 = v631 + 1;
            if ( v631 + 1 < v631 )
              goto LABEL_877;
            v634 = v629 + 8;
            if ( (int)v629 + 8 < (unsigned int)(v629 + 4) )
              goto LABEL_877;
            if ( v625 - v634 < (unsigned int)v632 )
              goto LABEL_826;
            v635 = (unsigned int *)((char *)v633 + v632);
            if ( (unsigned int *)((char *)v633 + v632) < v633 )
              goto LABEL_877;
            v636 = v632 + v634;
            if ( (unsigned int)v632 + v634 < v634 )
              goto LABEL_877;
            if ( v625 - v636 < 4 )
              goto LABEL_826;
            v637 = *v635;
            v799 = (SIZE_T)(v635 + 1);
            if ( v635 + 1 < v635 )
              goto LABEL_877;
            v638 = v636 + 4;
            if ( v636 + 4 < v636 )
              goto LABEL_877;
            if ( v625 - v638 < (unsigned int)v637 )
              goto LABEL_826;
            if ( (unsigned int)v637 + v638 < v638 )
            {
LABEL_877:
              v628 = -1073741675;
              goto LABEL_878;
            }
            if ( v625 != (_DWORD)v637 + v638 || (unsigned int)(v629 + v632 + v637) + 12LL != v625 )
              goto LABEL_826;
            v639 = GetProcessHeap();
            v640 = HeapAlloc(v639, 8u, 0x30uLL);
            v641 = v640;
            if ( !v640 )
            {
              v628 = -1073741801;
              v514 = 0LL;
LABEL_867:
              v498 = v803;
              v658 = 0LL;
              if ( v628 < 0 )
              {
                v658 = v803;
                v498 = 0LL;
              }
              v785 = (size_t)v498;
              if ( v658 )
              {
                v659 = (void *)v658[1];
                if ( v659 )
                {
                  v660 = GetProcessHeap();
                  HeapFree(v660, 0, v659);
                  v658[1] = 0LL;
                }
                v661 = (void *)v658[3];
                if ( v661 )
                {
                  v662 = GetProcessHeap();
                  HeapFree(v662, 0, v661);
                  v658[3] = 0LL;
                }
                v663 = (void *)v658[5];
                if ( v663 )
                {
                  v664 = GetProcessHeap();
                  HeapFree(v664, 0, v663);
                  v658[5] = 0LL;
                }
                v665 = GetProcessHeap();
                HeapFree(v665, 0, v658);
                v785 = (size_t)v498;
              }
LABEL_879:
              v511 = v628 | 0x10000000;
              if ( v511 < 0 )
                goto LABEL_955;
              v882 = (unsigned __int64)v514;
              v836 = (DirectUI *)v514;
              if ( !v498 || (v666 = v498[1], (v810 = (__int64 *)v666) == 0LL) || !*(_DWORD *)v498 )
              {
                v511 = -805306355;
                goto LABEL_955;
              }
              v667 = *(unsigned int *)v498 - 8LL;
              v832 = (void *)v667;
              v668 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v667);
              v670 = 0;
              v799 = (SIZE_T)v668;
              v671 = v668;
              if ( !v668 )
              {
                v719 = v836;
                goto LABEL_917;
              }
              v934 = (void *)0x7F1137FAB69605ELL;
              v792 = 0;
              LOBYTE(v669) = 0;
              v779 = 0;
              v672 = (unsigned __int8 *)v666;
              v673 = v668;
              v674 = 0;
              v675 = v667 & 7;
              if ( (v667 & 7) != 0 )
              {
                v787 = -1;
                v676 = 0;
                v801 = 0;
                v677 = 56;
                do
                {
                  v678 = *v672++;
                  if ( v670 >= 4 )
                    v676 |= v678 << v677;
                  else
                    v674 |= v678 << (v677 - 32);
                  ++v670;
                  v677 -= 8;
                }
                while ( v670 < (int)v675 );
                v801 = v676;
                v679 = v676 ^ 0x699A899C;
                v670 = v674 ^ 0x92F65A5;
                v787 = v679;
                v792 = v674 ^ 0x92F65A5;
                v680 = 0;
                if ( (v667 & 7) != 0 )
                {
                  do
                  {
                    v804 = (SIZE_T)(v673 + 1);
                    if ( v680 >= 4 )
                    {
                      v679 = __ROL4__(v679, 8);
                      v681 = v679;
                    }
                    else
                    {
                      v670 = __ROL4__(v670, 8);
                      v681 = v670;
                    }
                    *v673 = v681;
                    ++v680;
                    v673 = (_BYTE *)v804;
                  }
                  while ( v680 < (int)v675 );
                  v670 = v792;
                  v679 = v787;
                }
                if ( v675 <= 4 )
                {
                  v787 = 0;
                  v682 = 0;
                  if ( v675 < 4 )
                  {
                    v670 = (unsigned int)v670 >> (8 * (4 - v675)) << (8 * (4 - v675));
                    v792 = v670;
                  }
LABEL_903:
                  v804 = v667 >> 3;
                  if ( v667 >> 3 )
                  {
                    v683 = HIDWORD(v934);
                    v684 = v673 + 7;
                    v685 = v804;
                    v686 = v672 + 2;
                    v780[0] = WORD2(v934);
                    v687 = HIDWORD(v934) ^ 0xAB69605E;
                    LODWORD(v781) = WORD1(v934);
                    dwBytes = 24670;
                    do
                    {
                      v688 = *(v686 - 1) | (*(v686 - 2) << 8);
                      v689 = v686[2] << 8;
                      v690 = *v686;
                      v686 += 8;
                      v691 = *(v686 - 7) | ((v690 | (v688 << 8)) << 8);
                      v692 = v691 ^ v670;
                      v693 = *(v686 - 3) | ((*(v686 - 4) | ((*(v686 - 5) | v689) << 8)) << 8);
                      v694 = v692 ^ v693 ^ v682 ^ v687;
                      v695 = (__ROL4__(v694, 10) + v780[0] * __ROL4__(v694 + 1419157410, 5)) ^ v692;
                      v696 = (WORD1(v934) * __ROR4__(v683 + v695, 9) - __ROL4__(v695, 2)) ^ v694;
                      v697 = (dwBytes * (v696 - v780[0]) - (v696 >> 13)) ^ v695;
                      v698 = (HIWORD(v934) * __ROL4__(v697 ^ WORD1(v934), 6) - __ROL4__(v697, 2)) ^ v696;
                      v699 = (v683 - (v698 ^ 0xAB69605E)) ^ v697;
                      v700 = ((_DWORD)v781 * (v699 ^ v780[0])) ^ __ROR4__(v699, 6) ^ v698;
                      v701 = (__ROL4__(v700, 2) + dwBytes * __ROR4__(v683 + v700, 15)) ^ v699;
                      v702 = (HIWORD(v934) * __ROR4__(v701 + 1419157410, 14) - __ROL4__(v701, 8)) ^ v700;
                      v703 = __ROR4__(v702, 10) ^ (v780[0] * __ROR4__(v702 ^ 0xAB69605E, 12)) ^ v701;
                      v704 = (v703 >> 10) ^ (WORD1(v934) * (v703 ^ HIWORD(v934))) ^ v702;
                      v705 = (HIWORD(v934) * (dwBytes + __ROR4__(~v704, 5))) ^ v703;
                      v706 = (v705 - HIWORD(v934)) ^ 0xAB69605E ^ v704;
                      v707 = ((v706 >> 2) + v780[0] * __ROL4__(v706 ^ HIWORD(v934), 2)) ^ v705;
                      v708 = (__ROL4__(v707, 7) + WORD1(v934) * __ROR4__(v707 - v683, 6)) ^ v706;
                      v709 = (dwBytes * (v708 ^ v780[0]) + __ROR4__(v708, 9)) ^ v707;
                      v710 = (__ROL4__(v709, 7) + HIWORD(v934) * __ROL4__(v709 ^ WORD1(v934), 5)) ^ v708;
                      v711 = v710 ^ v687 ^ v709;
                      v712 = (v780[0] * (__ROR4__(v711, 3) - WORD1(v934))) ^ v710;
                      v713 = (dwBytes * __ROR4__(v712 - v683, 1) - __ROR4__(v712, 6)) ^ v711;
                      v714 = (__ROL4__(v713, 14) + HIWORD(v934) * __ROL4__(v713 - 1419157410, 3)) ^ v712;
                      v715 = (v780[0] * __ROL4__(v714 - 1419157410, 15) - __ROR4__(v714, 14)) ^ v713;
                      v716 = (v715 >> 3) ^ (WORD1(v934) * (v715 ^ dwBytes)) ^ v714;
                      v787 = v801 ^ v716;
                      v801 = v693;
                      v717 = v674 ^ __ROL4__(v716, 2) ^ (dwBytes * __ROL4__(v716 ^ v683, 4));
                      v674 = v691;
                      v792 = v717 ^ v715;
                      *(v684 - 4) = v717 ^ v715;
                      v792 = __ROR4__(v792, 8);
                      *v684 = v787;
                      v684 += 8;
                      v787 = __ROR4__(v787, 8);
                      *(v684 - 13) = v792;
                      v792 = __ROR4__(v792, 8);
                      *(v684 - 9) = v787;
                      v787 = __ROR4__(v787, 8);
                      *(v684 - 14) = v792;
                      v792 = __ROR4__(v792, 8);
                      *(v684 - 10) = v787;
                      v787 = __ROR4__(v787, 8);
                      *(v684 - 15) = v792;
                      *(v684 - 11) = v787;
                      v670 = __ROR4__(v792, 8);
                      v682 = __ROR4__(v787, 8);
                      v792 = v670;
                      v787 = v682;
                      --v685;
                    }
                    while ( v685 );
                    v669 = v779;
                    v12 = v774;
                    v498 = (_QWORD *)v785;
                    v667 = (unsigned __int64)v832;
                    v671 = (DirectUI *)v799;
                  }
                  for ( j = 0LL; j < v667; ++j )
                    LOBYTE(v669) = *((_BYTE *)v671 + j) ^ v669;
                  if ( (unsigned __int8)v669 == *(__int64 *)((char *)v810 + v667) )
                  {
                    v719 = v671;
                    v882 = v667;
                    v836 = v671;
                    v671 = 0LL;
                    v720 = 0;
                  }
                  else
                  {
                    v719 = v836;
                    v720 = -1073425151;
                  }
                  if ( v671 )
                  {
                    DirectUI::HFree(v671, (void *)v669);
                    v719 = v836;
                  }
                  if ( v720 >= 0 )
                  {
                    v721 = v882;
                    v722 = v719;
                    v816 = v719;
                    v511 = 0x10000000;
                    v719 = 0LL;
                    v826 = v882;
                    v836 = 0LL;
                    goto LABEL_918;
                  }
LABEL_917:
                  v721 = v826;
                  v511 = -805306367;
                  v722 = v816;
LABEL_918:
                  if ( v719 )
                  {
                    v723 = GetProcessHeap();
                    HeapFree(v723, 0, v719);
                    v721 = v826;
                    v836 = 0LL;
                  }
                  if ( v511 < 0 )
                    goto LABEL_955;
                  dwBytes = 0;
                  v785 = (size_t)v722;
                  if ( v721 >= 4 )
                  {
                    LODWORD(v781) = *v722;
                    v724 = RtlULongLongAdd((unsigned __int64)v722, 4LL, &v785);
                    if ( v724 < 0 )
                      goto LABEL_954;
                    v724 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                    if ( v724 < 0 )
                      goto LABEL_954;
                    if ( v725 - dwBytes >= 4 )
                    {
                      v726 = *(unsigned int *)v785;
                      v724 = RtlULongLongAdd(v785, 4LL, &v785);
                      if ( v724 < 0 )
                        goto LABEL_954;
                      v724 = RtlUIntAdd(dwBytes, v727, (int *)&dwBytes);
                      if ( v724 < 0 )
                        goto LABEL_954;
                      if ( v728 - dwBytes >= (unsigned int)v726 )
                      {
                        v724 = RtlUIntAdd(dwBytes, v726, (int *)&dwBytes);
                        if ( v724 < 0 )
                          goto LABEL_954;
                        v731 = (const void *)v785;
                        if ( (unsigned __int64)v722 + v729 >= v726 + v785
                          && (unsigned __int64)v722 + v729 - v726 - v785 < 8 )
                        {
                          v801 = (int)v730;
                          v732 = v730;
                          v724 = (int)v730;
                          if ( !v785 )
                            goto LABEL_943;
                          v724 = RtlULongLongAdd(v785, (unsigned int)v726, &v804);
                          if ( v724 < 0 )
                            goto LABEL_951;
                          v734 = v804;
                          if ( (unsigned __int64)v731 < v804 )
                          {
                            do
                            {
                              v724 = RtlULongLongAdd((unsigned __int64)v733, 4LL, &v804);
                              if ( v724 < 0 )
                                goto LABEL_954;
                              if ( v804 > v736 )
                                goto LABEL_946;
                              v737 = RtlUIntAdd(4u, *v735, v780);
                              v724 = v737;
                              if ( v737 >= 0 )
                                v739 = v780[0];
                              v854 = v739;
                              if ( v737 < 0 )
                                goto LABEL_954;
                              v724 = RtlULongLongAdd(v738, v739, (unsigned __int64 *)&v832);
                              if ( v724 < 0 )
                                goto LABEL_954;
                              v733 = v832;
                              if ( (unsigned __int64)v832 > v734 )
                                goto LABEL_946;
                              ++v801;
                            }
                            while ( (unsigned __int64)v832 < v734 );
                          }
                          if ( v733 == (void *)v734 )
                          {
LABEL_943:
                            if ( (_DWORD)v726 )
                            {
                              v740 = GetProcessHeap();
                              v732 = HeapAlloc(v740, 8u, v726);
                              if ( !v732 )
                              {
                                v724 = -1073741801;
                                goto LABEL_951;
                              }
                              v724 = 0;
                            }
                            if ( v731 )
                              memcpy_0(v732, v731, v726);
                            v843 = __PAIR64__(v726, v801);
                            v844 = v732;
LABEL_951:
                            if ( v724 < 0 || (_DWORD)v781 == (_DWORD)v843 )
                              goto LABEL_954;
                            goto LABEL_953;
                          }
LABEL_946:
                          v724 = -1073741811;
LABEL_954:
                          v511 = v724 | 0x10000000;
                          goto LABEL_955;
                        }
                      }
                    }
                  }
LABEL_953:
                  v724 = -1073741762;
                  goto LABEL_954;
                }
                v682 = v679 >> (8 * (8 - v675)) << (8 * (8 - v675));
              }
              else
              {
                v682 = 0;
              }
              v787 = v682;
              goto LABEL_903;
            }
            v642 = (char *)v815 + 4;
            if ( v815 == (LPVOID)-4LL )
            {
              v514 = 0LL;
              *(_DWORD *)v640 = 0;
              v640[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v640 = v629;
              v643 = GetProcessHeap();
              v644 = HeapAlloc(v643, 8u, v629);
              if ( !v644 )
              {
                v628 = -1073741801;
                v514 = 0LL;
                goto LABEL_859;
              }
              v641[1] = v644;
              memcpy_0(v644, v642, v629);
              v514 = 0LL;
            }
            v645 = (char *)v832 + 4;
            if ( v832 == (void *)-4LL )
            {
              *((_DWORD *)v641 + 4) = 0;
              v641[3] = 0LL;
            }
            else
            {
              *((_DWORD *)v641 + 4) = v632;
              v646 = GetProcessHeap();
              v647 = HeapAlloc(v646, 8u, v632);
              if ( !v647 )
              {
LABEL_851:
                v628 = -1073741801;
                goto LABEL_859;
              }
              v641[3] = v647;
              memcpy_0(v647, v645, v632);
            }
            v648 = (const void *)v799;
            if ( v799 )
            {
              *((_DWORD *)v641 + 8) = v637;
              v649 = GetProcessHeap();
              v650 = HeapAlloc(v649, 8u, v637);
              if ( !v650 )
                goto LABEL_851;
              v641[5] = v650;
              memcpy_0(v650, v648, v637);
            }
            else
            {
              *((_DWORD *)v641 + 8) = 0;
              v641[5] = 0LL;
            }
            v803 = v641;
            v628 = 0;
            v641 = 0LL;
LABEL_859:
            if ( v641 )
            {
              v651 = (void *)v641[1];
              if ( v651 )
              {
                v652 = GetProcessHeap();
                HeapFree(v652, 0, v651);
                v641[1] = 0LL;
              }
              v653 = (void *)v641[3];
              if ( v653 )
              {
                v654 = GetProcessHeap();
                HeapFree(v654, 0, v653);
                v641[3] = 0LL;
              }
              v655 = (void *)v641[5];
              if ( v655 )
              {
                v656 = GetProcessHeap();
                HeapFree(v656, 0, v655);
                v641[5] = 0LL;
              }
              v657 = GetProcessHeap();
              HeapFree(v657, 0, v641);
            }
            goto LABEL_867;
          }
        }
      }
LABEL_622:
      v82 = v86;
      goto LABEL_623;
    }
    memcpy_0(v20, v890, v887);
    v22 = v887;
    *(_QWORD *)v780 = v21;
    v878 = __rdtsc();
    dwBytes = 0;
    v23 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v24 = v806;
    v12 = v23;
    v774 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v806 = v24;
    if ( v23 < 0 )
      goto LABEL_28;
    v25 = RtlUIntAdd(0, v24, (int *)&dwBytes);
    v12 = v25 | 0x10000000;
    v774 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_28;
    v26 = RtlUIntAdd(4u, v18, (int *)&dwBytes_4);
    v774 = v26;
    v12 = v26;
    if ( v26 >= 0 )
      v27 = dwBytes_4;
    v806 = v27;
    if ( v26 < 0 )
      goto LABEL_28;
    v28 = RtlUIntAdd(dwBytes, v27, (int *)&dwBytes);
    v12 = v29 | v28;
    v774 = v29 | v28;
    if ( (v29 | v28) < 0 )
      goto LABEL_28;
    v30 = RtlUIntAdd(4u, v22, (int *)&dwBytes_4);
    v774 = v30;
    v12 = v30;
    if ( v30 >= 0 )
      v31 = dwBytes_4;
    v806 = v31;
    if ( v30 < 0 )
      goto LABEL_28;
    v32 = RtlUIntAdd(dwBytes, v31, (int *)&dwBytes);
    v12 = v33 | v32;
    v774 = v33 | v32;
    if ( (v33 | v32) < 0 )
      goto LABEL_28;
    v34 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
    v774 = v34;
    v12 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v806 = v35;
    if ( v34 < 0
      || (v36 = RtlUIntAdd(dwBytes, v35, (int *)&dwBytes), v12 = v38 | v36, v774 = v38 | v36, (v38 | v36) < 0) )
    {
LABEL_28:
      v13 = v17;
      goto LABEL_85;
    }
    if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v37, &pcchLength) < 0 )
    {
      v12 = -1073741762;
LABEL_27:
      v774 = v12;
      goto LABEL_28;
    }
    v39 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
    v774 = v39;
    v12 = v39;
    if ( v39 >= 0 )
      v40 = dwBytes_4;
    v806 = v40;
    if ( v39 < 0 )
      goto LABEL_28;
    v41 = RtlUIntAdd(dwBytes, v40, (int *)&dwBytes);
    v12 = v41 | 0x10000000;
    v774 = v41 | 0x10000000;
    if ( v41 < 0 )
      goto LABEL_28;
    v42 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v774 = v42;
    v12 = v42;
    if ( v42 >= 0 )
      v43 = dwBytes_4;
    v806 = v43;
    if ( v42 < 0 )
      goto LABEL_28;
    v44 = RtlUIntAdd(dwBytes, v43, (int *)&dwBytes);
    v12 = v45 | v44;
    v774 = v45 | v44;
    if ( (v45 | v44) < 0 )
      goto LABEL_28;
    v46 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v774 = v46;
    v12 = v46;
    if ( v46 >= 0 )
      v47 = dwBytes_4;
    v806 = v47;
    if ( v46 < 0 )
      goto LABEL_28;
    v48 = RtlUIntAdd(dwBytes, v47, (int *)&dwBytes);
    v12 = v49 | v48;
    v774 = v49 | v48;
    if ( (v49 | v48) < 0 )
      goto LABEL_28;
    HIDWORD(v783) = dwBytes;
    v50 = dwBytes;
    v51 = GetProcessHeap();
    v52 = HeapAlloc(v51, 8u, v50);
    if ( !v52 )
    {
      v12 = -1073741801;
      goto LABEL_27;
    }
    lpMem = v52;
    LODWORD(v783) = 0;
    v856 = 0;
    v12 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (unsigned __int64 *)&v805);
    v774 = v12;
    if ( v12 < 0 )
      goto LABEL_28;
    if ( v53 + 2 > (_DWORD *)((char *)v53 + HIDWORD(v783)) )
    {
LABEL_45:
      v12 = -1073741789;
      goto LABEL_27;
    }
    v54 = v805;
    *v53 = 4;
    *v54 = v856;
    v55 = v783 + 1;
    LODWORD(v783) = v783 + 1;
    if ( (_DWORD)v18 )
    {
      if ( !lpMem )
      {
        v56 = 4LL;
        v57 = RtlUIntAdd(4u, v18, (int *)&dwBytes_4);
        v58 = v817;
        v59 = 0;
        v774 = v57;
        v12 = v57;
        if ( v57 >= 0 )
          v58 = dwBytes_4;
        v817 = v58;
        if ( v57 >= 0 )
        {
          v774 = RtlUIntAdd(HIDWORD(v783), v58, (int *)&v783 + 1);
          v12 = v774;
          if ( v774 >= 0 )
          {
            LODWORD(v783) = v783 + 1;
            goto LABEL_65;
          }
        }
LABEL_64:
        if ( v12 < 0 )
        {
LABEL_84:
          v13 = v781;
          goto LABEL_85;
        }
LABEL_65:
        if ( v22 )
        {
          if ( lpMem )
          {
            v70 = (int *)lpMem;
            v785 = (size_t)lpMem;
            if ( (_DWORD)v783 )
            {
              while ( 1 )
              {
                v71 = RtlUIntAdd(v56, *v70, (int *)&dwBytes_4);
                v774 = v71;
                v12 = v71;
                if ( v71 >= 0 )
                  v73 = dwBytes_4;
                v818 = v73;
                if ( v71 < 0 )
                  break;
                v774 = RtlULongLongAdd(v72, v73, &v785);
                v12 = v774;
                if ( v774 < 0 )
                  break;
                v70 = (int *)v785;
                if ( v74 + 1 >= (unsigned int)v783 )
                  goto LABEL_80;
              }
            }
            else
            {
LABEL_80:
              v774 = RtlULongLongAdd((unsigned __int64)v70, v56, (unsigned __int64 *)&v805);
              v12 = v774;
              if ( v774 >= 0 )
              {
                if ( (char *)v75 + v22 + 4 > (char *)lpMem + HIDWORD(v783) )
                  goto LABEL_82;
                v109 = v816;
                v110 = v805;
                *v75 = v22;
                memcpy_0(v110, v109, v22);
                LODWORD(v783) = v783 + 1;
              }
            }
          }
          else
          {
            v68 = RtlUIntAdd(v56, v22, (int *)&dwBytes_4);
            v69 = v818;
            v12 = v68;
            v774 = v68;
            if ( v68 >= 0 )
              v69 = dwBytes_4;
            v818 = v69;
            if ( v68 >= 0 )
            {
              v774 = RtlUIntAdd(HIDWORD(v783), v69, (int *)&v783 + 1);
              v12 = v774;
              if ( v774 >= 0 )
              {
                LODWORD(v783) = v783 + 1;
                goto LABEL_117;
              }
            }
          }
        }
        else
        {
          v12 = -1073741811;
          v774 = -1073741811;
        }
        if ( v12 < 0 )
          goto LABEL_84;
LABEL_117:
        v891 = v878;
        if ( lpMem )
        {
          v113 = (int *)lpMem;
          v785 = (size_t)lpMem;
          if ( (_DWORD)v783 )
          {
            while ( 1 )
            {
              v114 = RtlUIntAdd(v56, *v113, (int *)&dwBytes_4);
              v774 = v114;
              v12 = v114;
              if ( v114 >= 0 )
                v116 = dwBytes_4;
              v819 = v116;
              if ( v114 < 0 )
                break;
              v774 = RtlULongLongAdd(v115, v116, &v785);
              v12 = v774;
              if ( v774 < 0 )
                break;
              v113 = (int *)v785;
              if ( v117 + 1 >= (unsigned int)v783 )
                goto LABEL_129;
            }
          }
          else
          {
LABEL_129:
            v774 = RtlULongLongAdd((unsigned __int64)v113, v56, (unsigned __int64 *)&v805);
            v12 = v774;
            if ( v774 >= 0 )
            {
              if ( v118 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v783)) )
                goto LABEL_82;
              v119 = v805;
              *v118 = 8;
              *v119 = v891;
              LODWORD(v783) = v783 + 1;
            }
          }
        }
        else
        {
          v111 = RtlUIntAdd(v56, 8, (int *)&dwBytes_4);
          v112 = v819;
          v12 = v111;
          v774 = v111;
          if ( v111 >= 0 )
            v112 = dwBytes_4;
          v819 = v112;
          if ( v111 >= 0 )
          {
            v774 = RtlUIntAdd(HIDWORD(v783), v112, (int *)&v783 + 1);
            v12 = v774;
            if ( v774 >= 0 )
            {
              LODWORD(v783) = v783 + 1;
              goto LABEL_133;
            }
          }
        }
        if ( v12 < 0 )
          goto LABEL_84;
LABEL_133:
        if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v112, &v785) < 0 )
        {
          v12 = -1073741762;
          goto LABEL_83;
        }
        v774 = RtlULongLongAdd(v785, 1LL, &v785);
        v12 = v774;
        if ( v774 >= 0 )
        {
          if ( 2 * (_DWORD)v785 )
          {
            if ( lpMem )
            {
              v122 = 0;
              v123 = (int *)lpMem;
              v785 = (size_t)lpMem;
              if ( (_DWORD)v783 )
              {
                while ( 1 )
                {
                  v124 = RtlUIntAdd(4u, *v123, (int *)&dwBytes_4);
                  v774 = v124;
                  v12 = v124;
                  if ( v124 >= 0 )
                    v127 = dwBytes_4;
                  v820 = v127;
                  if ( v124 < 0 )
                    break;
                  v774 = RtlULongLongAdd(v126, v127, &v785);
                  v12 = v774;
                  if ( v774 < 0 )
                  {
                    v56 = 4LL;
                    goto LABEL_156;
                  }
                  v123 = (int *)v785;
                  if ( ++v122 >= (unsigned int)v783 )
                    goto LABEL_149;
                }
                v56 = v125;
              }
              else
              {
LABEL_149:
                v56 = 4LL;
                v774 = RtlULongLongAdd((unsigned __int64)v123, 4LL, (unsigned __int64 *)&v805);
                v12 = v774;
                if ( v774 >= 0 )
                {
                  if ( (char *)v128 + v129 + 4 <= (char *)lpMem + HIDWORD(v783) )
                  {
                    v130 = v805;
                    *v128 = v129;
                    memcpy_0(v130, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v129);
                    LODWORD(v783) = v783 + 1;
                  }
                  else
                  {
                    v12 = -1073741789;
                    v774 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v120 = RtlUIntAdd(v56, 2 * (int)v785, (int *)&dwBytes_4);
              v121 = v820;
              v12 = v120;
              v774 = v120;
              if ( v120 >= 0 )
                v121 = dwBytes_4;
              v820 = v121;
              if ( v120 >= 0 )
              {
                v774 = RtlUIntAdd(HIDWORD(v783), v121, (int *)&v783 + 1);
                v12 = v774;
                if ( v774 >= 0 )
                {
                  LODWORD(v783) = v783 + 1;
                  v12 = 0;
                  v774 = 0;
                }
              }
            }
          }
          else
          {
            v12 = -1073741811;
            v774 = -1073741811;
          }
        }
LABEL_156:
        if ( v12 < 0 )
          goto LABEL_84;
        v857 = v833;
        if ( lpMem )
        {
          v133 = (int *)lpMem;
          v785 = (size_t)lpMem;
          if ( (_DWORD)v783 )
          {
            while ( 1 )
            {
              v134 = RtlUIntAdd(v56, *v133, (int *)&dwBytes_4);
              v774 = v134;
              v12 = v134;
              if ( v134 >= 0 )
                v136 = dwBytes_4;
              v821 = v136;
              if ( v134 < 0 )
                break;
              v774 = RtlULongLongAdd(v135, v136, &v785);
              v12 = v774;
              if ( v774 < 0 )
                break;
              v133 = (int *)v785;
              if ( v137 + 1 >= (unsigned int)v783 )
                goto LABEL_169;
            }
          }
          else
          {
LABEL_169:
            v774 = RtlULongLongAdd((unsigned __int64)v133, v56, (unsigned __int64 *)&v805);
            v12 = v774;
            if ( v774 >= 0 )
            {
              if ( v138 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v783)) )
                goto LABEL_171;
              v139 = v805;
              *v138 = v56;
              *v139 = v857;
              LODWORD(v783) = v783 + 1;
            }
          }
        }
        else
        {
          v131 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
          v132 = v821;
          v12 = v131;
          v774 = v131;
          if ( v131 >= 0 )
            v132 = dwBytes_4;
          v821 = v132;
          if ( v131 >= 0 )
          {
            v774 = RtlUIntAdd(HIDWORD(v783), v132, (int *)&v783 + 1);
            v12 = v774;
            if ( v774 >= 0 )
            {
              LODWORD(v783) = v783 + 1;
LABEL_174:
              v825 = v56;
              if ( !lpMem )
              {
                v140 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                v141 = v822;
                v12 = v140;
                v774 = v140;
                if ( v140 >= 0 )
                  v141 = dwBytes_4;
                v822 = v141;
                if ( v140 >= 0 )
                {
                  v774 = RtlUIntAdd(HIDWORD(v783), v141, (int *)&v783 + 1);
                  v12 = v774;
                  if ( v774 >= 0 )
                  {
                    LODWORD(v783) = v783 + 1;
                    goto LABEL_190;
                  }
                }
LABEL_189:
                if ( v12 < 0 )
                  goto LABEL_84;
LABEL_190:
                v149 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                v151 = v807;
                v12 = v149;
                v774 = v149;
                if ( v149 >= 0 )
                  v151 = dwBytes_4;
                v807 = v151;
                if ( v149 < 0 )
                  goto LABEL_215;
                dwBytes = v151;
                v152 = RtlUIntAdd(v150, 8, (int *)&dwBytes_4);
                v774 = v152;
                v154 = v153;
                v12 = v152;
                if ( v152 >= 0 )
                  v154 = dwBytes_4;
                v807 = v154;
                if ( v152 < 0 )
                  goto LABEL_215;
                v774 = RtlUIntAdd(v153, v154, (int *)&dwBytes);
                v12 = v774;
                if ( v774 < 0 )
                  goto LABEL_215;
                v155 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                v774 = v155;
                v12 = v155;
                if ( v155 >= 0 )
                  v156 = dwBytes_4;
                v807 = v156;
                if ( v155 < 0 )
                  goto LABEL_215;
                v774 = RtlUIntAdd(dwBytes, v156, (int *)&dwBytes);
                v12 = v774;
                if ( v774 < 0 )
                  goto LABEL_215;
                v157 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                v774 = v157;
                v12 = v157;
                if ( v157 >= 0 )
                  v158 = dwBytes_4;
                v807 = v158;
                if ( v157 < 0 )
                  goto LABEL_215;
                v774 = RtlUIntAdd(dwBytes, v158, (int *)&dwBytes);
                v12 = v774;
                if ( v774 < 0 )
                  goto LABEL_215;
                v159 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                v774 = v159;
                v12 = v159;
                if ( v159 >= 0 )
                  v160 = dwBytes_4;
                v807 = v160;
                if ( v159 < 0 )
                  goto LABEL_215;
                v774 = RtlUIntAdd(dwBytes, v160, (int *)&dwBytes);
                v12 = v774;
                if ( v774 < 0 )
                  goto LABEL_215;
                v161 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                v774 = v161;
                v12 = v161;
                if ( v161 >= 0 )
                  v162 = dwBytes_4;
                v807 = v162;
                if ( v161 < 0 )
                {
LABEL_215:
                  v163 = v825;
                }
                else
                {
                  v12 = RtlUIntAdd(dwBytes, v162, (int *)&dwBytes);
                  v774 = v12;
                  v163 = v825;
                  if ( v12 >= 0 )
                    v163 = dwBytes;
                }
                dwBytes_4 = v163;
                if ( v12 < 0 )
                  goto LABEL_84;
                v803 = 0LL;
                v816 = 0LL;
                v164 = 0LL;
                LODWORD(v802) = 0;
                v165 = 0;
                v782 = 0LL;
                pcchLength = 0LL;
                v824 = 0;
                v850 = 0LL;
                v785 = 0LL;
                v798 = 0;
                v876 = __rdtsc();
                v808 = 8;
                v167 = RtlUIntAdd(8u, SHIDWORD(v783), (int *)&v808);
                if ( v167 >= 0 )
                {
                  v168 = (v808 + 7) & 0xFFFFFFF8;
                  if ( v168 >= v808 )
                  {
                    v808 = (v808 + 7) & 0xFFFFFFF8;
                    v169 = v168;
                    v170 = GetProcessHeap();
                    v171 = (char *)HeapAlloc(v170, 8u, v169);
                    v166 = 0LL;
                    v172 = v171;
                    if ( v171 )
                    {
                      v778 = v171;
                      *(_DWORD *)v171 = v783;
                      v167 = RtlULongLongAdd((unsigned __int64)v171, 4LL, (unsigned __int64 *)&v778);
                      if ( v167 >= 0 )
                      {
                        v174 = v778;
                        *(_DWORD *)v778 = HIDWORD(v783);
                        v167 = RtlULongLongAdd((unsigned __int64)v174, v173, (unsigned __int64 *)&v778);
                        if ( v167 >= 0 )
                        {
                          *(_QWORD *)&v172[v808 - 8] = v876;
                          memcpy_0(v778, lpMem, HIDWORD(v783));
                          v165 = v808;
                          v166 = 0LL;
                          v803 = v172;
                          v172 = 0LL;
                        }
                      }
                      if ( v172 )
                      {
                        v175 = GetProcessHeap();
                        HeapFree(v175, 0, v172);
                        v166 = 0LL;
                      }
                      v164 = (unsigned __int8 *)v803;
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
                v12 = v167 | 0x10000000;
                v774 = v12;
                if ( v12 < 0 )
                  goto LABEL_503;
                v912 = v166;
                v176 = v166;
                v895 = (__int64)v166;
                v896 = v166;
                v897 = (__int64)v166;
                v863 = v166;
                v894 = (SIZE_T)v166;
                v934 = v166;
                if ( v164 )
                {
                  v179 = v165;
                  v178 = 0LL;
                  v831 = (void *)v179;
                  if ( v179
                    && (v799 = v179 + 8,
                        v180 = (__int64 *)DirectUI::HAlloc((DirectUI *)(v179 + 8)),
                        v810 = v180,
                        (v181 = v180) != 0LL) )
                  {
                    v182 = 0;
                    v183 = 0LL;
                    v779 = 0;
                    do
                      v182 ^= v164[v183++];
                    while ( v183 < v179 );
                    v779 = v182;
                    v935 = 0xC81ECB17B1B54A58uLL;
                    v184 = v180;
                    v793 = 0;
                    v185 = -1;
                    v788 = 0;
                    v789 = -1;
                    dwBytes = 0;
                    v186 = v164;
                    v187 = 0;
                    v188 = v179 & 7;
                    if ( (v179 & 7) != 0 )
                    {
                      v788 = 0;
                      dwBytes = 0;
                      v189 = 0;
                      v190 = 56;
                      do
                      {
                        v191 = *v186++;
                        if ( v189 >= 4 )
                        {
                          v192 = dwBytes;
                          v187 |= v191 << v190;
                        }
                        else
                        {
                          v192 = (v191 << (v190 - 32)) | dwBytes;
                          dwBytes = v192;
                        }
                        ++v189;
                        v190 -= 8;
                      }
                      while ( v189 < (int)v188 );
                      v788 = v187;
                      v187 = v192 ^ 0xB17A307A;
                      v193 = v788 ^ 0x42F6B18D;
                      v793 = v192 ^ 0xB17A307A;
                      v194 = 0;
                      v789 = v788 ^ 0x42F6B18D;
                      if ( (v179 & 7) != 0 )
                      {
                        do
                        {
                          if ( v194 >= 4 )
                          {
                            v193 = __ROL4__(v193, 8);
                            v195 = v193;
                          }
                          else
                          {
                            v187 = __ROL4__(v187, 8);
                            v195 = v187;
                          }
                          ++v194;
                          *(_BYTE *)v184 = v195;
                          v184 = (__int64 *)((char *)v184 + 1);
                        }
                        while ( v194 < (int)v188 );
                        v187 = v793;
                        v193 = v789;
                      }
                      if ( v188 <= 4 )
                      {
                        v185 = 0;
                        v789 = 0;
                        if ( v188 < 4 )
                        {
                          v187 = v187 >> (8 * (4 - v188)) << (8 * (4 - v188));
                          v793 = v187;
                        }
                      }
                      else
                      {
                        v185 = v193 >> (8 * (8 - v188)) << (8 * (8 - v188));
                        v789 = v185;
                      }
                    }
                    v778 = (void *)(v179 >> 3);
                    if ( v179 >> 3 )
                    {
                      v196 = (char *)v184 + 7;
                      v197 = (char *)v778;
                      v198 = v186 + 2;
                      v199 = v788;
                      v200 = dwBytes;
                      v201 = WORD2(v935);
                      v775 = WORD1(v935);
                      do
                      {
                        v202 = v198[1] | ((*v198 | ((*(v198 - 1) | (*(v198 - 2) << 8)) << 8)) << 8);
                        v203 = v198[5] | ((v198[4] | ((v198[3] | (v198[2] << 8)) << 8)) << 8);
                        v778 = v198 + 8;
                        v204 = v203 ^ v185;
                        v205 = HIDWORD(v935) ^ v187 ^ v202 ^ (v204 - 19032);
                        v206 = (__ROR4__(v205, 7) + WORD1(v935) * __ROR4__(v187 ^ v202 ^ (v204 - 19032), 15)) ^ v204;
                        v207 = (v201 * __ROR4__(v206 - 1313519016, 9) - __ROR4__(v206, 10)) ^ v205;
                        v208 = (__ROL4__(v207, 5) + HIWORD(v935) * __ROL4__(v207 ^ v201, 4)) ^ v206;
                        v209 = (HIDWORD(v935) - (v208 ^ 0xB1B54A58)) ^ v207;
                        v210 = (WORD1(v935) * (v209 - 19032) - (v209 >> 6)) ^ v208;
                        v211 = (19032 * (v201 ^ __ROR4__(v210, 15))) ^ v209;
                        v212 = (v201 * (HIWORD(v935) + __ROR4__(~v211, 3))) ^ v210;
                        v213 = (v212 - 19032 - HIDWORD(v935)) ^ v211;
                        v214 = (v775 * (v213 ^ HIWORD(v935))) ^ __ROR4__(v213, 10) ^ v212;
                        v215 = __ROR4__(v214, 3) ^ (v201 * __ROL4__(v214 ^ 0x4A58, 6)) ^ v213;
                        v216 = (19032 * (__ROR4__(v215, 15) - HIWORD(v935))) ^ v214;
                        v217 = (v216 >> 15) ^ (19032 * __ROL4__(v216 - v201, 3)) ^ (v216 >> 1) ^ (19032
                                                                                                * (v216 ^ HIWORD(v935))) ^ v215;
                        v218 = (WORD1(v935) * (v217 - v201) - (v217 >> 13)) ^ v216;
                        v219 = __ROR4__(v218, 11) ^ (v201 * __ROR4__(-1313519016 - v218, 9)) ^ v217;
                        v220 = (v219 + 1313519016 - HIWORD(v935)) ^ v218;
                        v221 = (19032 * (v220 ^ WORD1(v935)) - __ROR4__(v220, 7)) ^ v219;
                        v222 = (WORD1(v935) * __ROL4__(v221 ^ HIWORD(v935), 4) - __ROR4__(v221, 16)) ^ v220;
                        v223 = (__ROR4__(v222, 4) + v201 * __ROR4__(-1313519016 - v222, 10)) ^ v221;
                        v224 = __ROR4__(v223, 9) ^ (HIWORD(v935) * __ROR4__(v223 + 1313519016, 4)) ^ v222;
                        v225 = (19032 * __ROL4__(HIDWORD(v935) ^ v224, 8) - __ROL4__(v224, 2)) ^ v223;
                        v226 = (WORD1(v935) * __ROR4__(HIDWORD(v935) - v225, 11) - __ROR4__(v225, 12)) ^ v224;
                        v227 = (v226 >> 8) ^ (v201 * (WORD1(v935) ^ v226)) ^ v225;
                        v198 += 8;
                        v793 = v200 ^ v227;
                        v789 = v199 ^ HIDWORD(v935) ^ v227 ^ v226 ^ 0xB1B54A58;
                        v200 = v202;
                        *(v196 - 4) = v793;
                        v199 = v203;
                        v793 = __ROR4__(v793, 8);
                        *v196 = v789;
                        v789 = __ROR4__(v789, 8);
                        *(v196 - 5) = v793;
                        v793 = __ROR4__(v793, 8);
                        *(v196 - 1) = v789;
                        v789 = __ROR4__(v789, 8);
                        *(v196 - 6) = v793;
                        v793 = __ROR4__(v793, 8);
                        *(v196 - 2) = v789;
                        v789 = __ROR4__(v789, 8);
                        *(v196 - 7) = v793;
                        *(v196 - 3) = v789;
                        v196 += 8;
                        v187 = __ROR4__(v793, 8);
                        v185 = __ROR4__(v789, 8);
                        v793 = v187;
                        v789 = v185;
                        --v197;
                      }
                      while ( v197 );
                      v182 = v779;
                      v176 = v934;
                      v179 = (unsigned __int64)v831;
                      v181 = v810;
                    }
                    *(__int64 *)((char *)v181 + v179) = v182;
                    v228 = v799;
                    v894 = v799;
                    v863 = v181;
                    v895 = 8LL;
                    v912 = &qword_18067BBB0;
                    v897 = 160LL;
                    v896 = (__int64 *)xmmword_18067BB10;
                    v229 = GetProcessHeap();
                    v230 = HeapAlloc(v229, 8u, 0x30uLL);
                    v231 = v230;
                    if ( v230 )
                    {
                      *v230 = v228;
                      v232 = GetProcessHeap();
                      v233 = HeapAlloc(v232, 8u, v228);
                      if ( v233
                        && (*((_QWORD *)v231 + 1) = v233,
                            memcpy_0(v233, v181, v228),
                            v231[4] = 160,
                            v234 = GetProcessHeap(),
                            (v235 = HeapAlloc(v234, 8u, 0xA0uLL)) != 0LL) )
                      {
                        *((_QWORD *)v231 + 3) = v235;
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
                        v231[8] = 8;
                        v236 = GetProcessHeap();
                        v237 = HeapAlloc(v236, 8u, 8uLL);
                        v178 = 0LL;
                        if ( v237 )
                        {
                          *((_QWORD *)v231 + 5) = v237;
                          v176 = v231;
                          *v237 = qword_18067BBB0;
                          v177 = 0;
                          v231 = 0LL;
                        }
                        else
                        {
                          v177 = -1073741801;
                        }
                      }
                      else
                      {
                        v177 = -1073741801;
                        v178 = 0LL;
                      }
                      if ( v231 )
                      {
                        v238 = (void *)*((_QWORD *)v231 + 1);
                        if ( v238 )
                        {
                          v239 = GetProcessHeap();
                          HeapFree(v239, 0, v238);
                          *((_QWORD *)v231 + 1) = 0LL;
                        }
                        v240 = (void *)*((_QWORD *)v231 + 3);
                        if ( v240 )
                        {
                          v241 = GetProcessHeap();
                          HeapFree(v241, 0, v240);
                          *((_QWORD *)v231 + 3) = 0LL;
                        }
                        v178 = (void *)*((_QWORD *)v231 + 5);
                        if ( v178 )
                        {
                          v242 = GetProcessHeap();
                          HeapFree(v242, 0, v178);
                          v178 = 0LL;
                          *((_QWORD *)v231 + 5) = 0LL;
                        }
                        v243 = GetProcessHeap();
                        HeapFree(v243, 0, v231);
                      }
                    }
                    else
                    {
                      v177 = -1073741801;
                      v178 = 0LL;
                    }
                    if ( v177 >= 0 )
                    {
                      v850 = v176;
                      v176 = v178;
                    }
                  }
                  else
                  {
                    v177 = -1073741823;
                  }
                  v244 = v863;
                  if ( v863 )
                  {
                    v245 = GetProcessHeap();
                    HeapFree(v245, 0, v244);
                    v863 = v178;
                  }
                  if ( v176 )
                  {
                    v246 = (void *)v176[1];
                    if ( v246 )
                    {
                      v247 = GetProcessHeap();
                      HeapFree(v247, 0, v246);
                      v176[1] = v178;
                    }
                    v248 = (void *)v176[3];
                    if ( v248 )
                    {
                      v249 = GetProcessHeap();
                      HeapFree(v249, 0, v248);
                      v176[3] = v178;
                    }
                    v250 = (void *)v176[5];
                    if ( v250 )
                    {
                      v251 = GetProcessHeap();
                      HeapFree(v251, 0, v250);
                      v176[5] = v178;
                    }
                    v252 = GetProcessHeap();
                    HeapFree(v252, 0, v176);
                  }
                  v59 = v798;
                }
                else
                {
                  v177 = -1073741811;
                  v178 = 0LL;
                }
                v12 = v177 | 0x10000000;
                v774 = v12;
                if ( v12 < 0 )
                  goto LABEL_503;
                v253 = (const void **)v850;
                dwBytes = 4;
                v255 = RtlUIntAdd(4u, *(_DWORD *)v850, (int *)&dwBytes);
                if ( v255 < 0
                  || (v255 = RtlUIntAdd(dwBytes, v254, (int *)&dwBytes), v255 < 0)
                  || (v255 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 4), (int *)&dwBytes), v255 < 0)
                  || (v255 = RtlUIntAdd(dwBytes, v256, (int *)&dwBytes), v255 < 0) )
                {
                  v257 = v830;
                }
                else
                {
                  v255 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 8), (int *)&dwBytes);
                  v257 = v830;
                  if ( v255 >= 0 )
                    v257 = dwBytes;
                  v830 = v257;
                }
                if ( v255 >= 0 )
                {
                  v258 = v257;
                  v259 = GetProcessHeap();
                  v260 = HeapAlloc(v259, 8u, v258);
                  if ( v260 )
                  {
                    *v260 = *(_DWORD *)v253;
                    v934 = v260;
                    v255 = RtlULongLongAdd((unsigned __int64)v260, 4LL, (unsigned __int64 *)&v934);
                    if ( v255 >= 0 )
                    {
                      memcpy_0(v934, v253[1], *(unsigned int *)v253);
                      v255 = RtlULongLongAdd((unsigned __int64)v934, *(unsigned int *)v253, (unsigned __int64 *)&v934);
                      if ( v255 >= 0 )
                      {
                        v261 = v934;
                        *(_DWORD *)v934 = *((_DWORD *)v253 + 4);
                        v255 = RtlULongLongAdd((unsigned __int64)v261, 4LL, (unsigned __int64 *)&v934);
                        if ( v255 >= 0 )
                        {
                          memcpy_0(v934, v253[3], *((unsigned int *)v253 + 4));
                          v255 = RtlULongLongAdd(
                                   (unsigned __int64)v934,
                                   *((unsigned int *)v253 + 4),
                                   (unsigned __int64 *)&v934);
                          if ( v255 >= 0 )
                          {
                            v262 = v934;
                            *(_DWORD *)v934 = *((_DWORD *)v253 + 8);
                            v255 = RtlULongLongAdd((unsigned __int64)v262, 4LL, (unsigned __int64 *)&v934);
                            if ( v255 >= 0 )
                            {
                              memcpy_0(v934, v253[5], *((unsigned int *)v253 + 8));
                              v255 = RtlULongLongAdd(
                                       (unsigned __int64)v934,
                                       *((unsigned int *)v253 + 8),
                                       (unsigned __int64 *)&v934);
                              if ( v255 >= 0 )
                              {
                                v59 = v830;
                                v785 = (size_t)v260;
                                v260 = v178;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v260 )
                    {
                      v263 = GetProcessHeap();
                      HeapFree(v263, 0, v260);
                    }
                  }
                  else
                  {
                    v255 = -1073741801;
                  }
                }
                v12 = v255 | 0x10000000;
                v774 = v12;
                if ( v12 < 0 )
                  goto LABEL_503;
                v898 = v178;
                v858 = (int)v178;
                v264 = (int)v178;
                v899 = v178;
                v859 = (int)v178;
                v823 = 8;
                v265 = RtlUIntAdd(8u, dwBytes_4, (int *)&v823);
                v12 = v267 | v265;
                v774 = v267 | v265;
                if ( (v267 | v265) >= 0 )
                {
                  v268 = (v823 + 7) & 0xFFFFFFF8;
                  if ( v268 >= v823 )
                  {
                    v838 = (v823 + 7) & 0xFFFFFFF8;
                    v269 = RtlUIntAdd(v268, v266, (int *)&v838);
                    v270 = v839;
                    v12 = v269;
                    v774 = v269;
                    if ( v269 >= 0 )
                      v270 = v838;
                    v839 = v270;
                  }
                  else
                  {
                    v12 = -1073741675;
                    v774 = -1073741675;
                  }
                  if ( v12 < 0 )
                    goto LABEL_503;
                  if ( lpMem == v178 || (unsigned int)v783 <= 1 )
                    goto LABEL_315;
                  v271 = (unsigned int *)lpMem;
                  v778 = lpMem;
                  while ( 1 )
                  {
                    v272 = *v271;
                    v774 = RtlULongLongAdd((unsigned __int64)v271, 4LL, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                      break;
                    v774 = RtlULongLongAdd((unsigned __int64)v778, v272, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                      break;
                    v271 = (unsigned int *)v778;
                    if ( v273 != -1 )
                    {
                      v774 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                      v12 = v774;
                      if ( v774 >= 0 )
                      {
                        v275 = v778;
                        v858 = v274;
                        if ( !v274 )
                          v275 = v178;
                        v898 = v275;
                      }
                      break;
                    }
                  }
                  if ( v12 < 0 )
                    goto LABEL_503;
                  if ( (unsigned int)v783 <= 2 )
                  {
LABEL_315:
                    v12 = -1073741811;
                    v774 = -1073741811;
                  }
                  else
                  {
                    v276 = (unsigned int *)lpMem;
                    v778 = lpMem;
                    while ( 1 )
                    {
                      v277 = *v276;
                      v774 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (unsigned __int64 *)&v778);
                      v12 = v774;
                      if ( v774 < 0 )
                        break;
                      v774 = RtlULongLongAdd((unsigned __int64)v778, v277, (unsigned __int64 *)&v778);
                      v12 = v774;
                      if ( v774 < 0 )
                        break;
                      v276 = (unsigned int *)v778;
                      if ( (unsigned int)(v279 + 1) >= 2 )
                      {
                        v774 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                        v12 = v774;
                        if ( v774 >= 0 )
                        {
                          v281 = v778;
                          v264 = v280;
                          v859 = v280;
                          if ( !v280 )
                            v281 = v178;
                          v899 = v281;
                        }
                        break;
                      }
                    }
                    if ( v12 < 0 )
                      goto LABEL_503;
                    dwBytes = 4;
                    v774 = RtlUIntAdd(4u, v278, (int *)&dwBytes);
                    v12 = v774;
                    if ( v774 < 0
                      || (v774 = RtlUIntAdd(dwBytes, v282, (int *)&dwBytes), v12 = v774, v774 < 0)
                      || (v774 = RtlUIntAdd(dwBytes, v283, (int *)&dwBytes), v12 = v774, v774 < 0)
                      || (v774 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v12 = v774, v774 < 0) )
                    {
                      v284 = v840;
                    }
                    else
                    {
                      v12 = RtlUIntAdd(dwBytes, v264, (int *)&dwBytes);
                      v774 = v12;
                      v284 = v840;
                      if ( v12 >= 0 )
                        v284 = dwBytes;
                      v840 = v284;
                    }
                    if ( v12 < 0 )
                      goto LABEL_503;
                    if ( v284 > 0x400000 )
                    {
                      v12 = -2147418113;
LABEL_502:
                      v774 = v12;
                      goto LABEL_503;
                    }
                    LODWORD(v802) = v284;
                  }
                }
                if ( v12 < 0 )
                  goto LABEL_503;
                v285 = v802;
                v286 = GetProcessHeap();
                v287 = (unsigned int *)HeapAlloc(v286, 8u, v285);
                if ( v287 )
                {
                  v288 = v287;
                  v816 = v287;
                  v12 = 0x10000000;
                }
                else
                {
                  v288 = (unsigned int *)v816;
                  v12 = -805306345;
                }
                v774 = v12;
                if ( v12 < 0 )
                  goto LABEL_503;
                if ( !v785 || !v288 )
                {
                  v12 = -2147024809;
                  goto LABEL_502;
                }
                v926[0] = v785;
                v928 = v802;
                v927 = v59;
                v926[1] = v288;
                v929 = (int)v178;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v291 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v292 = ((__int64 (__fastcall *)(__int64, _QWORD *))v291)(134LL, v926);
                  v290 = v802;
                  v12 = v292 | 0x10000000;
                  if ( v292 >= 0 )
                    v290 = v928;
                  LODWORD(v802) = v290;
                }
                else
                {
                  v289 = GetLastError();
                  v774 = v289;
                  v12 = v289;
                  if ( v289 > 0 )
                  {
                    v12 = (unsigned __int16)v289 | 0x80070000;
                    v774 = v12;
                  }
                  v290 = v802;
                  if ( v12 < 0 )
                    goto LABEL_366;
                  v12 = -2147467259;
                }
                v774 = v12;
LABEL_366:
                if ( v12 == -805306333 )
                {
                  v12 = -2147024774;
                  goto LABEL_502;
                }
                if ( v12 < 0 )
                  goto LABEL_503;
                v778 = v178;
                if ( v290 < 4 )
                {
                  v293 = -1073741762;
LABEL_426:
                  v321 = v782;
                  goto LABEL_427;
                }
                v294 = *v288;
                v295 = (char *)(v288 + 1);
                if ( v288 + 1 < v288 )
                  goto LABEL_424;
                if ( v290 - 4 < (unsigned int)v294 )
                {
LABEL_373:
                  v293 = -1073741762;
LABEL_425:
                  v178 = 0LL;
                  goto LABEL_426;
                }
                v296 = (unsigned int *)&v295[v294];
                v810 = (__int64 *)&v295[v294];
                if ( &v295[v294] < v295 || (unsigned int)v294 >= 0xFFFFFFFC )
                  goto LABEL_424;
                if ( v290 - ((_DWORD)v294 + 4) < 4 )
                  goto LABEL_373;
                v297 = *v296;
                v298 = v296 + 1;
                if ( v296 + 1 < v296 )
                  goto LABEL_424;
                v299 = v294 + 8;
                if ( (int)v294 + 8 < (unsigned int)(v294 + 4) )
                  goto LABEL_424;
                if ( v290 - v299 < (unsigned int)v297 )
                  goto LABEL_373;
                v300 = (unsigned int *)((char *)v298 + v297);
                if ( (unsigned int *)((char *)v298 + v297) < v298 )
                  goto LABEL_424;
                v301 = v299 + v297;
                if ( v299 + (unsigned int)v297 < v299 )
                  goto LABEL_424;
                if ( v290 - v301 < 4 )
                  goto LABEL_373;
                v302 = *v300;
                v831 = v300 + 1;
                if ( v300 + 1 < v300 )
                  goto LABEL_424;
                v303 = v301 + 4;
                if ( v301 + 4 < v301 )
                  goto LABEL_424;
                if ( v290 - v303 < (unsigned int)v302 )
                  goto LABEL_373;
                if ( v303 + (unsigned int)v302 < v303 )
                {
LABEL_424:
                  v293 = -1073741675;
                  goto LABEL_425;
                }
                if ( v290 != v303 + (_DWORD)v302 || (unsigned int)(v302 + v297 + v294) + 12LL != v290 )
                  goto LABEL_373;
                v304 = GetProcessHeap();
                v305 = HeapAlloc(v304, 8u, 0x30uLL);
                if ( !v305 )
                {
                  v293 = -1073741801;
                  v178 = 0LL;
LABEL_414:
                  v321 = v778;
                  v322 = 0LL;
                  if ( v293 < 0 )
                  {
                    v322 = v778;
                    v321 = 0LL;
                  }
                  v782 = v321;
                  if ( v322 )
                  {
                    v323 = (void *)v322[1];
                    if ( v323 )
                    {
                      v324 = GetProcessHeap();
                      HeapFree(v324, 0, v323);
                      v322[1] = 0LL;
                    }
                    v325 = (void *)v322[3];
                    if ( v325 )
                    {
                      v326 = GetProcessHeap();
                      HeapFree(v326, 0, v325);
                      v322[3] = 0LL;
                    }
                    v327 = (void *)v322[5];
                    if ( v327 )
                    {
                      v328 = GetProcessHeap();
                      HeapFree(v328, 0, v327);
                      v322[5] = 0LL;
                    }
                    v329 = GetProcessHeap();
                    HeapFree(v329, 0, v322);
                    v321 = v782;
                  }
LABEL_427:
                  v12 = v293 | 0x10000000;
                  v774 = v12;
                  if ( v12 >= 0 )
                  {
                    v835 = (DirectUI *)v178;
                    v877 = (unsigned __int64)v178;
                    if ( !v321 || (v330 = (unsigned __int8 *)*((_QWORD *)v321 + 1), (v831 = v330) == 0LL) || !*v321 )
                    {
                      v12 = -805306355;
                      goto LABEL_502;
                    }
                    v331 = (unsigned int)*v321 - 8LL;
                    v799 = v331;
                    v332 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v331);
                    v810 = (__int64 *)v332;
                    v334 = v332;
                    if ( v332 )
                    {
                      LOBYTE(v333) = 0;
                      v934 = (void *)0x7F1137FAB69605ELL;
                      v779 = 0;
                      v335 = v330;
                      v336 = v332;
                      v337 = v331 & 7;
                      if ( (v331 & 7) != 0 )
                      {
                        v786 = -1;
                        v791 = 0;
                        v338 = 0;
                        v788 = 0;
                        v339 = 0;
                        v340 = 0;
                        v341 = 56;
                        do
                        {
                          v342 = *v335++;
                          if ( v340 >= 4 )
                            v338 |= v342 << v341;
                          else
                            v339 |= v342 << (v341 - 32);
                          ++v340;
                          v341 -= 8;
                        }
                        while ( v340 < (int)v337 );
                        v788 = v339;
                        v343 = v339 ^ 0x92F65A5;
                        v344 = v338 ^ 0x699A899C;
                        v791 = v339 ^ 0x92F65A5;
                        v345 = 0;
                        v786 = v338 ^ 0x699A899C;
                        if ( (v331 & 7) != 0 )
                        {
                          do
                          {
                            if ( v345 >= 4 )
                            {
                              v344 = __ROL4__(v344, 8);
                              v346 = v344;
                            }
                            else
                            {
                              v343 = __ROL4__(v343, 8);
                              v346 = v343;
                            }
                            ++v345;
                            *(_BYTE *)v336 = v346;
                            v336 = (DirectUI *)((char *)v336 + 1);
                          }
                          while ( v345 < (int)v337 );
                          v343 = v791;
                          v344 = v786;
                        }
                        if ( v337 <= 4 )
                        {
                          v347 = 0;
                          v786 = 0;
                          if ( v337 < 4 )
                          {
                            v343 = v343 >> (8 * (4 - v337)) << (8 * (4 - v337));
                            v791 = v343;
                          }
                        }
                        else
                        {
                          v347 = v344 >> (8 * (8 - v337)) << (8 * (8 - v337));
                          v786 = v347;
                        }
                      }
                      else
                      {
                        v788 = 0;
                        v338 = -1;
                        v347 = 0;
                        v786 = 0;
                        v343 = 0;
                        v791 = 0;
                      }
                      v348 = v331 >> 3;
                      if ( v331 >> 3 )
                      {
                        v333 = (void *)HIDWORD(v934);
                        v349 = (char *)v336 + 7;
                        v350 = v788;
                        v351 = v335 + 2;
                        dwBytes_4 = WORD2(v934);
                        v798 = WORD1(v934);
                        dwBytes = 24670;
                        do
                        {
                          v352 = *(v351 - 1) | (*(v351 - 2) << 8);
                          v353 = v351[2] << 8;
                          v354 = *v351;
                          v351 += 8;
                          v355 = *(v351 - 7) | ((v354 | (v352 << 8)) << 8);
                          v356 = v355 ^ v343;
                          v357 = *(v351 - 3) | ((*(v351 - 4) | ((*(v351 - 5) | v353) << 8)) << 8);
                          v358 = (unsigned int)v333 ^ v356 ^ v357 ^ v347 ^ 0xAB69605E;
                          v359 = (__ROL4__(v358, 10) + dwBytes_4 * __ROL4__(v358 + 1419157410, 5)) ^ v356;
                          v360 = (WORD1(v934) * __ROR4__(v359 + (_DWORD)v333, 9) - __ROL4__(v359, 2)) ^ v358;
                          v361 = (dwBytes * (v360 - dwBytes_4) - (v360 >> 13)) ^ v359;
                          v362 = (HIWORD(v934) * __ROL4__(WORD1(v934) ^ v361, 6) - __ROL4__(v361, 2)) ^ v360;
                          v363 = ((_DWORD)v333 - (v362 ^ 0xAB69605E)) ^ v361;
                          v364 = (v798 * (v363 ^ dwBytes_4)) ^ __ROR4__(v363, 6) ^ v362;
                          v365 = (__ROL4__(v364, 2) + dwBytes * __ROR4__(v364 + (_DWORD)v333, 15)) ^ v363;
                          v366 = (HIWORD(v934) * __ROR4__(v365 + 1419157410, 14) - __ROL4__(v365, 8)) ^ v364;
                          v367 = __ROR4__(v366, 10) ^ (dwBytes_4 * __ROR4__(v366 ^ 0xAB69605E, 12)) ^ v365;
                          v368 = (v367 >> 10) ^ (WORD1(v934) * (v367 ^ HIWORD(v934))) ^ v366;
                          v369 = (HIWORD(v934) * (dwBytes + __ROR4__(~v368, 5))) ^ v367;
                          v370 = (v369 - HIWORD(v934)) ^ 0xAB69605E ^ v368;
                          v371 = ((v370 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v934) ^ v370, 2)) ^ v369;
                          v372 = (__ROL4__(v371, 7) + WORD1(v934) * __ROR4__(v371 - (_DWORD)v333, 6)) ^ v370;
                          v373 = (dwBytes * (v372 ^ dwBytes_4) + __ROR4__(v372, 9)) ^ v371;
                          v374 = (__ROL4__(v373, 7) + HIWORD(v934) * __ROL4__(WORD1(v934) ^ v373, 5)) ^ v372;
                          v375 = (unsigned int)v333 ^ v373 ^ v374 ^ 0xAB69605E;
                          v376 = (dwBytes_4 * (__ROR4__(v375, 3) - WORD1(v934))) ^ v374;
                          v377 = (dwBytes * __ROR4__(v376 - (_DWORD)v333, 1) - __ROR4__(v376, 6)) ^ v375;
                          v378 = (__ROL4__(v377, 14) + HIWORD(v934) * __ROL4__(v377 - 1419157410, 3)) ^ v376;
                          v379 = (dwBytes_4 * __ROL4__(v378 - 1419157410, 15) - __ROR4__(v378, 14)) ^ v377;
                          v380 = (v379 >> 3) ^ (WORD1(v934) * (dwBytes ^ v379)) ^ v378;
                          v381 = __ROL4__(v380, 2);
                          v382 = __ROL4__((unsigned int)v333 ^ v380, 4);
                          v383 = v338 ^ v380;
                          v338 = v357;
                          v786 = v383;
                          v384 = v350 ^ v381 ^ (dwBytes * v382);
                          v350 = v355;
                          v791 = v384 ^ v379;
                          *(v349 - 4) = v384 ^ v379;
                          v791 = __ROR4__(v791, 8);
                          *v349 = v786;
                          v349 += 8;
                          v786 = __ROR4__(v786, 8);
                          *(v349 - 13) = v791;
                          v791 = __ROR4__(v791, 8);
                          *(v349 - 9) = v786;
                          v786 = __ROR4__(v786, 8);
                          *(v349 - 14) = v791;
                          v791 = __ROR4__(v791, 8);
                          *(v349 - 10) = v786;
                          v786 = __ROR4__(v786, 8);
                          *(v349 - 15) = v791;
                          *(v349 - 11) = v786;
                          v343 = __ROR4__(v791, 8);
                          v347 = __ROR4__(v786, 8);
                          v791 = v343;
                          v786 = v347;
                          --v348;
                        }
                        while ( v348 );
                        LOBYTE(v333) = v779;
                        v331 = v799;
                        v334 = (DirectUI *)v810;
                      }
                      for ( k = 0LL; k < v331; ++k )
                        LOBYTE(v333) = *((_BYTE *)v334 + k) ^ (unsigned __int8)v333;
                      if ( (unsigned __int8)v333 == *(_QWORD *)((char *)v831 + v331) )
                      {
                        v386 = (int *)v334;
                        v835 = v334;
                        v877 = v331;
                        v334 = 0LL;
                        v387 = 0;
                      }
                      else
                      {
                        v386 = (int *)v835;
                        v387 = -1073425151;
                      }
                      if ( v334 )
                      {
                        DirectUI::HFree(v334, v333);
                        v386 = (int *)v835;
                      }
                      if ( v387 >= 0 )
                      {
                        v388 = v877;
                        v389 = v386;
                        pcchLength = (size_t)v386;
                        v12 = 0x10000000;
                        v386 = 0LL;
                        v824 = v877;
                        v835 = 0LL;
                        goto LABEL_465;
                      }
                    }
                    else
                    {
                      v386 = (int *)v835;
                    }
                    v388 = v824;
                    v12 = -805306367;
                    v389 = (int *)pcchLength;
LABEL_465:
                    v774 = v12;
                    if ( v386 )
                    {
                      v390 = GetProcessHeap();
                      HeapFree(v390, 0, v386);
                      v388 = v824;
                      v835 = 0LL;
                    }
                    if ( v12 < 0 )
                      goto LABEL_503;
                    dwBytes = 0;
                    v778 = v389;
                    if ( v388 >= 4 )
                    {
                      v798 = *v389;
                      v392 = RtlULongLongAdd((unsigned __int64)v389, 4LL, (unsigned __int64 *)&v778);
                      if ( v392 < 0 )
                        goto LABEL_501;
                      v392 = RtlUIntAdd(0, v391, (int *)&dwBytes);
                      if ( v392 < 0 )
                        goto LABEL_501;
                      if ( v393 - dwBytes >= v394 )
                      {
                        v395 = *(unsigned int *)v778;
                        v392 = RtlULongLongAdd((unsigned __int64)v778, v394, (unsigned __int64 *)&v778);
                        if ( v392 < 0 )
                          goto LABEL_501;
                        v392 = RtlUIntAdd(dwBytes, v396, (int *)&dwBytes);
                        if ( v392 < 0 )
                          goto LABEL_501;
                        if ( v397 - dwBytes >= (unsigned int)v395 )
                        {
                          v392 = RtlUIntAdd(dwBytes, v395, (int *)&dwBytes);
                          if ( v392 < 0 )
                            goto LABEL_501;
                          v400 = v778;
                          if ( (char *)v389 + v398 >= (char *)v778 + v395
                            && (unsigned __int64)v389 + v398 - v395 - (_QWORD)v778 < 8 )
                          {
                            v788 = (unsigned int)v399;
                            v401 = v399;
                            v392 = (int)v399;
                            if ( !v778 )
                              goto LABEL_490;
                            v392 = RtlULongLongAdd((unsigned __int64)v778, (unsigned int)v395, &v799);
                            if ( v392 < 0 )
                              goto LABEL_498;
                            v403 = v799;
                            if ( (unsigned __int64)v400 < v799 )
                            {
                              do
                              {
                                v392 = RtlULongLongAdd(v402, 4LL, &v799);
                                if ( v392 < 0 )
                                  goto LABEL_501;
                                if ( v799 > v405 )
                                  goto LABEL_493;
                                v406 = RtlUIntAdd(4u, *v404, (int *)&dwBytes_4);
                                v392 = v406;
                                if ( v406 >= 0 )
                                  v408 = dwBytes_4;
                                v860 = v408;
                                if ( v406 < 0 )
                                  goto LABEL_501;
                                v392 = RtlULongLongAdd(v407, v408, (unsigned __int64 *)&v810);
                                if ( v392 < 0 )
                                  goto LABEL_501;
                                v402 = (unsigned __int64)v810;
                                if ( (unsigned __int64)v810 > v403 )
                                  goto LABEL_493;
                                ++v788;
                              }
                              while ( (unsigned __int64)v810 < v403 );
                            }
                            if ( v402 == v403 )
                            {
LABEL_490:
                              if ( (_DWORD)v395 )
                              {
                                v409 = GetProcessHeap();
                                v401 = HeapAlloc(v409, 8u, v395);
                                if ( !v401 )
                                {
                                  v392 = -1073741801;
                                  goto LABEL_498;
                                }
                                v392 = 0;
                              }
                              if ( v400 )
                                memcpy_0(v401, v400, v395);
                              v811 = __PAIR64__(v395, v788);
                              v812 = v401;
LABEL_498:
                              if ( v392 < 0 || v798 == (_DWORD)v811 )
                                goto LABEL_501;
                              goto LABEL_500;
                            }
LABEL_493:
                            v392 = -1073741811;
LABEL_501:
                            v12 = v392 | 0x10000000;
                            goto LABEL_502;
                          }
                        }
                      }
                    }
LABEL_500:
                    v392 = -1073741762;
                    goto LABEL_501;
                  }
LABEL_503:
                  v410 = v803;
                  if ( v803 )
                  {
                    v411 = GetProcessHeap();
                    HeapFree(v411, 0, v410);
                  }
                  v412 = v850;
                  if ( v850 )
                  {
                    v413 = (void *)*((_QWORD *)v850 + 1);
                    if ( v413 )
                    {
                      v414 = GetProcessHeap();
                      HeapFree(v414, 0, v413);
                      v412[1] = 0LL;
                    }
                    v415 = (void *)v412[3];
                    if ( v415 )
                    {
                      v416 = GetProcessHeap();
                      HeapFree(v416, 0, v415);
                      v412[3] = 0LL;
                    }
                    v417 = (void *)v412[5];
                    if ( v417 )
                    {
                      v418 = GetProcessHeap();
                      HeapFree(v418, 0, v417);
                      v412[5] = 0LL;
                    }
                    v419 = GetProcessHeap();
                    HeapFree(v419, 0, v412);
                    v850 = 0LL;
                  }
                  v420 = (void *)v785;
                  if ( v785 )
                  {
                    v421 = GetProcessHeap();
                    HeapFree(v421, 0, v420);
                  }
                  v422 = v816;
                  if ( v816 )
                  {
                    v423 = GetProcessHeap();
                    HeapFree(v423, 0, v422);
                  }
                  v424 = v782;
                  if ( v782 )
                  {
                    v425 = (void *)*((_QWORD *)v782 + 1);
                    if ( v425 )
                    {
                      v426 = GetProcessHeap();
                      HeapFree(v426, 0, v425);
                      v424[1] = 0LL;
                    }
                    v427 = (void *)v424[3];
                    if ( v427 )
                    {
                      v428 = GetProcessHeap();
                      HeapFree(v428, 0, v427);
                      v424[3] = 0LL;
                    }
                    v429 = (void *)v424[5];
                    if ( v429 )
                    {
                      v430 = GetProcessHeap();
                      HeapFree(v430, 0, v429);
                      v424[5] = 0LL;
                    }
                    v431 = GetProcessHeap();
                    HeapFree(v431, 0, v424);
                  }
                  v432 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v433 = GetProcessHeap();
                    HeapFree(v433, 0, v432);
                  }
                  if ( v12 < 0 )
                    goto LABEL_84;
                  if ( !(_DWORD)v811 )
                  {
LABEL_529:
                    v12 = -1073425151;
                    goto LABEL_83;
                  }
                  if ( v812 )
                  {
                    pcchLength = (size_t)v812;
                    v774 = RtlULongLongAdd((unsigned __int64)v812, 4LL, &pcchLength);
                    v12 = v774;
                    if ( v774 < 0 )
                    {
                      v434 = v861;
                      v435 = v901;
                    }
                    else
                    {
                      v435 = (int *)pcchLength;
                      v861 = v434;
                      if ( !v434 )
                        v435 = 0LL;
                      v901 = v435;
                    }
                    if ( v774 < 0 )
                      goto LABEL_84;
                    if ( v434 != 4 )
                      goto LABEL_82;
                    v814 = *v435;
                  }
                  else
                  {
                    v12 = -1073741811;
                    v774 = -1073741811;
                  }
                  if ( v12 < 0 )
                    goto LABEL_84;
                  v12 = v814;
                  if ( v814 == -805306333 )
                    v12 = -2147024774;
                  v774 = v12;
                  v814 = v12;
                  if ( v12 != -2147024774 && v12 < 0 )
                    goto LABEL_84;
                  if ( (_DWORD)v811 != 6 )
                    goto LABEL_529;
                  if ( v812 )
                  {
                    v436 = v812;
                    v778 = v812;
                    do
                    {
                      v774 = RtlULongLongAdd((unsigned __int64)v436, 4LL, (unsigned __int64 *)&v778);
                      v12 = v774;
                      if ( v774 < 0 )
                        goto LABEL_556;
                      v774 = RtlULongLongAdd((unsigned __int64)v778, v437, (unsigned __int64 *)&v778);
                      v12 = v774;
                      if ( v774 < 0 )
                        goto LABEL_556;
                      v436 = v778;
                    }
                    while ( v438 == -1 );
                    v774 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                    {
LABEL_556:
                      v439 = v862;
                      v440 = v902;
                      goto LABEL_557;
                    }
                    v440 = v778;
                    v862 = v439;
                    if ( !v439 )
                      v440 = 0LL;
                    v902 = v440;
LABEL_557:
                    if ( v12 < 0 )
                      goto LABEL_84;
                    if ( v439 != 8 )
                      goto LABEL_82;
                    v907 = *v440;
                  }
                  else
                  {
                    v12 = -1073741811;
                    v774 = -1073741811;
                  }
                  if ( v12 < 0 )
                    goto LABEL_84;
                  if ( v812 )
                  {
                    v441 = v812;
                    v778 = v812;
                    do
                    {
                      v774 = RtlULongLongAdd((unsigned __int64)v441, 4LL, (unsigned __int64 *)&v778);
                      v12 = v774;
                      if ( v774 < 0 )
                        goto LABEL_571;
                      v774 = RtlULongLongAdd((unsigned __int64)v778, v442, (unsigned __int64 *)&v778);
                      v12 = v774;
                      if ( v774 < 0 )
                        goto LABEL_571;
                      v441 = v778;
                    }
                    while ( (unsigned int)(v443 + 1) < 2 );
                    v774 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                    {
LABEL_571:
                      v444 = v864;
                      v445 = v903;
                      goto LABEL_572;
                    }
                    v445 = v778;
                    v864 = v444;
                    if ( !v444 )
                      v445 = 0LL;
                    v903 = v445;
LABEL_572:
                    if ( v12 < 0 )
                      goto LABEL_84;
                    if ( v444 != 4 )
                      goto LABEL_82;
                    v870 = *v445;
                  }
                  else
                  {
                    v12 = -1073741811;
                    v774 = -1073741811;
                  }
                  if ( v12 < 0 )
                    goto LABEL_84;
                  if ( !v812 )
                  {
                    v12 = -1073741811;
                    goto LABEL_83;
                  }
                  v446 = v812;
                  v778 = v812;
                  while ( 1 )
                  {
                    v774 = RtlULongLongAdd((unsigned __int64)v446, 4LL, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                      break;
                    v774 = RtlULongLongAdd((unsigned __int64)v778, v447, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                      break;
                    v446 = v778;
                    if ( (unsigned int)(v448 + 1) >= 3 )
                    {
                      v774 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                      v12 = v774;
                      if ( v774 >= 0 )
                      {
                        v450 = v778;
                        v865 = v449;
                        if ( !v449 )
                          v450 = 0LL;
                        v904 = v450;
                      }
                      break;
                    }
                  }
                  if ( v12 < 0 )
                    goto LABEL_84;
                  v451 = (unsigned int *)v812;
                  v778 = v812;
                  do
                  {
                    v452 = *v451;
                    v774 = RtlULongLongAdd((unsigned __int64)v451, 4LL, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                      goto LABEL_595;
                    v774 = RtlULongLongAdd((unsigned __int64)v778, v452, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                      goto LABEL_595;
                    v451 = (unsigned int *)v778;
                  }
                  while ( (unsigned int)(v453 + 1) < 4 );
                  v774 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                  v12 = v774;
                  if ( v774 < 0 )
                  {
LABEL_595:
                    v454 = v867;
                    v455 = v905;
                    goto LABEL_596;
                  }
                  v455 = (unsigned int *)v778;
                  v867 = v454;
                  if ( !v454 )
                    v455 = 0LL;
                  v905 = v455;
LABEL_596:
                  if ( v12 < 0 )
                  {
                    v456 = v868;
                  }
                  else
                  {
                    if ( v454 != 4 )
                      goto LABEL_82;
                    v456 = *v455;
                    v868 = *v455;
                  }
                  if ( v12 < 0 )
                    goto LABEL_84;
                  v457 = (unsigned int *)v812;
                  v778 = v812;
                  do
                  {
                    v458 = *v457;
                    v774 = RtlULongLongAdd((unsigned __int64)v457, 4LL, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                      goto LABEL_609;
                    v774 = RtlULongLongAdd((unsigned __int64)v778, v458, (unsigned __int64 *)&v778);
                    v12 = v774;
                    if ( v774 < 0 )
                      goto LABEL_609;
                    v457 = (unsigned int *)v778;
                  }
                  while ( (unsigned int)(v461 + 1) < 5 );
                  v774 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                  v12 = v774;
                  if ( v774 < 0 )
                  {
LABEL_609:
                    v462 = v869;
                    v463 = v906;
                    goto LABEL_610;
                  }
                  v463 = v778;
                  v869 = v462;
                  if ( !v462 )
                    v463 = 0LL;
                  v906 = v463;
LABEL_610:
                  if ( v12 < 0 )
                  {
                    v464 = v849;
LABEL_614:
                    if ( v12 < 0 )
                      goto LABEL_84;
                    if ( v878 == v907 )
                    {
                      v848 = v870;
                      v847 = v456;
                      v833 = v464;
                      if ( v456 > 4 || v459 > 4 )
                      {
                        v12 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v883, v460, v459);
                        if ( v814 )
                          v12 = v814;
                      }
                      goto LABEL_83;
                    }
                    goto LABEL_529;
                  }
                  if ( v462 == 4 )
                  {
                    v464 = *v463;
                    v849 = *v463;
                    goto LABEL_614;
                  }
LABEL_82:
                  v12 = -1073741789;
LABEL_83:
                  v774 = v12;
                  goto LABEL_84;
                }
                if ( v295 )
                {
                  *(_DWORD *)v305 = v294;
                  v306 = GetProcessHeap();
                  v307 = HeapAlloc(v306, 8u, v294);
                  if ( !v307 )
                  {
LABEL_393:
                    v293 = -1073741801;
                    v178 = 0LL;
                    goto LABEL_406;
                  }
                  v305[1] = v307;
                  memcpy_0(v307, v295, v294);
                }
                else
                {
                  *(_DWORD *)v305 = 0;
                  v305[1] = 0LL;
                }
                v308 = (char *)v810 + 4;
                if ( v810 == (__int64 *)-4LL )
                {
                  v178 = 0LL;
                  *((_DWORD *)v305 + 4) = 0;
                  v305[3] = 0LL;
                }
                else
                {
                  *((_DWORD *)v305 + 4) = v297;
                  v309 = GetProcessHeap();
                  v310 = HeapAlloc(v309, 8u, v297);
                  if ( !v310 )
                    goto LABEL_393;
                  v305[3] = v310;
                  memcpy_0(v310, v308, v297);
                  v178 = 0LL;
                }
                v311 = v831;
                if ( v831 )
                {
                  *((_DWORD *)v305 + 8) = v302;
                  v312 = GetProcessHeap();
                  v313 = HeapAlloc(v312, 8u, v302);
                  if ( !v313 )
                  {
                    v293 = -1073741801;
                    goto LABEL_406;
                  }
                  v305[5] = v313;
                  memcpy_0(v313, v311, v302);
                }
                else
                {
                  *((_DWORD *)v305 + 8) = 0;
                  v305[5] = 0LL;
                }
                v778 = v305;
                v293 = 0;
                v305 = 0LL;
LABEL_406:
                if ( v305 )
                {
                  v314 = (void *)v305[1];
                  if ( v314 )
                  {
                    v315 = GetProcessHeap();
                    HeapFree(v315, 0, v314);
                    v305[1] = 0LL;
                  }
                  v316 = (void *)v305[3];
                  if ( v316 )
                  {
                    v317 = GetProcessHeap();
                    HeapFree(v317, 0, v316);
                    v305[3] = 0LL;
                  }
                  v318 = (void *)v305[5];
                  if ( v318 )
                  {
                    v319 = GetProcessHeap();
                    HeapFree(v319, 0, v318);
                    v305[5] = 0LL;
                  }
                  v320 = GetProcessHeap();
                  HeapFree(v320, 0, v305);
                }
                goto LABEL_414;
              }
              v142 = (int *)lpMem;
              v785 = (size_t)lpMem;
              if ( (_DWORD)v783 )
              {
                do
                {
                  v143 = RtlUIntAdd(v56, *v142, (int *)&dwBytes_4);
                  v774 = v143;
                  v12 = v143;
                  if ( v143 >= 0 )
                    v145 = dwBytes_4;
                  v822 = v145;
                  if ( v143 < 0 )
                    goto LABEL_189;
                  v774 = RtlULongLongAdd(v144, v145, &v785);
                  v12 = v774;
                  if ( v774 < 0 )
                    goto LABEL_189;
                  v142 = (int *)v785;
                }
                while ( v146 + 1 < (unsigned int)v783 );
              }
              v774 = RtlULongLongAdd((unsigned __int64)v142, v56, (unsigned __int64 *)&v805);
              v12 = v774;
              if ( v774 < 0 )
                goto LABEL_189;
              if ( v147 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v783)) )
              {
                v148 = v805;
                *v147 = v56;
                *v148 = v825;
                LODWORD(v783) = v783 + 1;
                goto LABEL_189;
              }
LABEL_171:
              v12 = -1073741789;
              v774 = -1073741789;
              goto LABEL_84;
            }
          }
        }
        if ( v12 < 0 )
          goto LABEL_84;
        goto LABEL_174;
      }
      v60 = (int *)lpMem;
      v785 = (size_t)lpMem;
      if ( v55 )
      {
        while ( 1 )
        {
          v61 = RtlUIntAdd(4u, *v60, (int *)&dwBytes_4);
          v774 = v61;
          v12 = v61;
          if ( v61 >= 0 )
            v64 = dwBytes_4;
          v817 = v64;
          if ( v61 < 0 )
            break;
          v774 = RtlULongLongAdd(v63, v64, &v785);
          v12 = v774;
          if ( v774 < 0 )
            goto LABEL_62;
          v60 = (int *)v785;
          if ( v65 + 1 >= (unsigned int)v783 )
            goto LABEL_59;
        }
        v56 = v62;
        goto LABEL_63;
      }
LABEL_59:
      v774 = RtlULongLongAdd((unsigned __int64)v60, 4LL, (unsigned __int64 *)&v805);
      v12 = v774;
      if ( v774 >= 0 )
      {
        if ( (char *)v66 + v18 + 4 > (char *)lpMem + HIDWORD(v783) )
          goto LABEL_45;
        v67 = v805;
        *v66 = v18;
        memcpy_0(v67, v17, v18);
        LODWORD(v783) = v783 + 1;
      }
    }
    else
    {
      v12 = -1073741811;
      v774 = -1073741811;
    }
LABEL_62:
    v56 = 4LL;
LABEL_63:
    v59 = 0;
    goto LABEL_64;
  }
  return (unsigned int)v10;
}
