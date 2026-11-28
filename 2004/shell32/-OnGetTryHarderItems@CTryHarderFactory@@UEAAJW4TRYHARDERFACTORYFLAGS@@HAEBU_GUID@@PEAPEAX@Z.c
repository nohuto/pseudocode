/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802463F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x1800725F0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180072610 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180072630 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800A422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800AC478 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801BD8C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x18024CD1C (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x18024CF2C (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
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
  void *v7; // r13
  __int64 v8; // r12
  char v9; // bl
  CTryHarderFactory *v10; // r15
  int v11; // r14d
  void *v12; // rbx
  int v13; // r14d
  _QWORD *v14; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v16; // r15
  _OWORD *v17; // rax
  HANDLE v18; // rax
  _QWORD *v19; // rax
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // r9d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  size_t v37; // rdx
  int v38; // r9d
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  unsigned int v43; // r11d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  unsigned int v47; // r11d
  int v48; // r9d
  int v49; // eax
  int v50; // r10d
  int v51; // eax
  int v52; // r9d
  unsigned int v53; // esi
  HANDLE v54; // rax
  void *v55; // rax
  void *v56; // rsi
  unsigned int *v57; // r9
  unsigned int v58; // r11d
  _DWORD *v59; // rax
  int v60; // eax
  int v61; // eax
  unsigned int v62; // r11d
  int v63; // edx
  int *v64; // r9
  int v65; // eax
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  _DWORD *v69; // r9
  _OWORD *v70; // rax
  __int64 v71; // rcx
  int v72; // eax
  unsigned int v73; // r11d
  int v74; // edx
  int *v75; // r9
  int v76; // eax
  unsigned int v77; // ecx
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
  _QWORD *v82; // rax
  int v83; // eax
  size_t v84; // rdx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  _QWORD *v91; // rax
  int v92; // eax
  int v93; // edx
  int *v94; // r9
  int v95; // eax
  unsigned __int64 v96; // r9
  unsigned int v97; // r10d
  _DWORD *v98; // r9
  __int64 v99; // r11
  void *v100; // rcx
  int v101; // eax
  unsigned int v102; // r11d
  int v103; // edx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  unsigned int *v109; // r9
  _DWORD *v110; // rax
  int v111; // eax
  unsigned int v112; // r11d
  int v113; // edx
  int *v114; // r9
  int v115; // eax
  unsigned int v116; // ecx
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  int v119; // r11d
  unsigned int *v120; // r9
  _DWORD *v121; // rax
  int v122; // eax
  unsigned int v123; // ecx
  unsigned int v124; // r10d
  int v125; // eax
  unsigned int v126; // r10d
  int v127; // r9d
  unsigned int v128; // r11d
  int v129; // eax
  int v130; // r9d
  unsigned int v131; // r11d
  int v132; // eax
  int v133; // r9d
  unsigned int v134; // r11d
  int v135; // eax
  int v136; // r9d
  unsigned int v137; // r11d
  int v138; // eax
  int v139; // r9d
  unsigned int v140; // eax
  unsigned int v141; // r12d
  int v142; // r13d
  LPVOID v143; // r9
  int v144; // r14d
  unsigned int v145; // eax
  unsigned int v146; // esi
  HANDLE v147; // rax
  _DWORD *v148; // rsi
  unsigned int v149; // r11d
  void *v150; // rcx
  HANDLE v151; // rax
  _QWORD *v152; // r15
  int v153; // r14d
  unsigned __int64 v154; // rsi
  _BYTE *v155; // rax
  char *v156; // r13
  unsigned __int8 *v157; // r9
  unsigned __int8 v158; // dl
  unsigned __int64 m; // rcx
  _BYTE *v160; // r14
  int v161; // r11d
  unsigned int v162; // r10d
  int v163; // eax
  int v164; // r12d
  int v165; // r11d
  char v166; // r10
  int v167; // r8d
  unsigned int v168; // ecx
  unsigned int v169; // r11d
  int v170; // r12d
  unsigned int v171; // ecx
  unsigned int v172; // r8d
  char v173; // di
  unsigned __int64 v174; // r12
  _BYTE *v175; // rdx
  int v176; // r14d
  unsigned __int8 *v177; // rcx
  int v178; // edi
  unsigned int v179; // r15d
  int v180; // esi
  int v181; // r9d
  int v182; // r8d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  int v187; // r11d
  unsigned int v188; // r10d
  int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  unsigned int v195; // r11d
  unsigned int v196; // r10d
  int v197; // r11d
  int v198; // r10d
  int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  unsigned int v205; // r11d
  int v206; // r10d
  unsigned int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  int v214; // r10d
  int v215; // r11d
  unsigned int v216; // r14d
  HANDLE v217; // rax
  _DWORD *v218; // rax
  _DWORD *v219; // rsi
  HANDLE v220; // rax
  void *v221; // rax
  HANDLE v222; // rax
  _OWORD *v223; // rax
  HANDLE v224; // rax
  _QWORD *v225; // rax
  void *v226; // r12
  HANDLE v227; // rax
  void *v228; // r12
  HANDLE v229; // rax
  void *v230; // r12
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  void *v234; // rsi
  HANDLE v235; // rax
  void *v236; // rsi
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  const void **v240; // r15
  int v241; // r9d
  int v242; // r14d
  int v243; // r9d
  unsigned int v244; // eax
  unsigned int v245; // esi
  HANDLE v246; // rax
  _DWORD *v247; // rsi
  void *v248; // rcx
  void *v249; // rcx
  HANDLE v250; // rax
  int v251; // eax
  int v252; // ecx
  int v253; // r9d
  unsigned int v254; // eax
  int v255; // eax
  unsigned int v256; // r9d
  unsigned int *v257; // rcx
  unsigned int v258; // r15d
  int v259; // r10d
  int v260; // r10d
  void *v261; // rax
  unsigned int *v262; // rcx
  unsigned int v263; // r15d
  int v264; // r9d
  int v265; // r10d
  int v266; // r10d
  void *v267; // rax
  int v268; // ecx
  int v269; // r11d
  unsigned int v270; // eax
  unsigned int v271; // esi
  HANDLE v272; // rax
  unsigned int *v273; // rax
  unsigned int *v274; // r15
  signed int v275; // eax
  unsigned int v276; // edx
  FARPROC v277; // rax
  int v278; // eax
  int v279; // r14d
  SIZE_T v280; // r13
  char *v281; // r12
  unsigned int *v282; // r9
  SIZE_T v283; // r14
  unsigned int *v284; // rcx
  unsigned int v285; // r9d
  unsigned int *v286; // r10
  unsigned int v287; // r8d
  SIZE_T v288; // r15
  unsigned int v289; // ecx
  HANDLE v290; // rax
  _QWORD *v291; // rsi
  HANDLE v292; // rax
  void *v293; // rax
  const void *v294; // r12
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r14
  HANDLE v298; // rax
  void *v299; // rax
  void *v300; // r15
  HANDLE v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  void *v304; // r15
  HANDLE v305; // rax
  HANDLE v306; // rax
  size_t *v307; // r13
  _QWORD *v308; // rsi
  void *v309; // r15
  HANDLE v310; // rax
  void *v311; // r15
  HANDLE v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  HANDLE v315; // rax
  DirectUI *v316; // rsi
  unsigned int v317; // r15d
  __int64 v318; // r14
  unsigned __int64 v319; // r14
  DirectUI *v320; // rax
  void *v321; // rdx
  unsigned int v322; // r10d
  DirectUI *v323; // r12
  unsigned __int8 *v324; // r9
  _BYTE *v325; // rsi
  int v326; // r11d
  unsigned int v327; // r8d
  int v328; // r13d
  char v329; // r10
  int v330; // eax
  int v331; // ecx
  unsigned int v332; // r11d
  int v333; // r13d
  int v334; // eax
  unsigned int v335; // ecx
  char v336; // bl
  unsigned __int64 v337; // r13
  _BYTE *v338; // r12
  int v339; // ebx
  unsigned __int8 *v340; // r14
  int v341; // r15d
  int v342; // esi
  int v343; // r9d
  int v344; // r8d
  int v345; // eax
  int v346; // r9d
  int v347; // r10d
  int v348; // r8d
  unsigned int v349; // r11d
  unsigned int v350; // r10d
  unsigned int v351; // r11d
  unsigned int v352; // r10d
  int v353; // r11d
  unsigned int v354; // r10d
  int v355; // r11d
  int v356; // r10d
  int v357; // r11d
  unsigned int v358; // r10d
  int v359; // r11d
  int v360; // r10d
  unsigned int v361; // r11d
  unsigned int v362; // r10d
  int v363; // r11d
  unsigned int v364; // r10d
  int v365; // r11d
  unsigned int v366; // r10d
  unsigned int v367; // r11d
  int v368; // r10d
  int v369; // r11d
  unsigned int v370; // r10d
  int v371; // r11d
  int v372; // ecx
  int v373; // eax
  int v374; // r11d
  int v375; // ecx
  int v376; // r10d
  int v377; // r10d
  int v378; // r11d
  int v379; // r10d
  int v380; // r11d
  int v381; // r10d
  int v382; // r11d
  unsigned __int64 n; // rax
  int v384; // r14d
  HANDLE v385; // rax
  int v386; // r10d
  int v387; // r14d
  unsigned int v388; // r10d
  SIZE_T v389; // r13
  int v390; // r10d
  __int64 v391; // r9
  _BYTE *v392; // rsi
  void *v393; // r15
  unsigned __int64 v394; // r9
  unsigned __int64 v395; // r11
  int *v396; // r9
  unsigned __int64 v397; // r11
  int v398; // eax
  unsigned __int64 v399; // r9
  unsigned int v400; // r10d
  HANDLE v401; // rax
  void *v402; // rsi
  HANDLE v403; // rax
  _QWORD *v404; // r15
  void *v405; // rsi
  HANDLE v406; // rax
  void *v407; // rsi
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  void *v414; // rsi
  HANDLE v415; // rax
  _QWORD *v416; // r15
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  HANDLE v430; // rax
  HANDLE v431; // rax
  void *v432; // r13
  void *v433; // rsi
  HANDLE v434; // rax
  _OWORD *v435; // rax
  _OWORD *v436; // r15
  _OWORD *v437; // rcx
  HANDLE v438; // rax
  _QWORD *v439; // rax
  _QWORD *v440; // r12
  unsigned int v441; // r11d
  int v442; // eax
  int v443; // r9d
  unsigned int v444; // r11d
  int v445; // r10d
  int v446; // eax
  int v447; // r9d
  unsigned int v448; // r11d
  int v449; // r10d
  int v450; // eax
  int v451; // r10d
  unsigned int v452; // esi
  HANDLE v453; // rax
  void *v454; // rax
  _DWORD *v455; // r9
  int v456; // r11d
  _DWORD *v457; // rax
  int v458; // r11d
  unsigned int v459; // r11d
  int v460; // r9d
  __int64 v461; // r11
  int v462; // r9d
  int *v463; // rax
  LPVOID v464; // rcx
  unsigned int v465; // r10d
  int v466; // r9d
  int v467; // r9d
  _QWORD *v468; // rax
  LPVOID v469; // rcx
  unsigned int v470; // r10d
  int v471; // r9d
  int v472; // r9d
  _DWORD *v473; // rax
  LPVOID v474; // rcx
  unsigned int v475; // r10d
  int v476; // r9d
  int v477; // r10d
  LPVOID v478; // r11
  unsigned int *v479; // rcx
  unsigned int v480; // esi
  int v481; // r9d
  int v482; // r9d
  unsigned int *v483; // rax
  unsigned int v484; // esi
  unsigned int *v485; // rcx
  unsigned int v486; // r15d
  unsigned int v487; // r10d
  const void *v488; // r11
  int v489; // r9d
  int v490; // r9d
  _DWORD *v491; // rax
  int v492; // ecx
  int *v493; // r9
  unsigned __int64 v494; // r9
  int v495; // r10d
  unsigned int v496; // r11d
  _DWORD *v497; // r9
  _OWORD *v498; // rcx
  __int64 v499; // rdx
  unsigned int v500; // r15d
  unsigned int v501; // r11d
  int v502; // r9d
  int *v503; // r10
  unsigned __int64 v504; // r10
  unsigned int v505; // r9d
  int v506; // r11d
  _DWORD *v507; // r10
  _QWORD *v508; // rcx
  unsigned int v509; // r11d
  void *v510; // rbx
  HANDLE v511; // rax
  void *v512; // rbx
  HANDLE v513; // rax
  HANDLE v514; // rax
  HANDLE v515; // rax
  unsigned int v516; // ebx
  int *v517; // r10
  unsigned __int64 v518; // r10
  unsigned int v519; // r9d
  int v520; // r11d
  unsigned int *v521; // r10
  _QWORD *v522; // rax
  unsigned int v523; // ecx
  unsigned int v524; // r9d
  unsigned int v525; // r13d
  _DWORD *v526; // r12
  int v527; // eax
  LPVOID v528; // r9
  _QWORD *v529; // r10
  int v530; // esi
  unsigned int v531; // eax
  unsigned int v532; // esi
  HANDLE v533; // rax
  char *v534; // rax
  char *v535; // r15
  unsigned int v536; // r11d
  void *v537; // rcx
  HANDLE v538; // rax
  int v539; // esi
  _QWORD *v540; // r15
  int v541; // esi
  void *v542; // r13
  unsigned __int64 v543; // rsi
  _BYTE *v544; // rax
  unsigned __int8 *v545; // r9
  unsigned __int8 v546; // dl
  unsigned __int64 i; // rcx
  _BYTE *v548; // r13
  int v549; // r11d
  unsigned int v550; // r10d
  unsigned int v551; // eax
  int v552; // r11d
  char v553; // r10
  unsigned int v554; // edi
  int v555; // r8d
  int v556; // ecx
  unsigned int v557; // r11d
  unsigned int v558; // ecx
  unsigned int v559; // r8d
  int v560; // edi
  char v561; // bl
  _BYTE *v562; // rsi
  unsigned __int64 v563; // r13
  unsigned __int8 *v564; // rdx
  int v565; // edi
  unsigned int v566; // r12d
  int v567; // r15d
  int v568; // r9d
  int v569; // r8d
  int v570; // eax
  int v571; // r9d
  int v572; // r8d
  int v573; // r11d
  int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  unsigned int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  unsigned int v585; // r11d
  unsigned int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  int v593; // r11d
  int v594; // r10d
  unsigned int v595; // r11d
  int v596; // r10d
  unsigned int v597; // r11d
  int v598; // r10d
  int v599; // r11d
  int v600; // r10d
  int v601; // r11d
  int v602; // r10d
  int v603; // r11d
  int v604; // r10d
  int v605; // r11d
  void *v606; // r13
  unsigned int v607; // esi
  HANDLE v608; // rax
  _DWORD *v609; // rax
  _DWORD *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rax
  HANDLE v613; // rax
  _OWORD *v614; // rax
  HANDLE v615; // rax
  _QWORD *v616; // rax
  void *v617; // r13
  HANDLE v618; // rax
  void *v619; // r13
  HANDLE v620; // rax
  HANDLE v621; // rax
  HANDLE v622; // rax
  void *v623; // rbx
  HANDLE v624; // rax
  void *v625; // rbx
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  HANDLE v631; // rax
  const void **v632; // r15
  int v633; // esi
  int v634; // r9d
  int v635; // r9d
  unsigned int v636; // eax
  unsigned int v637; // ebx
  HANDLE v638; // rax
  _DWORD *v639; // rbx
  void *v640; // rcx
  void *v641; // rcx
  HANDLE v642; // rax
  int v643; // eax
  int v644; // ecx
  unsigned int v645; // eax
  int v646; // eax
  unsigned int v647; // r9d
  unsigned int *v648; // rcx
  int v649; // ebx
  unsigned int v650; // r15d
  int v651; // ebx
  void *v652; // rax
  unsigned int *v653; // rcx
  int v654; // ebx
  unsigned int v655; // r15d
  int v656; // r9d
  int v657; // ebx
  void *v658; // rax
  int v659; // ecx
  int v660; // r10d
  int v661; // r11d
  unsigned int v662; // eax
  unsigned int v663; // ebx
  HANDLE v664; // rax
  unsigned int *v665; // rax
  unsigned int *v666; // rbx
  signed int LastError; // eax
  unsigned int v668; // edx
  FARPROC ProcAddress; // rax
  int v670; // eax
  int v671; // esi
  SIZE_T v672; // r13
  unsigned int *v673; // rcx
  unsigned int *v674; // r9
  SIZE_T v675; // rsi
  unsigned int *v676; // rcx
  unsigned int v677; // r9d
  unsigned int *v678; // r10
  unsigned int v679; // r8d
  SIZE_T v680; // r15
  unsigned int v681; // ecx
  HANDLE v682; // rax
  _QWORD *v683; // rax
  size_t v684; // rbx
  const void *v685; // r12
  HANDLE v686; // rax
  void *v687; // rax
  const void *v688; // r12
  HANDLE v689; // rax
  void *v690; // rax
  void *v691; // rsi
  HANDLE v692; // rax
  void *v693; // rax
  void *v694; // r15
  HANDLE v695; // rax
  void *v696; // r15
  HANDLE v697; // rax
  void *v698; // r15
  HANDLE v699; // rax
  HANDLE v700; // rax
  _QWORD *v701; // rbx
  void *v702; // r15
  HANDLE v703; // rax
  void *v704; // r15
  HANDLE v705; // rax
  void *v706; // r15
  HANDLE v707; // rax
  HANDLE v708; // rax
  void *v709; // rbx
  unsigned int v710; // r15d
  __int64 v711; // rsi
  unsigned __int64 v712; // rsi
  unsigned __int64 v713; // rdx
  void *v714; // r13
  unsigned __int8 *v715; // r9
  _BYTE *v716; // r10
  unsigned int v717; // ebx
  int v718; // r11d
  unsigned int v719; // r8d
  char v720; // di
  int v721; // eax
  unsigned int v722; // ecx
  unsigned int v723; // ebx
  int v724; // eax
  int v725; // ecx
  int v726; // edi
  char v727; // r15
  _BYTE *v728; // r12
  int v729; // r13d
  unsigned __int8 *v730; // r14
  int v731; // r15d
  unsigned __int64 v732; // rdx
  unsigned int v733; // esi
  int v734; // ecx
  int v735; // r10d
  int v736; // r9d
  int v737; // eax
  int v738; // r10d
  int v739; // r11d
  int v740; // r9d
  int v741; // r8d
  int v742; // r11d
  unsigned int v743; // r8d
  unsigned int v744; // r11d
  int v745; // r8d
  unsigned int v746; // r11d
  int v747; // r8d
  unsigned int v748; // r11d
  int v749; // r8d
  unsigned int v750; // r11d
  int v751; // r8d
  unsigned int v752; // r11d
  unsigned int v753; // ebx
  int v754; // r11d
  int v755; // ebx
  unsigned int v756; // r11d
  int v757; // ebx
  unsigned int v758; // r8d
  int v759; // ebx
  unsigned int v760; // r8d
  int v761; // ebx
  unsigned int v762; // r8d
  unsigned int v763; // eax
  unsigned int v764; // ebx
  unsigned int v765; // r11d
  int v766; // r11d
  int v767; // ebx
  int v768; // r11d
  int v769; // ebx
  int v770; // r11d
  int v771; // ebx
  unsigned __int64 k; // rax
  int v773; // edi
  HANDLE v774; // rax
  int v775; // esi
  int v776; // r11d
  unsigned int v777; // r11d
  __int64 v778; // r13
  int v779; // r11d
  __int64 v780; // r9
  unsigned int v781; // r10d
  _BYTE *v782; // rbx
  unsigned __int64 v783; // r15
  unsigned __int64 v784; // r9
  unsigned __int64 v785; // r11
  int *v786; // r9
  unsigned __int64 v787; // r11
  int v788; // eax
  unsigned __int64 v789; // r9
  unsigned int v790; // r10d
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  _QWORD *v794; // r15
  void *v795; // rbx
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  void *v806; // rbx
  HANDLE v807; // rax
  void *v808; // rbx
  HANDLE v809; // rax
  void *v810; // rbx
  HANDLE v811; // rax
  HANDLE v812; // rax
  void *v813; // rbx
  HANDLE v814; // rax
  unsigned int *v815; // rbx
  unsigned int v816; // r9d
  int v817; // r10d
  __int64 v818; // r11
  int *v819; // rax
  int v820; // r9d
  int v821; // r9d
  _QWORD *v822; // rax
  CTryHarderFactory *v823; // rcx
  int v825; // [rsp+30h] [rbp-D0h]
  int v826; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v829; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v830; // [rsp+48h] [rbp-B8h]
  LPVOID j; // [rsp+50h] [rbp-B0h] BYREF
  size_t Size; // [rsp+58h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-A0h]
  int v834; // [rsp+68h] [rbp-98h]
  size_t v835; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v836; // [rsp+78h] [rbp-88h]
  unsigned int v837; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v838; // [rsp+88h] [rbp-78h]
  size_t v839; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v840; // [rsp+98h] [rbp-68h]
  size_t pcchLength; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v842; // [rsp+A8h] [rbp-58h] BYREF
  void *v843; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v844; // [rsp+B8h] [rbp-48h] BYREF
  void *v845; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v846; // [rsp+C8h] [rbp-38h]
  unsigned int v847; // [rsp+CCh] [rbp-34h]
  int v848; // [rsp+D0h] [rbp-30h]
  unsigned int v849; // [rsp+D4h] [rbp-2Ch]
  unsigned int v850; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v851; // [rsp+DCh] [rbp-24h] BYREF
  unsigned __int64 v852; // [rsp+E0h] [rbp-20h]
  _QWORD *v853; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v854[2]; // [rsp+F0h] [rbp-10h]
  int v855; // [rsp+100h] [rbp+0h]
  int v856; // [rsp+104h] [rbp+4h]
  unsigned int v857; // [rsp+108h] [rbp+8h]
  unsigned int v858; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v859; // [rsp+110h] [rbp+10h]
  void *v860; // [rsp+118h] [rbp+18h]
  unsigned int v861; // [rsp+120h] [rbp+20h]
  int v862; // [rsp+128h] [rbp+28h]
  int v863; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v864; // [rsp+130h] [rbp+30h]
  unsigned int v865; // [rsp+134h] [rbp+34h]
  LPVOID v866; // [rsp+138h] [rbp+38h]
  int v867; // [rsp+140h] [rbp+40h]
  int v868; // [rsp+144h] [rbp+44h]
  void *v869; // [rsp+148h] [rbp+48h]
  int v870; // [rsp+150h] [rbp+50h]
  unsigned int v871; // [rsp+154h] [rbp+54h]
  unsigned int v872; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v873; // [rsp+15Ch] [rbp+5Ch]
  int v874; // [rsp+160h] [rbp+60h]
  void *v875; // [rsp+168h] [rbp+68h]
  DirectUI *v876; // [rsp+170h] [rbp+70h]
  unsigned int v877; // [rsp+178h] [rbp+78h]
  unsigned int v878; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v879; // [rsp+180h] [rbp+80h]
  int v880; // [rsp+184h] [rbp+84h]
  int Instance; // [rsp+188h] [rbp+88h]
  int v882; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v883; // [rsp+190h] [rbp+90h]
  unsigned int v884; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v885; // [rsp+198h] [rbp+98h]
  unsigned int v886; // [rsp+19Ch] [rbp+9Ch] BYREF
  unsigned int v887; // [rsp+1A0h] [rbp+A0h]
  LPVOID v888; // [rsp+1A8h] [rbp+A8h]
  LPVOID v889; // [rsp+1B0h] [rbp+B0h]
  LPVOID v890[2]; // [rsp+1B8h] [rbp+B8h]
  int v891; // [rsp+1C8h] [rbp+C8h]
  int v892; // [rsp+1D0h] [rbp+D0h]
  int v893; // [rsp+1D4h] [rbp+D4h]
  int v894; // [rsp+1D8h] [rbp+D8h]
  int v895; // [rsp+1DCh] [rbp+DCh]
  int v896; // [rsp+1E0h] [rbp+E0h]
  int *v897; // [rsp+1E8h] [rbp+E8h] BYREF
  int v898; // [rsp+1F0h] [rbp+F0h]
  int v899; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v901; // [rsp+208h] [rbp+108h]
  int v902; // [rsp+20Ch] [rbp+10Ch]
  LPVOID v903; // [rsp+210h] [rbp+110h]
  unsigned int v904; // [rsp+218h] [rbp+118h]
  int v905; // [rsp+21Ch] [rbp+11Ch]
  int v906; // [rsp+220h] [rbp+120h]
  int v907; // [rsp+224h] [rbp+124h]
  int v908; // [rsp+228h] [rbp+128h]
  int v909; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v910; // [rsp+230h] [rbp+130h]
  int v911; // [rsp+234h] [rbp+134h]
  unsigned int v912; // [rsp+238h] [rbp+138h]
  CTryHarderFactory *v913; // [rsp+240h] [rbp+140h]
  _QWORD *v914; // [rsp+248h] [rbp+148h]
  __int64 v915; // [rsp+250h] [rbp+150h]
  unsigned __int64 v916; // [rsp+258h] [rbp+158h]
  void *v917; // [rsp+260h] [rbp+160h]
  unsigned int v918; // [rsp+268h] [rbp+168h]
  HMODULE hModule; // [rsp+270h] [rbp+170h] BYREF
  int v920; // [rsp+278h] [rbp+178h]
  _OWORD *v921; // [rsp+280h] [rbp+180h]
  _QWORD *v922; // [rsp+288h] [rbp+188h]
  unsigned __int64 v923; // [rsp+290h] [rbp+190h]
  unsigned __int64 v924; // [rsp+298h] [rbp+198h]
  int v925; // [rsp+2A0h] [rbp+1A0h]
  void *v926; // [rsp+2A8h] [rbp+1A8h]
  void *v927; // [rsp+2B0h] [rbp+1B0h]
  HMODULE phModule; // [rsp+2B8h] [rbp+1B8h] BYREF
  int v929; // [rsp+2C0h] [rbp+1C0h]
  int v930; // [rsp+2C4h] [rbp+1C4h]
  int v931; // [rsp+2C8h] [rbp+1C8h]
  int *v932; // [rsp+2D0h] [rbp+1D0h]
  _QWORD *v933; // [rsp+2D8h] [rbp+1D8h]
  _DWORD *v934; // [rsp+2E0h] [rbp+1E0h]
  LPVOID v935; // [rsp+2E8h] [rbp+1E8h]
  unsigned int *v936; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v937; // [rsp+2F8h] [rbp+1F8h]
  __int64 v938; // [rsp+300h] [rbp+200h]
  _OWORD *v939; // [rsp+308h] [rbp+208h]
  _QWORD *v940; // [rsp+310h] [rbp+210h]
  unsigned __int64 v941; // [rsp+318h] [rbp+218h]
  unsigned __int64 v942; // [rsp+320h] [rbp+220h]
  unsigned __int64 v943; // [rsp+328h] [rbp+228h]
  void *v944; // [rsp+330h] [rbp+230h]
  void *v945; // [rsp+338h] [rbp+238h]
  _QWORD v946[2]; // [rsp+340h] [rbp+240h] BYREF
  unsigned int v947; // [rsp+350h] [rbp+250h]
  unsigned int v948; // [rsp+354h] [rbp+254h]
  int v949; // [rsp+358h] [rbp+258h]
  _QWORD v950[2]; // [rsp+360h] [rbp+260h] BYREF
  int v951; // [rsp+370h] [rbp+270h]
  unsigned __int64 v952; // [rsp+374h] [rbp+274h]
  __int64 v953; // [rsp+380h] [rbp+280h]
  _OWORD *v954; // [rsp+388h] [rbp+288h]
  __int64 v955; // [rsp+390h] [rbp+290h]
  size_t v956; // [rsp+398h] [rbp+298h]
  __int64 *v957; // [rsp+3A0h] [rbp+2A0h]
  __int64 v958; // [rsp+3A8h] [rbp+2A8h]
  _OWORD *v959; // [rsp+3B0h] [rbp+2B0h]
  __int64 v960; // [rsp+3B8h] [rbp+2B8h]
  int *v961; // [rsp+3C0h] [rbp+2C0h]
  _QWORD *v962; // [rsp+3C8h] [rbp+2C8h]
  __int64 v963; // [rsp+3D0h] [rbp+2D0h]
  unsigned __int64 v964; // [rsp+3D8h] [rbp+2D8h]
  __int64 *v965; // [rsp+3E0h] [rbp+2E0h]
  struct IObjectCollection *v966; // [rsp+3E8h] [rbp+2E8h] BYREF
  void *v967; // [rsp+3F0h] [rbp+2F0h] BYREF
  void *v968; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned __int64 v969; // [rsp+400h] [rbp+300h]
  int v970; // [rsp+408h] [rbp+308h]

  v5 = a5;
  v6 = a3;
  v880 = a3;
  v7 = 0LL;
  v915 = a4;
  v8 = a4;
  v913 = a1;
  *a5 = 0LL;
  v9 = (char)a2;
  v10 = a1;
  v914 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v966);
  v11 = Instance;
  if ( Instance >= 0 )
  {
    if ( (v9 & 1) == 0 )
      goto LABEL_1009;
    v897 = 0LL;
    v856 = 0;
    v879 = 0;
    v845 = 0LL;
    v874 = 0;
    v878 = 0;
    v917 = LocalAlloc(0x40u, 4uLL);
    v12 = v917;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v845);
    if ( !v12 )
    {
      v845 = 0LL;
      v13 = -2147024882;
LABEL_989:
      v516 = v864;
LABEL_990:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v845);
      if ( v13 >= 0 )
      {
        if ( v516 == 4 )
        {
          v970 = *v897;
          goto LABEL_1003;
        }
      }
      else
      {
        switch ( v13 )
        {
          case -805306316:
            v13 = -1073418222;
LABEL_993:
            v856 = v13;
LABEL_1003:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v897);
            if ( v856 >= 0 && v970 )
            {
              v11 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v10, v966, v6, (int *)&v968);
              if ( v11 < 0 )
              {
LABEL_1011:
                ((void (__fastcall *)(struct IObjectCollection *))v966->lpVtbl->Release)(v966);
                return (unsigned int)v11;
              }
              if ( (int)v968 < v6 )
                v11 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v823, v966, v6, (int)v968);
            }
            else
            {
              v11 = Instance;
            }
LABEL_1009:
            if ( v11 >= 0 )
              v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v966->lpVtbl->QueryInterface)(
                      v966,
                      v8,
                      v5);
            goto LABEL_1011;
          case -805306139:
          case -1073425151:
            v13 = -1073418201;
            break;
          case -805306306:
            v13 = -1073418200;
            goto LABEL_993;
        }
        if ( v13 != -2147024774 )
          goto LABEL_993;
      }
      v856 = -1073418210;
      goto LABEL_1003;
    }
    v845 = v12;
    Src = 0LL;
    v882 = 0;
    v14 = 0LL;
    v855 = 0;
    *(_OWORD *)v854 = 0LL;
    v921 = &unk_1806D5960;
    ProcessHeap = GetProcessHeap();
    v837 = -1;
    v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v16 )
      goto LABEL_38;
    v17 = v921;
    v7 = v16;
    v836 = v16;
    *v16 = *v921;
    v16[1] = v17[1];
    v16[2] = v17[2];
    v16[3] = v17[3];
    v16[4] = v17[4];
    v16[5] = v17[5];
    v16[6] = v17[6];
    v16[7] = v17[7];
    v16[8] = v17[8];
    v16[9] = v17[9];
    v922 = &unk_1806D58B8;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 8uLL);
    v14 = v19;
    if ( !v19 )
    {
      v13 = -1073741801;
      v14 = 0LL;
      v825 = -1073741801;
      goto LABEL_498;
    }
    v829 = v19;
    *v19 = *v922;
    v916 = __rdtsc();
    dwBytes = 0;
    v20 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v21 = v848;
    v13 = v20;
    v825 = v20;
    if ( v20 >= 0 )
      v21 = dwBytes_4;
    v848 = v21;
    if ( v20 < 0 )
      goto LABEL_498;
    v22 = RtlUIntAdd(0, v21, &dwBytes);
    v13 = v22 | 0x10000000;
    v825 = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_498;
    v24 = RtlUIntAdd(v23, 160, &dwBytes_4);
    v825 = v24;
    v13 = v24;
    if ( v24 >= 0 )
      v25 = dwBytes_4;
    v848 = v25;
    if ( v24 < 0 )
      goto LABEL_498;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v13 = v28 | v26;
    v825 = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_498;
    v29 = RtlUIntAdd(v27, v27 + 4, &dwBytes_4);
    v825 = v29;
    v13 = v29;
    if ( v29 >= 0 )
      v30 = dwBytes_4;
    v848 = v30;
    if ( v29 < 0 )
      goto LABEL_498;
    v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
    v13 = v33 | v31;
    v825 = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_498;
    v34 = RtlUIntAdd(v32, v32 + 4, &dwBytes_4);
    v825 = v34;
    v13 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v848 = v35;
    if ( v34 < 0 )
      goto LABEL_498;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v13 = v38 | v36;
    v825 = v38 | v36;
    if ( (v38 | v36) < 0 )
      goto LABEL_498;
    if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v37, &pcchLength) < 0 )
    {
LABEL_95:
      v13 = -1073741762;
      goto LABEL_96;
    }
    v40 = RtlUIntAdd(v39, 2 * ((int)pcchLength + 1), &dwBytes_4);
    v825 = v40;
    v13 = v40;
    if ( v40 >= 0 )
      v41 = dwBytes_4;
    v848 = v41;
    if ( v40 < 0 )
      goto LABEL_498;
    v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
    v13 = v42 | 0x10000000;
    v825 = v42 | 0x10000000;
    if ( v42 < 0 )
      goto LABEL_498;
    v44 = RtlUIntAdd(v43, v43, &dwBytes_4);
    v825 = v44;
    v13 = v44;
    if ( v44 >= 0 )
      v45 = dwBytes_4;
    v848 = v45;
    if ( v44 < 0 )
      goto LABEL_498;
    v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
    v13 = v48 | v46;
    v825 = v48 | v46;
    if ( (v48 | v46) < 0 )
      goto LABEL_498;
    v49 = RtlUIntAdd(v47, v47, &dwBytes_4);
    v825 = v49;
    v13 = v49;
    if ( v49 >= 0 )
      v50 = dwBytes_4;
    v848 = v50;
    if ( v49 < 0 || (v51 = RtlUIntAdd(dwBytes, v50, &dwBytes), v13 = v52 | v51, v825 = v52 | v51, (v52 | v51) < 0) )
    {
LABEL_498:
      Size = 0LL;
      v426 = Src;
      if ( Src )
      {
        v427 = GetProcessHeap();
        HeapFree(v427, 0, v426);
        Src = 0LL;
      }
      v428 = v854[1];
      v854[0] = 0LL;
      if ( v854[1] )
      {
        v429 = GetProcessHeap();
        HeapFree(v429, 0, v428);
        v854[1] = 0LL;
      }
      if ( v7 )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v7);
      }
      if ( v14 )
      {
        v431 = GetProcessHeap();
        HeapFree(v431, 0, v14);
      }
      if ( v13 < 0 )
      {
        v6 = v880;
        v5 = v914;
        v10 = v913;
        v8 = v915;
        goto LABEL_989;
      }
      if ( !v874 )
      {
LABEL_648:
        v516 = v879;
        v6 = v880;
        v5 = v914;
        v8 = v915;
        v918 = v878;
        v845 = 0LL;
        v10 = v913;
        v897 = (int *)v917;
        goto LABEL_990;
      }
      v840 = 0LL;
      v432 = 0LL;
      *(_OWORD *)v890 = 0LL;
      v939 = &unk_1806D5960;
      v433 = 0LL;
      v434 = GetProcessHeap();
      v435 = HeapAlloc(v434, 8u, 0xA0uLL);
      v436 = v435;
      if ( !v435 )
        goto LABEL_640;
      v437 = v939;
      v432 = v435;
      v836 = v435;
      *v435 = *v939;
      v435[1] = v437[1];
      v435[2] = v437[2];
      v435[3] = v437[3];
      v435[4] = v437[4];
      v435[5] = v437[5];
      v435[6] = v437[6];
      v435[7] = v437[7];
      v435[8] = v437[8];
      v435[9] = v437[9];
      v940 = &unk_1806D58B8;
      v438 = GetProcessHeap();
      v439 = HeapAlloc(v438, 8u, 8uLL);
      v440 = v439;
      if ( !v439 )
        goto LABEL_640;
      v433 = v439;
      v829 = v439;
      *v439 = *v940;
      v941 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v968) < 0
        || (int)RtlUIntAdd(0, (int)v968, &dwBytes) < 0
        || (int)RtlUIntAdd(v441, 160, (unsigned int *)&v968) < 0
        || (v442 = RtlUIntAdd(dwBytes, (int)v968, &dwBytes), (v445 | v442) < 0)
        || (int)RtlUIntAdd(v444, v443 + 8, (unsigned int *)&v968) < 0
        || (v446 = RtlUIntAdd(dwBytes, (int)v968, &dwBytes), (v449 | v446) < 0)
        || (int)RtlUIntAdd(v448, v447 + 8, (unsigned int *)&v968) < 0
        || (v920 = (int)v968, v450 = RtlUIntAdd(dwBytes, (int)v968, &dwBytes), (v451 | v450) < 0) )
      {
LABEL_640:
        v510 = v840;
        v839 = 0LL;
        if ( v840 )
        {
          v511 = GetProcessHeap();
          HeapFree(v511, 0, v510);
          v840 = 0LL;
        }
        v512 = v890[1];
        v890[0] = 0LL;
        if ( v890[1] )
        {
          v513 = GetProcessHeap();
          HeapFree(v513, 0, v512);
          v890[1] = 0LL;
        }
        if ( v432 )
        {
          v514 = GetProcessHeap();
          HeapFree(v514, 0, v432);
        }
        if ( v433 )
        {
          v515 = GetProcessHeap();
          HeapFree(v515, 0, v433);
        }
        goto LABEL_648;
      }
      HIDWORD(v839) = dwBytes;
      v452 = dwBytes;
      v453 = GetProcessHeap();
      v454 = HeapAlloc(v453, 8u, v452);
      if ( !v454 )
        goto LABEL_639;
      v840 = v454;
      LODWORD(v839) = 0;
      v891 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v454, 4LL, (unsigned __int64 *)&v843) < 0
        || v455 + 2 > (_DWORD *)((char *)v455 + HIDWORD(v839)) )
      {
        goto LABEL_639;
      }
      v457 = v843;
      *v455 = v456;
      *v457 = v891;
      v458 = v839 + 1;
      LODWORD(v839) = v839 + 1;
      if ( v840 )
      {
        v493 = (int *)v840;
        v844 = v840;
        if ( v458 )
        {
          while ( (int)RtlUIntAdd(4u, *v493, (unsigned int *)&v968) >= 0 )
          {
            v892 = (int)v968;
            if ( (int)RtlULongLongAdd(v494, (unsigned int)v968, (unsigned __int64 *)&v844) < 0 )
              break;
            v493 = (int *)v844;
            if ( v495 + 1 >= v496 )
              goto LABEL_622;
          }
          goto LABEL_639;
        }
LABEL_622:
        if ( (int)RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v843) < 0
          || v497 + 41 > (_DWORD *)((char *)v840 + HIDWORD(v839)) )
        {
          goto LABEL_639;
        }
        v498 = v843;
        v499 = v459 + 124;
        *v497 = 160;
        *v498 = *v436;
        v498[1] = v436[1];
        v498[2] = v436[2];
        v498[3] = v436[3];
        v498[4] = v436[4];
        v498[5] = v436[5];
        v498[6] = v436[6];
        *(_OWORD *)((char *)v498 + v499 - 16) = v436[7];
        *(_OWORD *)((char *)v498 + v499) = *(_OWORD *)((char *)v436 + v499);
        *(_OWORD *)((char *)v498 + v499 + 16) = *(_OWORD *)((char *)v436 + v499 + 16);
        v460 = v839 + 1;
        LODWORD(v839) = v839 + 1;
      }
      else
      {
        if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v968) < 0 )
          goto LABEL_639;
        v892 = (int)v968;
        if ( (int)RtlUIntAdd(HIDWORD(v839), (int)v968, (unsigned int *)&v839 + 1) < 0 )
          goto LABEL_639;
        v460 = v839 + 1;
        LODWORD(v839) = v839 + 1;
      }
      if ( v840 )
      {
        v503 = (int *)v840;
        v844 = v840;
        if ( v460 )
        {
          while ( (int)RtlUIntAdd(4u, *v503, (unsigned int *)&v968) >= 0 )
          {
            v893 = (int)v968;
            if ( (int)RtlULongLongAdd(v504, (unsigned int)v968, (unsigned __int64 *)&v844) < 0 )
              break;
            v503 = (int *)v844;
            if ( v506 + 1 >= v505 )
              goto LABEL_633;
          }
          goto LABEL_639;
        }
LABEL_633:
        if ( (int)RtlULongLongAdd((unsigned __int64)v503, 4LL, (unsigned __int64 *)&v843) < 0
          || v507 + 3 > (_DWORD *)((char *)v840 + HIDWORD(v839)) )
        {
          goto LABEL_639;
        }
        v508 = v843;
        v500 = v501 + 4;
        *v507 = v501 + 4;
        *v508 = *v440;
        v502 = v839 + 1;
        LODWORD(v839) = v839 + 1;
      }
      else
      {
        v500 = 8;
        if ( (int)RtlUIntAdd(v459, 8, (unsigned int *)&v968) < 0 )
          goto LABEL_639;
        v893 = (int)v968;
        if ( (int)RtlUIntAdd(HIDWORD(v839), (int)v968, (unsigned int *)&v839 + 1) < 0 )
          goto LABEL_639;
        v502 = v839 + 1;
        LODWORD(v839) = v839 + 1;
      }
      v942 = v941;
      if ( v840 )
      {
        v517 = (int *)v840;
        v844 = v840;
        if ( v502 )
        {
          while ( (int)RtlUIntAdd(4u, *v517, (unsigned int *)&v968) >= 0 )
          {
            v894 = (int)v968;
            if ( (int)RtlULongLongAdd(v518, (unsigned int)v968, (unsigned __int64 *)&v844) < 0 )
              break;
            v517 = (int *)v844;
            if ( v520 + 1 >= v519 )
              goto LABEL_653;
          }
          goto LABEL_639;
        }
LABEL_653:
        if ( (int)RtlULongLongAdd((unsigned __int64)v517, 4LL, (unsigned __int64 *)&v843) < 0
          || v521 + 3 > (unsigned int *)((char *)v840 + HIDWORD(v839)) )
        {
          goto LABEL_639;
        }
        v522 = v843;
        *v521 = v500;
        *v522 = v942;
      }
      else
      {
        if ( (int)RtlUIntAdd(v501, v500, (unsigned int *)&v968) < 0 )
          goto LABEL_639;
        v894 = (int)v968;
        if ( (int)RtlUIntAdd(HIDWORD(v839), (int)v968, (unsigned int *)&v839 + 1) < 0 )
          goto LABEL_639;
      }
      LODWORD(v839) = v839 + 1;
      if ( (int)RtlUIntAdd(v509, v509, (unsigned int *)&v968) >= 0 )
      {
        dwBytes_4 = (unsigned int)v968;
        if ( (int)RtlUIntAdd(v523, v500, (unsigned int *)&v968) >= 0 )
        {
          v929 = (int)v968;
          if ( (int)RtlUIntAdd(v524, (int)v968, &dwBytes_4) >= 0 )
          {
            LODWORD(v852) = dwBytes_4;
            v525 = 0;
            dwBytes_4 = 0;
            v526 = 0LL;
            j = 0LL;
            v888 = 0LL;
            v844 = 0LL;
            v835 = 0LL;
            v847 = 0;
            v838 = 0LL;
            v866 = 0LL;
            v859 = 0;
            v943 = __rdtsc();
            v851 = v500;
            v527 = RtlUIntAdd(v500, SHIDWORD(v839), &v851);
            v529 = 0LL;
            v530 = v527;
            if ( v527 >= 0 )
            {
              v531 = (v851 + 7) & 0xFFFFFFF8;
              if ( v531 >= v851 )
              {
                v851 = (v851 + 7) & 0xFFFFFFF8;
                v532 = v531;
                v533 = GetProcessHeap();
                v534 = (char *)HeapAlloc(v533, v500, v532);
                v529 = 0LL;
                v535 = v534;
                if ( v534 )
                {
                  v845 = v534;
                  *(_DWORD *)v534 = v839;
                  v530 = RtlULongLongAdd((unsigned __int64)v534, 4LL, (unsigned __int64 *)&v845);
                  if ( v530 < 0
                    || (v537 = v845,
                        *(_DWORD *)v845 = HIDWORD(v839),
                        v530 = RtlULongLongAdd((unsigned __int64)v537, v536, (unsigned __int64 *)&v845),
                        v530 < 0) )
                  {
                    v528 = v529;
                  }
                  else
                  {
                    *(_QWORD *)&v535[v851 - 8] = v943;
                    memcpy_0(v845, v840, HIDWORD(v839));
                    v525 = v851;
                    v529 = 0LL;
                    v528 = v535;
                    j = v535;
                    v535 = 0LL;
                  }
                  if ( v535 )
                  {
                    v538 = GetProcessHeap();
                    HeapFree(v538, 0, v535);
                    v528 = j;
                    v529 = 0LL;
                  }
                }
                else
                {
                  v530 = -1073741801;
                  v528 = 0LL;
                }
              }
              else
              {
                v530 = -1073741675;
              }
            }
            v539 = v530 | 0x10000000;
            if ( v539 < 0 )
              goto LABEL_944;
            v903 = v529;
            v540 = v529;
            v853 = v529;
            if ( v528 )
            {
              v543 = v525;
              v542 = 0LL;
              v869 = (void *)v543;
              if ( v543
                && (pcchLength = v543 + 8, v544 = DirectUI::HAlloc((DirectUI *)(v543 + 8)), (v860 = v544) != 0LL) )
              {
                v545 = (unsigned __int8 *)j;
                v546 = 0;
                v830 = 0;
                for ( i = 0LL; i < v543; ++i )
                  v546 ^= *((_BYTE *)j + i);
                v830 = v546;
                v969 = 0xC81ECB17B1B54A58uLL;
                v548 = v544;
                v834 = 0;
                dwBytes = 0;
                v549 = -1;
                v550 = 0;
                v551 = v543 & 7;
                if ( (v543 & 7) != 0 )
                {
                  dwBytes = 0;
                  v834 = 0;
                  v552 = 0;
                  v553 = 56;
                  v554 = 0;
                  do
                  {
                    v555 = *v545++;
                    if ( v552 >= 4 )
                    {
                      v556 = (v555 << v553) | v834;
                      v834 = v556;
                    }
                    else
                    {
                      v556 = v834;
                      v554 |= v555 << (v553 - 32);
                    }
                    ++v552;
                    v553 -= 8;
                  }
                  while ( v552 < (int)v551 );
                  dwBytes = v554;
                  LODWORD(v968) = 0;
                  v557 = v556 ^ 0x42F6B18D;
                  v550 = v554 ^ 0xB17A307A;
                  v558 = v554 ^ 0xB17A307A;
                  v559 = v557;
                  if ( (v543 & 7) != 0 )
                  {
                    v560 = (int)v968;
                    do
                    {
                      v842 = v548 + 1;
                      if ( v560 >= 4 )
                      {
                        v559 = __ROL4__(v559, 8);
                        v561 = v559;
                      }
                      else
                      {
                        v558 = __ROL4__(v558, 8);
                        v561 = v558;
                      }
                      *v548 = v561;
                      ++v560;
                      v548 = v842;
                    }
                    while ( v560 < (int)v551 );
                  }
                  if ( v551 <= 4 )
                  {
                    v549 = 0;
                    if ( v551 < 4 )
                      v550 = v550 >> (8 * (4 - v551)) << (8 * (4 - v551));
                  }
                  else
                  {
                    v549 = v557 >> (8 * (8 - v551)) << (8 * (8 - v551));
                  }
                }
                v842 = (_BYTE *)(v543 >> 3);
                if ( v543 >> 3 )
                {
                  v562 = v548 + 7;
                  v563 = (unsigned __int64)v842;
                  v564 = v545 + 2;
                  v565 = v834;
                  v566 = dwBytes;
                  v567 = WORD2(v969);
                  LODWORD(v968) = WORD1(v969);
                  do
                  {
                    v568 = *(v564 - 1) | (*(v564 - 2) << 8);
                    v569 = v564[2] << 8;
                    v570 = *v564;
                    v564 += 8;
                    v571 = *(v564 - 7) | ((v570 | (v568 << 8)) << 8);
                    v572 = *(v564 - 3) | ((*(v564 - 4) | ((*(v564 - 5) | v569) << 8)) << 8);
                    v573 = v572 ^ v549;
                    v574 = v571 ^ HIDWORD(v969) ^ (v573 - 19032) ^ v550;
                    v575 = (__ROR4__(v574, 7) + WORD1(v969) * __ROR4__(v574 ^ HIDWORD(v969), 15)) ^ v573;
                    v576 = (v567 * __ROR4__(v575 - 1313519016, 9) - __ROR4__(v575, 10)) ^ v574;
                    v577 = (__ROL4__(v576, 5) + HIWORD(v969) * __ROL4__(v576 ^ v567, 4)) ^ v575;
                    v578 = (HIDWORD(v969) - (v577 ^ 0xB1B54A58)) ^ v576;
                    v579 = (WORD1(v969) * (v578 - 19032) - (v578 >> 6)) ^ v577;
                    v580 = (19032 * (v567 ^ __ROR4__(v579, 15))) ^ v578;
                    v581 = (v567 * (HIWORD(v969) + __ROR4__(~v580, 3))) ^ v579;
                    v582 = (v581 - 19032 - HIDWORD(v969)) ^ v580;
                    v583 = ((_DWORD)v968 * (v582 ^ HIWORD(v969))) ^ __ROR4__(v582, 10) ^ v581;
                    v584 = __ROR4__(v583, 3) ^ (v567 * __ROL4__(v583 ^ 0x4A58, 6)) ^ v582;
                    v585 = (19032 * (__ROR4__(v584, 15) - HIWORD(v969))) ^ v583;
                    v586 = (v585 >> 15) ^ (19032 * __ROL4__(v585 - v567, 3)) ^ (v585 >> 1) ^ (19032
                                                                                            * (v585 ^ HIWORD(v969))) ^ v584;
                    v587 = (WORD1(v969) * (v586 - v567) - (v586 >> 13)) ^ v585;
                    v588 = __ROR4__(v587, 11) ^ (v567 * __ROR4__(-1313519016 - v587, 9)) ^ v586;
                    v589 = (v588 + 1313519016 - HIWORD(v969)) ^ v587;
                    v590 = (19032 * (v589 ^ WORD1(v969)) - __ROR4__(v589, 7)) ^ v588;
                    v591 = (WORD1(v969) * __ROL4__(v590 ^ HIWORD(v969), 4) - __ROR4__(v590, 16)) ^ v589;
                    v592 = (__ROR4__(v591, 4) + v567 * __ROR4__(-1313519016 - v591, 10)) ^ v590;
                    v593 = __ROR4__(v592, 9) ^ (HIWORD(v969) * __ROR4__(v592 + 1313519016, 4)) ^ v591;
                    v594 = (19032 * __ROL4__(v593 ^ HIDWORD(v969), 8) - __ROL4__(v593, 2)) ^ v592;
                    v595 = (WORD1(v969) * __ROR4__(HIDWORD(v969) - v594, 11) - __ROR4__(v594, 12)) ^ v593;
                    v596 = (v595 >> 8) ^ (v567 * (v595 ^ WORD1(v969))) ^ v594;
                    v597 = v596 ^ HIDWORD(v969) ^ 0xB1B54A58 ^ v595;
                    v598 = v566 ^ v596;
                    *(v562 - 4) = v598;
                    v599 = v565 ^ v597;
                    *v562 = v599;
                    v566 = v571;
                    v600 = __ROR4__(v598, 8);
                    v565 = v572;
                    *(v562 - 5) = v600;
                    v562 += 8;
                    v601 = __ROR4__(v599, 8);
                    *(v562 - 9) = v601;
                    v602 = __ROR4__(v600, 8);
                    *(v562 - 14) = v602;
                    v603 = __ROR4__(v601, 8);
                    *(v562 - 10) = v603;
                    v604 = __ROR4__(v602, 8);
                    v605 = __ROR4__(v603, 8);
                    *(v562 - 15) = v604;
                    *(v562 - 11) = v605;
                    v549 = __ROR4__(v605, 8);
                    v550 = __ROR4__(v604, 8);
                    --v563;
                  }
                  while ( v563 );
                  v546 = v830;
                  v13 = v825;
                  v540 = v853;
                  v526 = v838;
                  v543 = (unsigned __int64)v869;
                }
                v606 = v860;
                *(_QWORD *)((char *)v860 + v543) = v546;
                v607 = pcchLength;
                v956 = pcchLength;
                v903 = v606;
                v957 = &qword_1806D58B0;
                v958 = 8LL;
                v960 = 160LL;
                v959 = xmmword_1806D58C0;
                v608 = GetProcessHeap();
                v609 = HeapAlloc(v608, 8u, 0x30uLL);
                v610 = v609;
                if ( v609 )
                {
                  *v609 = v607;
                  v611 = GetProcessHeap();
                  v612 = HeapAlloc(v611, 8u, v607);
                  if ( v612 )
                  {
                    *((_QWORD *)v610 + 1) = v612;
                    memcpy_0(v612, v606, v607);
                    v610[4] = 160;
                    v613 = GetProcessHeap();
                    v614 = HeapAlloc(v613, 8u, 0xA0uLL);
                    v542 = 0LL;
                    if ( !v614 )
                      goto LABEL_702;
                    *((_QWORD *)v610 + 3) = v614;
                    *v614 = xmmword_1806D58C0[0];
                    v614[1] = xmmword_1806D58C0[1];
                    v614[2] = xmmword_1806D58C0[2];
                    v614[3] = xmmword_1806D58C0[3];
                    v614[4] = xmmword_1806D58C0[4];
                    v614[5] = xmmword_1806D58C0[5];
                    v614[6] = xmmword_1806D58C0[6];
                    v614[7] = xmmword_1806D58C0[7];
                    v614[8] = xmmword_1806D58C0[8];
                    v614[9] = xmmword_1806D58C0[9];
                    v610[8] = 8;
                    v615 = GetProcessHeap();
                    v616 = HeapAlloc(v615, 8u, 8uLL);
                    if ( v616 )
                    {
                      *((_QWORD *)v610 + 5) = v616;
                      v540 = v610;
                      *v616 = qword_1806D58B0;
                      v541 = 0;
                      v610 = 0LL;
                    }
                    else
                    {
LABEL_702:
                      v541 = -1073741801;
                    }
                  }
                  else
                  {
                    v541 = -1073741801;
                    v542 = 0LL;
                  }
                  if ( v610 )
                  {
                    v617 = (void *)*((_QWORD *)v610 + 1);
                    if ( v617 )
                    {
                      v618 = GetProcessHeap();
                      HeapFree(v618, 0, v617);
                      *((_QWORD *)v610 + 1) = 0LL;
                    }
                    v619 = (void *)*((_QWORD *)v610 + 3);
                    if ( v619 )
                    {
                      v620 = GetProcessHeap();
                      HeapFree(v620, 0, v619);
                      *((_QWORD *)v610 + 3) = 0LL;
                    }
                    v542 = (void *)*((_QWORD *)v610 + 5);
                    if ( v542 )
                    {
                      v621 = GetProcessHeap();
                      HeapFree(v621, 0, v542);
                      v542 = 0LL;
                      *((_QWORD *)v610 + 5) = 0LL;
                    }
                    v622 = GetProcessHeap();
                    HeapFree(v622, 0, v610);
                  }
                }
                else
                {
                  v541 = -1073741801;
                  v542 = 0LL;
                }
                if ( v541 >= 0 )
                {
                  v888 = v540;
                  v540 = v542;
                }
              }
              else
              {
                v541 = -1073741823;
              }
              v623 = v903;
              if ( v903 )
              {
                v624 = GetProcessHeap();
                HeapFree(v624, 0, v623);
                v903 = v542;
              }
              if ( v540 )
              {
                v625 = (void *)v540[1];
                if ( v625 )
                {
                  v626 = GetProcessHeap();
                  HeapFree(v626, 0, v625);
                  v540[1] = v542;
                }
                v627 = (void *)v540[3];
                if ( v627 )
                {
                  v628 = GetProcessHeap();
                  HeapFree(v628, 0, v627);
                  v540[3] = v542;
                }
                v629 = (void *)v540[5];
                if ( v629 )
                {
                  v630 = GetProcessHeap();
                  HeapFree(v630, 0, v629);
                  v540[5] = v542;
                }
                v631 = GetProcessHeap();
                HeapFree(v631, 0, v540);
              }
            }
            else
            {
              v541 = -1073741811;
              v542 = 0LL;
            }
            v539 = v541 | 0x10000000;
            if ( v539 < 0 )
              goto LABEL_944;
            v632 = (const void **)v888;
            dwBytes = 4;
            v633 = RtlUIntAdd(4u, *(_DWORD *)v888, &dwBytes);
            if ( v633 < 0
              || (v633 = RtlUIntAdd(dwBytes, v634, &dwBytes), v633 < 0)
              || (v633 = RtlUIntAdd(dwBytes, *((_DWORD *)v632 + 4), &dwBytes), v633 < 0)
              || (v633 = RtlUIntAdd(dwBytes, v635, &dwBytes), v633 < 0) )
            {
              v636 = v857;
            }
            else
            {
              v633 = RtlUIntAdd(dwBytes, *((_DWORD *)v632 + 8), &dwBytes);
              v636 = v857;
              if ( v633 >= 0 )
                v636 = dwBytes;
              v857 = v636;
            }
            if ( v633 >= 0 )
            {
              v637 = v636;
              v638 = GetProcessHeap();
              v639 = HeapAlloc(v638, 8u, v637);
              if ( v639 )
              {
                *v639 = *(_DWORD *)v632;
                v967 = v639;
                v633 = RtlULongLongAdd((unsigned __int64)v639, 4LL, (unsigned __int64 *)&v967);
                if ( v633 >= 0 )
                {
                  memcpy_0(v967, v632[1], *(unsigned int *)v632);
                  v633 = RtlULongLongAdd((unsigned __int64)v967, *(unsigned int *)v632, (unsigned __int64 *)&v967);
                  if ( v633 >= 0 )
                  {
                    v640 = v967;
                    *(_DWORD *)v967 = *((_DWORD *)v632 + 4);
                    v633 = RtlULongLongAdd((unsigned __int64)v640, 4LL, (unsigned __int64 *)&v967);
                    if ( v633 >= 0 )
                    {
                      memcpy_0(v967, v632[3], *((unsigned int *)v632 + 4));
                      v633 = RtlULongLongAdd(
                               (unsigned __int64)v967,
                               *((unsigned int *)v632 + 4),
                               (unsigned __int64 *)&v967);
                      if ( v633 >= 0 )
                      {
                        v641 = v967;
                        *(_DWORD *)v967 = *((_DWORD *)v632 + 8);
                        v633 = RtlULongLongAdd((unsigned __int64)v641, 4LL, (unsigned __int64 *)&v967);
                        if ( v633 >= 0 )
                        {
                          memcpy_0(v967, v632[5], *((unsigned int *)v632 + 8));
                          v633 = RtlULongLongAdd(
                                   (unsigned __int64)v967,
                                   *((unsigned int *)v632 + 8),
                                   (unsigned __int64 *)&v967);
                          if ( v633 >= 0 )
                          {
                            v844 = v639;
                            v639 = v542;
                            dwBytes_4 = v857;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v639 )
                {
                  v642 = GetProcessHeap();
                  HeapFree(v642, 0, v639);
                }
              }
              else
              {
                v633 = -1073741801;
              }
            }
            v539 = v633 | 0x10000000;
            if ( v539 < 0 )
              goto LABEL_944;
            v944 = v542;
            v895 = (int)v542;
            v945 = v542;
            v896 = (int)v542;
            v858 = 8;
            v643 = RtlUIntAdd(8u, v852, &v858);
            v539 = v643 | 0x10000000;
            if ( v643 >= 0 )
            {
              v645 = (v858 + 7) & 0xFFFFFFF8;
              if ( v645 >= v858 )
              {
                v884 = (v858 + 7) & 0xFFFFFFF8;
                v646 = RtlUIntAdd(v645, v644, &v884);
                v647 = v887;
                v539 = v646;
                if ( v646 >= 0 )
                  v647 = v884;
                v887 = v647;
              }
              else
              {
                v539 = -1073741675;
              }
              if ( v539 < 0 )
                goto LABEL_944;
              if ( v840 == v542 || (unsigned int)v839 <= 1 )
                goto LABEL_756;
              v648 = (unsigned int *)v840;
              v649 = (int)v542;
              v967 = v840;
              while ( 1 )
              {
                v650 = *v648;
                v539 = RtlULongLongAdd((unsigned __int64)v648, 4LL, (unsigned __int64 *)&v967);
                if ( v539 < 0 )
                  break;
                v539 = RtlULongLongAdd((unsigned __int64)v967, v650, (unsigned __int64 *)&v967);
                if ( v539 < 0 )
                  break;
                v648 = (unsigned int *)v967;
                if ( ++v649 )
                {
                  v651 = *(_DWORD *)v967;
                  v539 = RtlULongLongAdd((unsigned __int64)v967, 4LL, (unsigned __int64 *)&v967);
                  if ( v539 >= 0 )
                  {
                    v652 = v967;
                    v895 = v651;
                    if ( !v651 )
                      v652 = v542;
                    v944 = v652;
                  }
                  break;
                }
              }
              if ( v539 < 0 )
                goto LABEL_944;
              if ( (unsigned int)v839 <= 2 )
              {
LABEL_756:
                v539 = -1073741811;
              }
              else
              {
                v653 = (unsigned int *)v840;
                v654 = (int)v542;
                v967 = v840;
                while ( 1 )
                {
                  v655 = *v653;
                  v539 = RtlULongLongAdd((unsigned __int64)v653, 4LL, (unsigned __int64 *)&v967);
                  if ( v539 < 0 )
                    break;
                  v539 = RtlULongLongAdd((unsigned __int64)v967, v655, (unsigned __int64 *)&v967);
                  if ( v539 < 0 )
                    break;
                  v653 = (unsigned int *)v967;
                  if ( (unsigned int)++v654 >= 2 )
                  {
                    v657 = *(_DWORD *)v967;
                    v539 = RtlULongLongAdd((unsigned __int64)v967, 4LL, (unsigned __int64 *)&v967);
                    if ( v539 >= 0 )
                    {
                      v658 = v967;
                      v896 = v657;
                      if ( !v657 )
                        v658 = v542;
                      v945 = v658;
                    }
                    break;
                  }
                }
                if ( v539 < 0 )
                  goto LABEL_944;
                dwBytes = 4;
                v539 = RtlUIntAdd(4u, v656, &dwBytes);
                if ( v539 < 0
                  || (v539 = RtlUIntAdd(dwBytes, v659, &dwBytes), v539 < 0)
                  || (v539 = RtlUIntAdd(dwBytes, v660, &dwBytes), v539 < 0)
                  || (v539 = RtlUIntAdd(dwBytes, 4, &dwBytes), v539 < 0) )
                {
                  v662 = v877;
                }
                else
                {
                  v539 = RtlUIntAdd(dwBytes, v661, &dwBytes);
                  v662 = v877;
                  if ( v539 >= 0 )
                    v662 = dwBytes;
                  v877 = v662;
                }
                if ( v539 < 0 )
                  goto LABEL_944;
                if ( v662 > 0x400000 )
                {
                  v539 = -2147418113;
LABEL_944:
                  v792 = j;
                  if ( j )
                  {
                    v793 = GetProcessHeap();
                    HeapFree(v793, 0, v792);
                  }
                  v794 = v888;
                  if ( v888 )
                  {
                    v795 = (void *)*((_QWORD *)v888 + 1);
                    if ( v795 )
                    {
                      v796 = GetProcessHeap();
                      HeapFree(v796, 0, v795);
                      v794[1] = 0LL;
                    }
                    v797 = (void *)v794[3];
                    if ( v797 )
                    {
                      v798 = GetProcessHeap();
                      HeapFree(v798, 0, v797);
                      v794[3] = 0LL;
                    }
                    v799 = (void *)v794[5];
                    if ( v799 )
                    {
                      v800 = GetProcessHeap();
                      HeapFree(v800, 0, v799);
                      v794[5] = 0LL;
                    }
                    v801 = GetProcessHeap();
                    HeapFree(v801, 0, v794);
                    v888 = 0LL;
                  }
                  v802 = v844;
                  if ( v844 )
                  {
                    v803 = GetProcessHeap();
                    HeapFree(v803, 0, v802);
                  }
                  v804 = (void *)v835;
                  if ( v835 )
                  {
                    v805 = GetProcessHeap();
                    HeapFree(v805, 0, v804);
                  }
                  if ( v526 )
                  {
                    v806 = (void *)*((_QWORD *)v526 + 1);
                    if ( v806 )
                    {
                      v807 = GetProcessHeap();
                      HeapFree(v807, 0, v806);
                      *((_QWORD *)v526 + 1) = 0LL;
                    }
                    v808 = (void *)*((_QWORD *)v526 + 3);
                    if ( v808 )
                    {
                      v809 = GetProcessHeap();
                      HeapFree(v809, 0, v808);
                      *((_QWORD *)v526 + 3) = 0LL;
                    }
                    v810 = (void *)*((_QWORD *)v526 + 5);
                    if ( v810 )
                    {
                      v811 = GetProcessHeap();
                      HeapFree(v811, 0, v810);
                      *((_QWORD *)v526 + 5) = 0LL;
                    }
                    v812 = GetProcessHeap();
                    HeapFree(v812, 0, v526);
                  }
                  v813 = v866;
                  if ( v866 )
                  {
                    v814 = GetProcessHeap();
                    HeapFree(v814, 0, v813);
                  }
                  if ( v539 >= 0 )
                  {
                    if ( LODWORD(v890[0]) )
                    {
                      v815 = (unsigned int *)v890[1];
                      if ( v890[1] )
                      {
                        pcchLength = (size_t)v890[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v890[1], 4LL, &pcchLength) >= 0 )
                        {
                          v819 = (int *)pcchLength;
                          v925 = v817;
                          if ( !v817 )
                            v819 = 0LL;
                          v961 = v819;
                          if ( v817 == (_DWORD)v818 )
                          {
                            v931 = *v819;
                            if ( v931 >= 0 && v816 > 1 )
                            {
                              for ( j = v815;
                                    (int)RtlULongLongAdd((unsigned __int64)v815, v818, (unsigned __int64 *)&j) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)j, *v815, (unsigned __int64 *)&j) >= 0;
                                    v815 = (unsigned int *)j )
                              {
                                if ( v820 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)j, v818, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v822 = j;
                                    v930 = v821;
                                    if ( !v821 )
                                      v822 = 0LL;
                                    v962 = v822;
                                    if ( v821 == 8 )
                                      v963 = *v822;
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
                  v433 = v829;
                  v432 = v836;
                  goto LABEL_640;
                }
                v847 = v662;
              }
            }
            if ( v539 < 0 )
              goto LABEL_944;
            v663 = v847;
            v664 = GetProcessHeap();
            v665 = (unsigned int *)HeapAlloc(v664, 8u, v663);
            if ( v665 )
            {
              v666 = v665;
              v835 = (size_t)v665;
              v539 = 0x10000000;
            }
            else
            {
              v666 = (unsigned int *)v835;
              v539 = -805306345;
            }
            if ( v539 < 0 )
              goto LABEL_944;
            if ( !v844 || !v666 )
            {
              v539 = -2147024809;
              goto LABEL_944;
            }
            v946[0] = v844;
            v947 = dwBytes_4;
            v948 = v847;
            v946[1] = v666;
            v949 = (int)v542;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v670 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v946);
              v668 = v847;
              v539 = v670 | 0x10000000;
              if ( v670 >= 0 )
                v668 = v948;
              v847 = v668;
            }
            else
            {
              LastError = GetLastError();
              v539 = LastError;
              if ( LastError > 0 )
                v539 = (unsigned __int16)LastError | 0x80070000;
              if ( v539 >= 0 )
                v539 = -2147467259;
              v668 = v847;
            }
            if ( v539 == -805306333 )
            {
              v539 = -2147024774;
              goto LABEL_944;
            }
            if ( v539 < 0 )
              goto LABEL_944;
            pcchLength = (size_t)v542;
            if ( v668 < 4 )
            {
              v671 = -1073741762;
              goto LABEL_867;
            }
            v672 = *v666;
            v673 = v666 + 1;
            if ( v666 + 1 < v666 )
              goto LABEL_865;
            if ( v668 - 4 < (unsigned int)v672 )
            {
LABEL_814:
              v671 = -1073741762;
LABEL_866:
              v542 = 0LL;
              goto LABEL_867;
            }
            v674 = (unsigned int *)((char *)v673 + v672);
            v853 = (_QWORD *)((char *)v673 + v672);
            if ( (unsigned int *)((char *)v673 + v672) < v673 || (unsigned int)v672 >= 0xFFFFFFFC )
              goto LABEL_865;
            if ( v668 - ((_DWORD)v672 + 4) < 4 )
              goto LABEL_814;
            v675 = *v674;
            v676 = v674 + 1;
            if ( v674 + 1 < v674 )
              goto LABEL_865;
            v677 = v672 + 8;
            if ( (int)v672 + 8 < (unsigned int)(v672 + 4) )
              goto LABEL_865;
            if ( v668 - v677 < (unsigned int)v675 )
              goto LABEL_814;
            v678 = (unsigned int *)((char *)v676 + v675);
            if ( (unsigned int *)((char *)v676 + v675) < v676 )
              goto LABEL_865;
            v679 = v677 + v675;
            if ( v677 + (unsigned int)v675 < v677 )
              goto LABEL_865;
            if ( v668 - v679 < 4 )
              goto LABEL_814;
            v680 = *v678;
            v869 = v678 + 1;
            if ( v678 + 1 < v678 )
              goto LABEL_865;
            v681 = v679 + 4;
            if ( v679 + 4 < v679 )
              goto LABEL_865;
            if ( v668 - v681 < (unsigned int)v680 )
              goto LABEL_814;
            if ( v681 + (unsigned int)v680 < v681 )
            {
LABEL_865:
              v671 = -1073741675;
              goto LABEL_866;
            }
            if ( v668 != v681 + (_DWORD)v680 || (unsigned int)(v680 + v675 + v672) + 12LL != v668 )
              goto LABEL_814;
            v682 = GetProcessHeap();
            v683 = HeapAlloc(v682, 8u, 0x30uLL);
            v684 = (size_t)v683;
            if ( !v683 )
            {
              v671 = -1073741801;
              v542 = 0LL;
LABEL_855:
              v526 = (_DWORD *)pcchLength;
              v701 = 0LL;
              if ( v671 < 0 )
              {
                v701 = (_QWORD *)pcchLength;
                v526 = 0LL;
              }
              v838 = v526;
              if ( v701 )
              {
                v702 = (void *)v701[1];
                if ( v702 )
                {
                  v703 = GetProcessHeap();
                  HeapFree(v703, 0, v702);
                  v701[1] = 0LL;
                }
                v704 = (void *)v701[3];
                if ( v704 )
                {
                  v705 = GetProcessHeap();
                  HeapFree(v705, 0, v704);
                  v701[3] = 0LL;
                }
                v706 = (void *)v701[5];
                if ( v706 )
                {
                  v707 = GetProcessHeap();
                  HeapFree(v707, 0, v706);
                  v701[5] = 0LL;
                }
                v708 = GetProcessHeap();
                HeapFree(v708, 0, v701);
                v838 = v526;
              }
LABEL_867:
              v539 = v671 | 0x10000000;
              if ( v539 < 0 )
                goto LABEL_944;
              pcchLength = (size_t)v542;
              v709 = v542;
              v875 = v542;
              v710 = (unsigned int)v542;
              if ( !v526 || (v845 = (void *)*((_QWORD *)v526 + 1)) == 0LL || *v526 == (_DWORD)v542 )
              {
                v539 = -805306355;
                goto LABEL_944;
              }
              v711 = (unsigned int)*v526;
              LODWORD(v852) = (_DWORD)v542;
              if ( v711 )
              {
                v712 = v711 - 8;
                v853 = (_QWORD *)v712;
                v714 = DirectUI::HAlloc((DirectUI *)v712);
                v869 = v714;
                if ( v714 )
                {
                  v715 = (unsigned __int8 *)v845;
                  v830 = 0;
                  LOBYTE(v713) = 0;
                  v967 = (void *)0x7F1137FAB69605ELL;
                  v716 = v714;
                  v717 = 0;
                  v718 = 0;
                  v719 = v712 & 7;
                  if ( (v712 & 7) != 0 )
                  {
                    v837 = 0;
                    LODWORD(v969) = 0;
                    v720 = 56;
                    do
                    {
                      v721 = *v715++;
                      if ( v718 >= 4 )
                      {
                        v722 = (v721 << v720) | v837;
                        v837 = v722;
                      }
                      else
                      {
                        v722 = v837;
                        v717 |= v721 << (v720 - 32);
                      }
                      ++v718;
                      v720 -= 8;
                    }
                    while ( v718 < (int)v719 );
                    LODWORD(v969) = v717;
                    LODWORD(v968) = 0;
                    v718 = v717 ^ 0x92F65A5;
                    v723 = v722 ^ 0x699A899C;
                    v724 = v718;
                    v725 = v722 ^ 0x699A899C;
                    if ( (v712 & 7) != 0 )
                    {
                      v726 = (int)v968;
                      do
                      {
                        v842 = v716 + 1;
                        if ( v726 >= 4 )
                        {
                          v725 = __ROL4__(v725, 8);
                          v727 = v725;
                        }
                        else
                        {
                          v724 = __ROL4__(v724, 8);
                          v727 = v724;
                        }
                        *v716 = v727;
                        ++v726;
                        v716 = v842;
                      }
                      while ( v726 < (int)v719 );
                      v710 = pcchLength;
                    }
                    if ( v719 <= 4 )
                    {
                      v717 = 0;
                      if ( v719 < 4 )
                        v718 = (unsigned int)v718 >> (8 * (4 - v719)) << (8 * (4 - v719));
                    }
                    else
                    {
                      v717 = v723 >> (8 * (8 - v719)) << (8 * (8 - v719));
                    }
                  }
                  else
                  {
                    LODWORD(v969) = 0;
                  }
                  v842 = (_BYTE *)(v712 >> 3);
                  if ( v712 >> 3 )
                  {
                    v728 = v716 + 7;
                    v729 = HIDWORD(v967);
                    v730 = v715 + 2;
                    v731 = v969;
                    v732 = (unsigned __int64)v842;
                    v733 = HIDWORD(v967) ^ 0xAB69605E;
                    LODWORD(v968) = WORD1(v967);
                    v734 = WORD2(v967);
                    dwBytes = 24670;
                    v834 = WORD2(v967);
                    do
                    {
                      v735 = *(v730 - 1) | (*(v730 - 2) << 8);
                      v736 = v730[2] << 8;
                      v737 = *v730;
                      v730 += 8;
                      v738 = *(v730 - 7) | ((v737 | (v735 << 8)) << 8);
                      v739 = v738 ^ v718;
                      v740 = *(v730 - 3) | ((*(v730 - 4) | ((*(v730 - 5) | v736) << 8)) << 8);
                      v741 = v733 ^ v739 ^ v740 ^ v717;
                      v742 = (__ROL4__(v741, 10) + v734 * __ROL4__(v741 + 1419157410, 5)) ^ v739;
                      v743 = (WORD1(v967) * __ROR4__(v742 + v729, 9) - __ROL4__(v742, 2)) ^ v741;
                      v744 = (dwBytes * (v743 - v834) - (v743 >> 13)) ^ v742;
                      v745 = (HIWORD(v967) * __ROL4__(v744 ^ WORD1(v967), 6) - __ROL4__(v744, 2)) ^ v743;
                      v746 = (v729 - (v745 ^ 0xAB69605E)) ^ v744;
                      v747 = ((_DWORD)v968 * (v746 ^ v834)) ^ __ROR4__(v746, 6) ^ v745;
                      v748 = (__ROL4__(v747, 2) + dwBytes * __ROR4__(v747 + v729, 15)) ^ v746;
                      v749 = (HIWORD(v967) * __ROR4__(v748 + 1419157410, 14) - __ROL4__(v748, 8)) ^ v747;
                      v750 = __ROR4__(v749, 10) ^ (v834 * __ROR4__(v749 ^ 0xAB69605E, 12)) ^ v748;
                      v751 = (v750 >> 10) ^ (WORD1(v967) * (v750 ^ HIWORD(v967))) ^ v749;
                      v752 = (HIWORD(v967) * (dwBytes + __ROR4__(~v751, 5))) ^ v750;
                      v753 = v751 ^ (v752 - HIWORD(v967)) ^ 0xAB69605E;
                      v754 = ((v753 >> 2) + v834 * __ROL4__(HIWORD(v967) ^ v753, 2)) ^ v752;
                      v755 = (__ROL4__(v754, 7) + WORD1(v967) * __ROR4__(v754 - v729, 6)) ^ v753;
                      v756 = (dwBytes * (v834 ^ v755) + __ROR4__(v755, 9)) ^ v754;
                      v757 = (__ROL4__(v756, 7) + HIWORD(v967) * __ROL4__(WORD1(v967) ^ v756, 5)) ^ v755;
                      v758 = v729 ^ v756 ^ v757 ^ 0xAB69605E;
                      v759 = (v834 * (__ROR4__(v758, 3) - WORD1(v967))) ^ v757;
                      v760 = (dwBytes * __ROR4__(v759 - v729, 1) - __ROR4__(v759, 6)) ^ v758;
                      v761 = (__ROL4__(v760, 14) + HIWORD(v967) * __ROL4__(v760 - 1419157410, 3)) ^ v759;
                      v762 = (v834 * __ROL4__(v761 - 1419157410, 15) - __ROR4__(v761, 14)) ^ v760;
                      v734 = v834;
                      v763 = (v762 >> 3) ^ (WORD1(v967) * (dwBytes ^ v762)) ^ v761;
                      v764 = v837 ^ v763;
                      v837 = v740;
                      v765 = v731 ^ v762 ^ __ROL4__(v763, 2) ^ (dwBytes * __ROL4__(v729 ^ v763, 4));
                      v731 = v738;
                      *(v728 - 4) = v765;
                      *v728 = v764;
                      v728 += 8;
                      v766 = __ROR4__(v765, 8);
                      *(v728 - 13) = v766;
                      v767 = __ROR4__(v764, 8);
                      *(v728 - 9) = v767;
                      v768 = __ROR4__(v766, 8);
                      *(v728 - 14) = v768;
                      v769 = __ROR4__(v767, 8);
                      *(v728 - 10) = v769;
                      v770 = __ROR4__(v768, 8);
                      v771 = __ROR4__(v769, 8);
                      *(v728 - 15) = v770;
                      *(v728 - 11) = v771;
                      v717 = __ROR4__(v771, 8);
                      v718 = __ROR4__(v770, 8);
                      --v732;
                    }
                    while ( v732 );
                    v713 = v830;
                    v13 = v825;
                    v526 = v838;
                    v710 = pcchLength;
                    v712 = (unsigned __int64)v853;
                    v714 = v869;
                  }
                  for ( k = 0LL; k < v712; ++k )
                    LOBYTE(v713) = *((_BYTE *)v714 + k) ^ v713;
                  if ( (unsigned __int8)v713 == *(_QWORD *)((char *)v845 + v712) )
                  {
                    v773 = v852;
                    v709 = v714;
                    v875 = v714;
                    v714 = 0LL;
                    v710 = v712;
                  }
                  else
                  {
                    v709 = v875;
                    v773 = -1073425151;
                  }
                  if ( v714 )
                  {
                    DirectUI::HFree((DirectUI *)v714, (void *)v713);
                    v709 = v875;
                  }
                  v542 = 0LL;
                  if ( v773 >= 0 )
                  {
                    v866 = v709;
                    v539 = 0x10000000;
                    v709 = 0LL;
                    v859 = v710;
                    v875 = 0LL;
                    goto LABEL_907;
                  }
                }
                else
                {
                  v709 = v875;
                  v542 = 0LL;
                }
              }
              v710 = v859;
              v539 = -805306367;
LABEL_907:
              if ( v709 )
              {
                v774 = GetProcessHeap();
                HeapFree(v774, 0, v709);
                v710 = v859;
                v875 = v542;
              }
              if ( v539 < 0 )
                goto LABEL_944;
              v837 = (unsigned int)v542;
              v845 = v866;
              if ( v710 >= 4 )
              {
                LODWORD(v852) = *(_DWORD *)v866;
                v775 = RtlULongLongAdd((unsigned __int64)v866, 4LL, (unsigned __int64 *)&v845);
                if ( v775 < 0 )
                  goto LABEL_943;
                v775 = RtlUIntAdd(0, v776, &v837);
                if ( v775 < 0 )
                  goto LABEL_943;
                if ( v710 - v837 >= v777 )
                {
                  v778 = *(unsigned int *)v845;
                  v775 = RtlULongLongAdd((unsigned __int64)v845, v777, (unsigned __int64 *)&v845);
                  if ( v775 < 0 )
                    goto LABEL_943;
                  v775 = RtlUIntAdd(v837, v779, &v837);
                  if ( v775 < 0 )
                    goto LABEL_943;
                  if ( v710 - v837 >= (unsigned int)v778 )
                  {
                    v775 = RtlUIntAdd(v837, v778, &v837);
                    if ( v775 < 0 )
                      goto LABEL_943;
                    v782 = v845;
                    if ( v780 + (unsigned __int64)v710 >= (unsigned __int64)v845 + v778
                      && (unsigned __int64)v710 + v780 - v778 - (_QWORD)v845 < 8 )
                    {
                      LODWORD(v969) = v781;
                      v783 = v781;
                      v775 = v781;
                      if ( !v845 )
                        goto LABEL_932;
                      v775 = RtlULongLongAdd((unsigned __int64)v845, (unsigned int)v778, (unsigned __int64 *)&v842);
                      if ( v775 < 0 )
                        goto LABEL_940;
                      v785 = (unsigned __int64)v842;
                      if ( v782 < v842 )
                      {
                        do
                        {
                          v775 = RtlULongLongAdd(v784, 4LL, (unsigned __int64 *)&v842);
                          if ( v775 < 0 )
                            goto LABEL_943;
                          if ( (unsigned __int64)v842 > v787 )
                            goto LABEL_935;
                          v788 = RtlUIntAdd(4u, *v786, (unsigned int *)&v968);
                          v775 = v788;
                          if ( v788 >= 0 )
                            v790 = (unsigned int)v968;
                          v864 = v790;
                          if ( v788 < 0 )
                            goto LABEL_943;
                          v775 = RtlULongLongAdd(v789, v790, (unsigned __int64 *)&v853);
                          if ( v775 < 0 )
                            goto LABEL_943;
                          v784 = (unsigned __int64)v853;
                          if ( (unsigned __int64)v853 > v785 )
                            goto LABEL_935;
                          LODWORD(v969) = v969 + 1;
                        }
                        while ( (unsigned __int64)v853 < v785 );
                      }
                      if ( v784 == v785 )
                      {
LABEL_932:
                        if ( (_DWORD)v778 )
                        {
                          v791 = GetProcessHeap();
                          v783 = (unsigned __int64)HeapAlloc(v791, 8u, (unsigned int)v778);
                          if ( !v783 )
                          {
                            v775 = -1073741801;
                            goto LABEL_940;
                          }
                          v775 = 0;
                        }
                        if ( v782 )
                          memcpy_0((void *)v783, v782, (unsigned int)v778);
                        LODWORD(v890[0]) = v969;
                        v890[1] = (LPVOID)v783;
LABEL_940:
                        if ( v775 < 0 || (_DWORD)v852 == LODWORD(v890[0]) )
                          goto LABEL_943;
                        goto LABEL_942;
                      }
LABEL_935:
                      v775 = -1073741811;
LABEL_943:
                      v539 = v775 | 0x10000000;
                      goto LABEL_944;
                    }
                  }
                }
              }
LABEL_942:
              v775 = -1073741762;
              goto LABEL_943;
            }
            v685 = (const void *)(v835 + 4);
            if ( v835 == -4LL )
            {
              v542 = 0LL;
              *(_DWORD *)v683 = 0;
              v683[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v683 = v672;
              v686 = GetProcessHeap();
              v687 = HeapAlloc(v686, 8u, v672);
              if ( !v687 )
              {
                v671 = -1073741801;
                v542 = 0LL;
                goto LABEL_847;
              }
              *(_QWORD *)(v684 + 8) = v687;
              memcpy_0(v687, v685, v672);
              v542 = 0LL;
            }
            v688 = (char *)v853 + 4;
            if ( v853 == (_QWORD *)-4LL )
            {
              *(_DWORD *)(v684 + 16) = 0;
              *(_QWORD *)(v684 + 24) = 0LL;
            }
            else
            {
              *(_DWORD *)(v684 + 16) = v675;
              v689 = GetProcessHeap();
              v690 = HeapAlloc(v689, 8u, v675);
              if ( !v690 )
              {
LABEL_839:
                v671 = -1073741801;
                goto LABEL_847;
              }
              *(_QWORD *)(v684 + 24) = v690;
              memcpy_0(v690, v688, v675);
            }
            v691 = v869;
            if ( v869 )
            {
              *(_DWORD *)(v684 + 32) = v680;
              v692 = GetProcessHeap();
              v693 = HeapAlloc(v692, 8u, v680);
              if ( !v693 )
                goto LABEL_839;
              *(_QWORD *)(v684 + 40) = v693;
              memcpy_0(v693, v691, v680);
            }
            else
            {
              *(_DWORD *)(v684 + 32) = 0;
              *(_QWORD *)(v684 + 40) = 0LL;
            }
            pcchLength = v684;
            v671 = 0;
            v684 = 0LL;
LABEL_847:
            if ( v684 )
            {
              v694 = *(void **)(v684 + 8);
              if ( v694 )
              {
                v695 = GetProcessHeap();
                HeapFree(v695, 0, v694);
                *(_QWORD *)(v684 + 8) = 0LL;
              }
              v696 = *(void **)(v684 + 24);
              if ( v696 )
              {
                v697 = GetProcessHeap();
                HeapFree(v697, 0, v696);
                *(_QWORD *)(v684 + 24) = 0LL;
              }
              v698 = *(void **)(v684 + 40);
              if ( v698 )
              {
                v699 = GetProcessHeap();
                HeapFree(v699, 0, v698);
                *(_QWORD *)(v684 + 40) = 0LL;
              }
              v700 = GetProcessHeap();
              HeapFree(v700, 0, (LPVOID)v684);
            }
            goto LABEL_855;
          }
        }
      }
LABEL_639:
      v433 = v440;
      goto LABEL_640;
    }
    HIDWORD(Size) = dwBytes;
    v53 = dwBytes;
    v54 = GetProcessHeap();
    v55 = HeapAlloc(v54, 8u, v53);
    v56 = 0LL;
    if ( !v55 )
    {
LABEL_38:
      v13 = -1073741801;
LABEL_96:
      v825 = v13;
      goto LABEL_498;
    }
    Src = v55;
    LODWORD(Size) = 0;
    v898 = 0;
    v13 = RtlULongLongAdd((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v843);
    v825 = v13;
    if ( v13 < 0 )
      goto LABEL_498;
    if ( v57 + 2 > (unsigned int *)((char *)v57 + HIDWORD(Size)) )
      goto LABEL_91;
    v59 = v843;
    *v57 = v58;
    *v59 = v898;
    v60 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v64 = (int *)Src;
      v835 = (size_t)Src;
      if ( v60 )
      {
        while ( 1 )
        {
          v65 = RtlUIntAdd(4u, *v64, &dwBytes_4);
          v825 = v65;
          v13 = v65;
          if ( v65 >= 0 )
            v67 = dwBytes_4;
          v862 = v67;
          if ( v65 < 0 )
            break;
          v825 = RtlULongLongAdd(v66, v67, &v835);
          v13 = v825;
          if ( v825 < 0 )
            break;
          v64 = (int *)v835;
          if ( v68 + 1 >= (unsigned int)Size )
            goto LABEL_54;
        }
        v62 = 4;
      }
      else
      {
LABEL_54:
        v825 = RtlULongLongAdd((unsigned __int64)v64, 4LL, (unsigned __int64 *)&v843);
        v13 = v825;
        if ( v825 >= 0 )
        {
          if ( v69 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_91;
          v70 = v843;
          v71 = v62 + 124;
          *v69 = 160;
          *v70 = *v16;
          v70[1] = v16[1];
          v70[2] = v16[2];
          v70[3] = v16[3];
          v70[4] = v16[4];
          v70[5] = v16[5];
          v70[6] = v16[6];
          *(_OWORD *)((char *)v70 + v71 - 16) = v16[7];
          *(_OWORD *)((char *)v70 + v71) = *(_OWORD *)((char *)v16 + v71);
          *(_OWORD *)((char *)v70 + v71 + 16) = *(_OWORD *)((char *)v16 + v71 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v61 = RtlUIntAdd(v58, 160, &dwBytes_4);
      v63 = v862;
      v13 = v61;
      v825 = v61;
      if ( v61 >= 0 )
        v63 = dwBytes_4;
      v862 = v63;
      if ( v61 >= 0 )
      {
        v825 = RtlUIntAdd(HIDWORD(Size), v63, (unsigned int *)&Size + 1);
        v13 = v825;
        if ( v825 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_59;
        }
      }
    }
    if ( v13 < 0 )
      goto LABEL_498;
LABEL_59:
    if ( Src )
    {
      v75 = (int *)Src;
      v835 = (size_t)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v76 = RtlUIntAdd(4u, *v75, &dwBytes_4);
          v825 = v76;
          v13 = v76;
          if ( v76 >= 0 )
            v79 = dwBytes_4;
          v863 = v79;
          if ( v76 < 0 )
            break;
          v825 = RtlULongLongAdd(v78, v79, &v835);
          v13 = v825;
          if ( v825 < 0 )
          {
            v73 = 4;
            goto LABEL_76;
          }
          v75 = (int *)v835;
          if ( v80 + 1 >= (unsigned int)Size )
            goto LABEL_71;
        }
        v73 = v77;
      }
      else
      {
LABEL_71:
        v825 = RtlULongLongAdd((unsigned __int64)v75, 4LL, (unsigned __int64 *)&v843);
        v13 = v825;
        if ( v825 >= 0 )
        {
          if ( v81 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_91;
          v82 = v843;
          *v81 = 8;
          *v82 = *v14;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v72 = RtlUIntAdd(v62, 8, &dwBytes_4);
      v74 = v863;
      v13 = v72;
      v825 = v72;
      if ( v72 >= 0 )
        v74 = dwBytes_4;
      v863 = v74;
      if ( v72 >= 0 )
      {
        v825 = RtlUIntAdd(HIDWORD(Size), v74, (unsigned int *)&Size + 1);
        v13 = v825;
        if ( v825 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_77:
          v923 = v916;
          if ( !Src )
          {
            v83 = RtlUIntAdd(v73, 8, &dwBytes_4);
            v84 = v865;
            v13 = v83;
            v825 = v83;
            if ( v83 >= 0 )
              v84 = dwBytes_4;
            v865 = v84;
            if ( v83 >= 0 )
            {
              v825 = RtlUIntAdd(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
              v13 = v825;
              if ( v825 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_94;
              }
            }
LABEL_93:
            if ( v13 < 0 )
              goto LABEL_498;
LABEL_94:
            if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v84, &v835) < 0 )
              goto LABEL_95;
            v825 = RtlULongLongAdd(v835, 1LL, &v835);
            v13 = v825;
            if ( v825 >= 0 )
            {
              if ( 2 * (_DWORD)v835 )
              {
                if ( Src )
                {
                  v94 = (int *)Src;
                  v835 = (size_t)Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v95 = RtlUIntAdd(4u, *v94, &dwBytes_4);
                      v825 = v95;
                      v13 = v95;
                      if ( v95 >= 0 )
                        v97 = dwBytes_4;
                      v867 = v97;
                      if ( v95 < 0 )
                        break;
                      v825 = RtlULongLongAdd(v96, v97, &v835);
                      v13 = v825;
                      if ( v825 < 0 )
                        break;
                      v94 = (int *)v835;
                      LODWORD(v56) = (_DWORD)v56 + 1;
                      if ( (unsigned int)v56 >= (unsigned int)Size )
                        goto LABEL_111;
                    }
                    v56 = 0LL;
                  }
                  else
                  {
LABEL_111:
                    v56 = 0LL;
                    v825 = RtlULongLongAdd((unsigned __int64)v94, 4LL, (unsigned __int64 *)&v843);
                    v13 = v825;
                    if ( v825 >= 0 )
                    {
                      if ( (char *)v98 + v99 + 4 <= (char *)Src + HIDWORD(Size) )
                      {
                        v100 = v843;
                        *v98 = v99;
                        memcpy_0(v100, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v99);
                        LODWORD(Size) = Size + 1;
                      }
                      else
                      {
                        v13 = -1073741789;
                        v825 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v92 = RtlUIntAdd(4u, 2 * (int)v835, &dwBytes_4);
                  v93 = v867;
                  v13 = v92;
                  v825 = v92;
                  if ( v92 >= 0 )
                    v93 = dwBytes_4;
                  v867 = v93;
                  if ( v92 >= 0 )
                  {
                    v825 = RtlUIntAdd(HIDWORD(Size), v93, (unsigned int *)&Size + 1);
                    v13 = v825;
                    if ( v825 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      v13 = 0;
                      v825 = 0;
                    }
                  }
                }
              }
              else
              {
                v13 = -1073741811;
                v825 = -1073741811;
              }
            }
            if ( v13 < 0 )
              goto LABEL_497;
            v899 = v874;
            if ( Src )
            {
              v104 = (int *)Src;
              v835 = (size_t)Src;
              if ( (_DWORD)Size )
              {
                while ( 1 )
                {
                  v105 = RtlUIntAdd(4u, *v104, &dwBytes_4);
                  v825 = v105;
                  v13 = v105;
                  if ( v105 >= 0 )
                    v107 = dwBytes_4;
                  v868 = v107;
                  if ( v105 < 0 )
                    break;
                  v825 = RtlULongLongAdd(v106, v107, &v835);
                  v13 = v825;
                  if ( v825 < 0 )
                    break;
                  v104 = (int *)v835;
                  if ( v108 + 1 >= (unsigned int)Size )
                    goto LABEL_130;
                }
                v102 = 4;
              }
              else
              {
LABEL_130:
                v825 = RtlULongLongAdd((unsigned __int64)v104, 4LL, (unsigned __int64 *)&v843);
                v13 = v825;
                if ( v825 >= 0 )
                {
                  if ( v109 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                    goto LABEL_132;
                  v110 = v843;
                  *v109 = v102;
                  *v110 = v899;
                  LODWORD(Size) = Size + 1;
                }
              }
            }
            else
            {
              v101 = RtlUIntAdd(4u, 4, &dwBytes_4);
              v103 = v868;
              v13 = v101;
              v825 = v101;
              if ( v101 >= 0 )
                v103 = dwBytes_4;
              v868 = v103;
              if ( v101 >= 0 )
              {
                v825 = RtlUIntAdd(HIDWORD(Size), v103, (unsigned int *)&Size + 1);
                v13 = v825;
                if ( v825 >= 0 )
                {
                  LODWORD(Size) = Size + 1;
LABEL_136:
                  v861 = v102;
                  if ( !Src )
                  {
                    v111 = RtlUIntAdd(v102, v102, &dwBytes_4);
                    v113 = v870;
                    v13 = v111;
                    v825 = v111;
                    if ( v111 >= 0 )
                      v113 = dwBytes_4;
                    v870 = v113;
                    if ( v111 >= 0 )
                    {
                      v825 = RtlUIntAdd(HIDWORD(Size), v113, (unsigned int *)&Size + 1);
                      v13 = v825;
                      if ( v825 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        goto LABEL_154;
                      }
                    }
                    goto LABEL_153;
                  }
                  v114 = (int *)Src;
                  v835 = (size_t)Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v115 = RtlUIntAdd(4u, *v114, &dwBytes_4);
                      v825 = v115;
                      v13 = v115;
                      if ( v115 >= 0 )
                        v118 = dwBytes_4;
                      v870 = v118;
                      if ( v115 < 0 )
                        break;
                      v825 = RtlULongLongAdd(v117, v118, &v835);
                      v13 = v825;
                      if ( v825 < 0 )
                      {
                        v112 = 4;
                        goto LABEL_153;
                      }
                      v114 = (int *)v835;
                      if ( v119 + 1 >= (unsigned int)Size )
                        goto LABEL_148;
                    }
                    v112 = v116;
LABEL_153:
                    if ( v13 >= 0 )
                    {
LABEL_154:
                      v122 = RtlUIntAdd(v112, v112, &dwBytes_4);
                      v124 = v849;
                      v13 = v122;
                      v825 = v122;
                      if ( v122 >= 0 )
                        v124 = dwBytes_4;
                      v849 = v124;
                      if ( v122 < 0 )
                        goto LABEL_179;
                      dwBytes = v124;
                      v125 = RtlUIntAdd(v123, 8, &dwBytes_4);
                      v825 = v125;
                      v127 = v126;
                      v13 = v125;
                      if ( v125 >= 0 )
                        v127 = dwBytes_4;
                      v849 = v127;
                      if ( v125 < 0 )
                        goto LABEL_179;
                      v825 = RtlUIntAdd(v126, v127, &dwBytes);
                      v13 = v825;
                      if ( v825 < 0 )
                        goto LABEL_179;
                      v129 = RtlUIntAdd(v128, v128, &dwBytes_4);
                      v825 = v129;
                      v13 = v129;
                      if ( v129 >= 0 )
                        v130 = dwBytes_4;
                      v849 = v130;
                      if ( v129 < 0 )
                        goto LABEL_179;
                      v825 = RtlUIntAdd(dwBytes, v130, &dwBytes);
                      v13 = v825;
                      if ( v825 < 0 )
                        goto LABEL_179;
                      v132 = RtlUIntAdd(v131, v131, &dwBytes_4);
                      v825 = v132;
                      v13 = v132;
                      if ( v132 >= 0 )
                        v133 = dwBytes_4;
                      v849 = v133;
                      if ( v132 < 0 )
                        goto LABEL_179;
                      v825 = RtlUIntAdd(dwBytes, v133, &dwBytes);
                      v13 = v825;
                      if ( v825 < 0 )
                        goto LABEL_179;
                      v135 = RtlUIntAdd(v134, v134, &dwBytes_4);
                      v825 = v135;
                      v13 = v135;
                      if ( v135 >= 0 )
                        v136 = dwBytes_4;
                      v849 = v136;
                      if ( v135 < 0 )
                        goto LABEL_179;
                      v825 = RtlUIntAdd(dwBytes, v136, &dwBytes);
                      v13 = v825;
                      if ( v825 < 0 )
                        goto LABEL_179;
                      v138 = RtlUIntAdd(v137, v137, &dwBytes_4);
                      v825 = v138;
                      v13 = v138;
                      if ( v138 >= 0 )
                        v139 = dwBytes_4;
                      v849 = v139;
                      if ( v138 < 0 )
                      {
LABEL_179:
                        v140 = v861;
                      }
                      else
                      {
                        v13 = RtlUIntAdd(dwBytes, v139, &dwBytes);
                        v825 = v13;
                        v140 = v861;
                        if ( v13 >= 0 )
                          v140 = dwBytes;
                      }
                      dwBytes_4 = v140;
                      if ( v13 < 0 )
                        goto LABEL_497;
                      j = 0LL;
                      v141 = 0;
                      v889 = 0LL;
                      v835 = 0LL;
                      v142 = 0;
                      LODWORD(v969) = 0;
                      v866 = 0LL;
                      v846 = 0;
                      v838 = 0LL;
                      v844 = 0LL;
                      v873 = 0;
                      v924 = __rdtsc();
                      v850 = 8;
                      v144 = RtlUIntAdd(8u, SHIDWORD(Size), &v850);
                      if ( v144 < 0 )
                      {
LABEL_194:
                        v13 = v144 | 0x10000000;
                        v825 = v13;
                        if ( v13 < 0 )
                          goto LABEL_468;
                        lpMem = 0LL;
                        v152 = 0LL;
                        v967 = 0LL;
                        if ( v143 )
                        {
                          v154 = v141;
                          v852 = v141;
                          if ( v141
                            && (v155 = DirectUI::HAlloc((DirectUI *)(v141 + 8LL)), v860 = v155, (v156 = v155) != 0LL) )
                          {
                            v157 = (unsigned __int8 *)j;
                            v158 = 0;
                            v830 = 0;
                            for ( m = 0LL; m < v141; ++m )
                              v158 ^= *((_BYTE *)j + m);
                            v830 = v158;
                            v160 = v155;
                            v968 = (void *)0xC81ECB17B1B54A58LL;
                            v834 = 0;
                            v161 = -1;
                            dwBytes = 0;
                            v162 = 0;
                            v163 = v141 & 7;
                            if ( (v141 & 7) != 0 )
                            {
                              v834 = 0;
                              dwBytes = 0;
                              v164 = 0;
                              v165 = 0;
                              v166 = 56;
                              do
                              {
                                v167 = *v157++;
                                if ( v165 >= 4 )
                                {
                                  v168 = dwBytes;
                                  v164 |= v167 << v166;
                                }
                                else
                                {
                                  v168 = (v167 << (v166 - 32)) | dwBytes;
                                  dwBytes = v168;
                                }
                                ++v165;
                                v166 -= 8;
                              }
                              while ( v165 < v163 );
                              v834 = v164;
                              v162 = v168 ^ 0xB17A307A;
                              v169 = v164 ^ 0x42F6B18D;
                              v170 = 0;
                              v171 = v168 ^ 0xB17A307A;
                              v172 = v169;
                              if ( (v154 & 7) != 0 )
                              {
                                do
                                {
                                  pcchLength = (size_t)(v160 + 1);
                                  if ( v170 >= 4 )
                                  {
                                    v172 = __ROL4__(v172, 8);
                                    v173 = v172;
                                  }
                                  else
                                  {
                                    v171 = __ROL4__(v171, 8);
                                    v173 = v171;
                                  }
                                  *v160 = v173;
                                  ++v170;
                                  v160 = (_BYTE *)pcchLength;
                                }
                                while ( v170 < v163 );
                              }
                              if ( (unsigned int)v163 <= 4 )
                              {
                                v161 = 0;
                                if ( (unsigned int)v163 < 4 )
                                  v162 = v162 >> (8 * (4 - v163)) << (8 * (4 - v163));
                              }
                              else
                              {
                                v161 = v169 >> (8 * (8 - v163)) << (8 * (8 - v163));
                              }
                            }
                            v174 = v154 >> 3;
                            if ( v154 >> 3 )
                            {
                              v175 = v160 + 7;
                              v176 = HIDWORD(v968);
                              v177 = v157 + 2;
                              v178 = v834;
                              v179 = dwBytes;
                              v826 = WORD1(v968);
                              v180 = WORD2(v968);
                              do
                              {
                                v181 = v177[1] | ((*v177 | ((*(v177 - 1) | (*(v177 - 2) << 8)) << 8)) << 8);
                                v182 = v177[5] | ((v177[4] | ((v177[3] | (v177[2] << 8)) << 8)) << 8);
                                pcchLength = (size_t)(v177 + 8);
                                v183 = v182 ^ v161;
                                v184 = v176 ^ v181 ^ (v183 - 19032) ^ v162;
                                v185 = (__ROR4__(v184, 7) + WORD1(v968) * __ROR4__(v176 ^ v184, 15)) ^ v183;
                                v186 = (v180 * __ROR4__(v185 - 1313519016, 9) - __ROR4__(v185, 10)) ^ v184;
                                v187 = (__ROL4__(v186, 5) + HIWORD(v968) * __ROL4__(v186 ^ v180, 4)) ^ v185;
                                v188 = (v176 - (v187 ^ 0xB1B54A58)) ^ v186;
                                v189 = (WORD1(v968) * (v188 - 19032) - (v188 >> 6)) ^ v187;
                                v190 = (19032 * (v180 ^ __ROR4__(v189, 15))) ^ v188;
                                v191 = (v180 * (HIWORD(v968) + __ROR4__(~v190, 3))) ^ v189;
                                v192 = (v191 - 19032 - v176) ^ v190;
                                v193 = (v826 * (v192 ^ HIWORD(v968))) ^ __ROR4__(v192, 10) ^ v191;
                                v194 = __ROR4__(v193, 3) ^ (v180 * __ROL4__(v193 ^ 0x4A58, 6)) ^ v192;
                                v195 = (19032 * (__ROR4__(v194, 15) - HIWORD(v968))) ^ v193;
                                v196 = (v195 >> 15) ^ (19032 * __ROL4__(v195 - v180, 3)) ^ (v195 >> 1) ^ (19032 * (v195 ^ HIWORD(v968))) ^ v194;
                                v197 = (WORD1(v968) * (v196 - v180) - (v196 >> 13)) ^ v195;
                                v198 = __ROR4__(v197, 11) ^ (v180 * __ROR4__(-1313519016 - v197, 9)) ^ v196;
                                v199 = (v198 + 1313519016 - HIWORD(v968)) ^ v197;
                                v200 = (19032 * (v199 ^ WORD1(v968)) - __ROR4__(v199, 7)) ^ v198;
                                v201 = (WORD1(v968) * __ROL4__(v200 ^ HIWORD(v968), 4) - __ROR4__(v200, 16)) ^ v199;
                                v202 = (__ROR4__(v201, 4) + v180 * __ROR4__(-1313519016 - v201, 10)) ^ v200;
                                v203 = __ROR4__(v202, 9) ^ (HIWORD(v968) * __ROR4__(v202 + 1313519016, 4)) ^ v201;
                                v204 = (19032 * __ROL4__(v176 ^ v203, 8) - __ROL4__(v203, 2)) ^ v202;
                                v205 = (WORD1(v968) * __ROR4__(v176 - v204, 11) - __ROR4__(v204, 12)) ^ v203;
                                v206 = (v205 >> 8) ^ (v180 * (WORD1(v968) ^ v205)) ^ v204;
                                v177 += 8;
                                v207 = v206 ^ v205 ^ 0xB1B54A58;
                                v208 = v179 ^ v206;
                                *(v175 - 4) = v208;
                                v209 = v178 ^ v176 ^ v207;
                                v210 = __ROR4__(v208, 8);
                                *v175 = v209;
                                v179 = v181;
                                *(v175 - 5) = v210;
                                v175 += 8;
                                v211 = __ROR4__(v209, 8);
                                v178 = v182;
                                *(v175 - 9) = v211;
                                v212 = __ROR4__(v210, 8);
                                *(v175 - 14) = v212;
                                v213 = __ROR4__(v211, 8);
                                *(v175 - 10) = v213;
                                v214 = __ROR4__(v212, 8);
                                v215 = __ROR4__(v213, 8);
                                *(v175 - 15) = v214;
                                *(v175 - 11) = v215;
                                v161 = __ROR4__(v215, 8);
                                v162 = __ROR4__(v214, 8);
                                --v174;
                              }
                              while ( v174 );
                              v158 = v830;
                              v152 = v967;
                              v154 = v852;
                              v156 = (char *)v860;
                            }
                            v216 = v154 + 8;
                            *(_QWORD *)&v156[v154] = v158;
                            lpMem = v156;
                            v964 = v154 + 8;
                            v965 = &qword_1806D58B0;
                            v953 = 8LL;
                            v955 = 160LL;
                            v954 = xmmword_1806D58C0;
                            v217 = GetProcessHeap();
                            v218 = HeapAlloc(v217, 8u, 0x30uLL);
                            v219 = v218;
                            if ( v218 )
                            {
                              *v218 = v216;
                              v220 = GetProcessHeap();
                              v221 = HeapAlloc(v220, 8u, v216);
                              if ( v221 )
                              {
                                *((_QWORD *)v219 + 1) = v221;
                                memcpy_0(v221, v156, v216);
                                v219[4] = 160;
                                v222 = GetProcessHeap();
                                v223 = HeapAlloc(v222, 8u, 0xA0uLL);
                                if ( !v223 )
                                  goto LABEL_225;
                                *((_QWORD *)v219 + 3) = v223;
                                *v223 = xmmword_1806D58C0[0];
                                v223[1] = xmmword_1806D58C0[1];
                                v223[2] = xmmword_1806D58C0[2];
                                v223[3] = xmmword_1806D58C0[3];
                                v223[4] = xmmword_1806D58C0[4];
                                v223[5] = xmmword_1806D58C0[5];
                                v223[6] = xmmword_1806D58C0[6];
                                v223[7] = xmmword_1806D58C0[7];
                                v223[8] = xmmword_1806D58C0[8];
                                v223[9] = xmmword_1806D58C0[9];
                                v219[8] = 8;
                                v224 = GetProcessHeap();
                                v225 = HeapAlloc(v224, 8u, 8uLL);
                                if ( v225 )
                                {
                                  *((_QWORD *)v219 + 5) = v225;
                                  v152 = v219;
                                  *v225 = qword_1806D58B0;
                                  v153 = 0;
                                  v219 = 0LL;
                                }
                                else
                                {
LABEL_225:
                                  v153 = -1073741801;
                                }
                              }
                              else
                              {
                                v153 = -1073741801;
                              }
                              if ( v219 )
                              {
                                v226 = (void *)*((_QWORD *)v219 + 1);
                                if ( v226 )
                                {
                                  v227 = GetProcessHeap();
                                  HeapFree(v227, 0, v226);
                                  *((_QWORD *)v219 + 1) = 0LL;
                                }
                                v228 = (void *)*((_QWORD *)v219 + 3);
                                if ( v228 )
                                {
                                  v229 = GetProcessHeap();
                                  HeapFree(v229, 0, v228);
                                  *((_QWORD *)v219 + 3) = 0LL;
                                }
                                v230 = (void *)*((_QWORD *)v219 + 5);
                                if ( v230 )
                                {
                                  v231 = GetProcessHeap();
                                  HeapFree(v231, 0, v230);
                                  *((_QWORD *)v219 + 5) = 0LL;
                                }
                                v232 = GetProcessHeap();
                                HeapFree(v232, 0, v219);
                              }
                            }
                            else
                            {
                              v153 = -1073741801;
                            }
                            if ( v153 >= 0 )
                            {
                              v889 = v152;
                              v152 = 0LL;
                            }
                          }
                          else
                          {
                            v153 = -1073741823;
                          }
                          v56 = lpMem;
                          if ( lpMem )
                          {
                            v233 = GetProcessHeap();
                            HeapFree(v233, 0, v56);
                            v56 = 0LL;
                            lpMem = 0LL;
                          }
                          if ( v152 )
                          {
                            v234 = (void *)v152[1];
                            if ( v234 )
                            {
                              v235 = GetProcessHeap();
                              HeapFree(v235, 0, v234);
                              v152[1] = 0LL;
                            }
                            v236 = (void *)v152[3];
                            if ( v236 )
                            {
                              v237 = GetProcessHeap();
                              HeapFree(v237, 0, v236);
                              v152[3] = 0LL;
                            }
                            v56 = (void *)v152[5];
                            if ( v56 )
                            {
                              v238 = GetProcessHeap();
                              HeapFree(v238, 0, v56);
                              v56 = 0LL;
                              v152[5] = 0LL;
                            }
                            v239 = GetProcessHeap();
                            HeapFree(v239, 0, v152);
                          }
                          v142 = v969;
                        }
                        else
                        {
                          v153 = -1073741811;
                        }
                        v13 = v153 | 0x10000000;
                        v825 = v13;
                        if ( v13 < 0 )
                          goto LABEL_468;
                        v240 = (const void **)v889;
                        dwBytes = 4;
                        v242 = RtlUIntAdd(4u, *(_DWORD *)v889, &dwBytes);
                        if ( v242 < 0
                          || (v242 = RtlUIntAdd(dwBytes, v241, &dwBytes), v242 < 0)
                          || (v242 = RtlUIntAdd(dwBytes, *((_DWORD *)v240 + 4), &dwBytes), v242 < 0)
                          || (v242 = RtlUIntAdd(dwBytes, v243, &dwBytes), v242 < 0) )
                        {
                          v244 = v871;
                        }
                        else
                        {
                          v242 = RtlUIntAdd(dwBytes, *((_DWORD *)v240 + 8), &dwBytes);
                          v244 = v871;
                          if ( v242 >= 0 )
                            v244 = dwBytes;
                          v871 = v244;
                        }
                        if ( v242 >= 0 )
                        {
                          v245 = v244;
                          v246 = GetProcessHeap();
                          v247 = HeapAlloc(v246, 8u, v245);
                          if ( v247 )
                          {
                            *v247 = *(_DWORD *)v240;
                            v967 = v247;
                            v242 = RtlULongLongAdd((unsigned __int64)v247, 4LL, (unsigned __int64 *)&v967);
                            if ( v242 >= 0 )
                            {
                              memcpy_0(v967, v240[1], *(unsigned int *)v240);
                              v242 = RtlULongLongAdd(
                                       (unsigned __int64)v967,
                                       *(unsigned int *)v240,
                                       (unsigned __int64 *)&v967);
                              if ( v242 >= 0 )
                              {
                                v248 = v967;
                                *(_DWORD *)v967 = *((_DWORD *)v240 + 4);
                                v242 = RtlULongLongAdd((unsigned __int64)v248, 4LL, (unsigned __int64 *)&v967);
                                if ( v242 >= 0 )
                                {
                                  memcpy_0(v967, v240[3], *((unsigned int *)v240 + 4));
                                  v242 = RtlULongLongAdd(
                                           (unsigned __int64)v967,
                                           *((unsigned int *)v240 + 4),
                                           (unsigned __int64 *)&v967);
                                  if ( v242 >= 0 )
                                  {
                                    v249 = v967;
                                    *(_DWORD *)v967 = *((_DWORD *)v240 + 8);
                                    v242 = RtlULongLongAdd((unsigned __int64)v249, 4LL, (unsigned __int64 *)&v967);
                                    if ( v242 >= 0 )
                                    {
                                      memcpy_0(v967, v240[5], *((unsigned int *)v240 + 8));
                                      v242 = RtlULongLongAdd(
                                               (unsigned __int64)v967,
                                               *((unsigned int *)v240 + 8),
                                               (unsigned __int64 *)&v967);
                                      if ( v242 >= 0 )
                                      {
                                        v142 = v871;
                                        v835 = (size_t)v247;
                                        v247 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v247 )
                            {
                              v250 = GetProcessHeap();
                              HeapFree(v250, 0, v247);
                            }
                          }
                          else
                          {
                            v242 = -1073741801;
                          }
                          v56 = 0LL;
                        }
                        v13 = v242 | 0x10000000;
                        v825 = v13;
                        if ( v13 < 0 )
                          goto LABEL_468;
                        v926 = v56;
                        v901 = (int)v56;
                        v927 = v56;
                        v902 = (int)v56;
                        v872 = 8;
                        v251 = RtlUIntAdd(8u, dwBytes_4, &v872);
                        v13 = v253 | v251;
                        v825 = v253 | v251;
                        if ( (v253 | v251) >= 0 )
                        {
                          v254 = (v872 + 7) & 0xFFFFFFF8;
                          if ( v254 >= v872 )
                          {
                            v886 = (v872 + 7) & 0xFFFFFFF8;
                            v255 = RtlUIntAdd(v254, v252, &v886);
                            v256 = v885;
                            v825 = v255;
                            v13 = v255;
                            if ( v255 >= 0 )
                              v256 = v886;
                            v885 = v256;
                          }
                          else
                          {
                            v13 = -1073741675;
                            v825 = -1073741675;
                          }
                          if ( v13 < 0 )
                            goto LABEL_468;
                          if ( !Src || (unsigned int)Size <= 1 )
                            goto LABEL_281;
                          v257 = (unsigned int *)Src;
                          v967 = Src;
                          while ( 1 )
                          {
                            v258 = *v257;
                            v825 = RtlULongLongAdd((unsigned __int64)v257, 4LL, (unsigned __int64 *)&v967);
                            v13 = v825;
                            if ( v825 < 0 )
                              break;
                            v825 = RtlULongLongAdd((unsigned __int64)v967, v258, (unsigned __int64 *)&v967);
                            v13 = v825;
                            if ( v825 < 0 )
                              break;
                            v257 = (unsigned int *)v967;
                            if ( v259 != -1 )
                            {
                              v825 = RtlULongLongAdd((unsigned __int64)v967, 4LL, (unsigned __int64 *)&v967);
                              v13 = v825;
                              if ( v825 >= 0 )
                              {
                                v261 = v967;
                                v901 = v260;
                                if ( !v260 )
                                  v261 = 0LL;
                                v926 = v261;
                              }
                              break;
                            }
                          }
                          if ( v13 < 0 )
                            goto LABEL_468;
                          if ( (unsigned int)Size > 2 )
                          {
                            v262 = (unsigned int *)Src;
                            v967 = Src;
                            while ( 1 )
                            {
                              v263 = *v262;
                              v825 = RtlULongLongAdd((unsigned __int64)v262, 4LL, (unsigned __int64 *)&v967);
                              v13 = v825;
                              if ( v825 < 0 )
                                break;
                              v825 = RtlULongLongAdd((unsigned __int64)v967, v263, (unsigned __int64 *)&v967);
                              v13 = v825;
                              if ( v825 < 0 )
                                break;
                              v262 = (unsigned int *)v967;
                              if ( (unsigned int)(v265 + 1) >= 2 )
                              {
                                v825 = RtlULongLongAdd((unsigned __int64)v967, 4LL, (unsigned __int64 *)&v967);
                                v13 = v825;
                                if ( v825 >= 0 )
                                {
                                  v267 = v967;
                                  LODWORD(v56) = v266;
                                  v902 = v266;
                                  if ( !v266 )
                                    v267 = 0LL;
                                  v927 = v267;
                                }
                                break;
                              }
                            }
                            if ( v13 < 0 )
                              goto LABEL_468;
                            dwBytes = 4;
                            v825 = RtlUIntAdd(4u, v264, &dwBytes);
                            v13 = v825;
                            if ( v825 < 0
                              || (v825 = RtlUIntAdd(dwBytes, v268, &dwBytes), v13 = v825, v825 < 0)
                              || (v825 = RtlUIntAdd(dwBytes, v269, &dwBytes), v13 = v825, v825 < 0)
                              || (v825 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 = v825, v825 < 0) )
                            {
                              v270 = v883;
                            }
                            else
                            {
                              v13 = RtlUIntAdd(dwBytes, (int)v56, &dwBytes);
                              v825 = v13;
                              v270 = v883;
                              if ( v13 >= 0 )
                                v270 = dwBytes;
                              v883 = v270;
                            }
                            if ( v13 < 0 )
                              goto LABEL_468;
                            if ( v270 > 0x400000 )
                            {
                              v13 = -2147418113;
LABEL_467:
                              v825 = v13;
                              goto LABEL_468;
                            }
                            v846 = v270;
                          }
                          else
                          {
LABEL_281:
                            v13 = -1073741811;
                            v825 = -1073741811;
                          }
                        }
                        if ( v13 < 0 )
                          goto LABEL_468;
                        v271 = v846;
                        v272 = GetProcessHeap();
                        v273 = (unsigned int *)HeapAlloc(v272, 8u, v271);
                        if ( v273 )
                        {
                          v274 = v273;
                          v866 = v273;
                          v13 = 0x10000000;
                        }
                        else
                        {
                          v274 = (unsigned int *)v866;
                          v13 = -805306345;
                        }
                        v825 = v13;
                        if ( v13 < 0 )
                          goto LABEL_468;
                        if ( !v835 || !v274 )
                        {
                          v13 = -2147024809;
                          goto LABEL_467;
                        }
                        v950[0] = v835;
                        v952 = v846;
                        v951 = v142;
                        v950[1] = v274;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (v277 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v278 = ((__int64 (__fastcall *)(__int64, _QWORD *))v277)(134LL, v950);
                          v276 = v846;
                          v13 = v278 | 0x10000000;
                          if ( v278 >= 0 )
                            v276 = v952;
                          v846 = v276;
                        }
                        else
                        {
                          v275 = GetLastError();
                          v825 = v275;
                          v13 = v275;
                          if ( v275 > 0 )
                          {
                            v13 = (unsigned __int16)v275 | 0x80070000;
                            v825 = v13;
                          }
                          v276 = v846;
                          if ( v13 < 0 )
                            goto LABEL_332;
                          v13 = -2147467259;
                        }
                        v825 = v13;
LABEL_332:
                        if ( v13 == -805306333 )
                        {
                          v13 = -2147024774;
                          v825 = -2147024774;
                          goto LABEL_468;
                        }
                        if ( v13 < 0 )
                          goto LABEL_468;
                        v967 = 0LL;
                        if ( v276 < 4 )
                        {
                          v279 = -1073741762;
LABEL_391:
                          v307 = (size_t *)v838;
                          goto LABEL_392;
                        }
                        v280 = *v274;
                        v281 = (char *)(v274 + 1);
                        if ( v274 + 1 < v274 )
                          goto LABEL_390;
                        if ( v276 - 4 < (unsigned int)v280 )
                        {
LABEL_339:
                          v279 = -1073741762;
                          goto LABEL_391;
                        }
                        v282 = (unsigned int *)&v281[v280];
                        pcchLength = (size_t)&v281[v280];
                        if ( &v281[v280] < v281 || (unsigned int)v280 >= 0xFFFFFFFC )
                          goto LABEL_390;
                        if ( v276 - ((_DWORD)v280 + 4) < 4 )
                          goto LABEL_339;
                        v283 = *v282;
                        v284 = v282 + 1;
                        if ( v282 + 1 < v282 )
                          goto LABEL_390;
                        v285 = v280 + 8;
                        if ( (int)v280 + 8 < (unsigned int)(v280 + 4) )
                          goto LABEL_390;
                        if ( v276 - v285 < (unsigned int)v283 )
                          goto LABEL_339;
                        v286 = (unsigned int *)((char *)v284 + v283);
                        if ( (unsigned int *)((char *)v284 + v283) < v284 )
                          goto LABEL_390;
                        v287 = v285 + v283;
                        if ( v285 + (unsigned int)v283 < v285 )
                          goto LABEL_390;
                        if ( v276 - v287 < 4 )
                          goto LABEL_339;
                        v288 = *v286;
                        v968 = v286 + 1;
                        if ( v286 + 1 < v286 )
                          goto LABEL_390;
                        v289 = v287 + 4;
                        if ( v287 + 4 < v287 )
                          goto LABEL_390;
                        if ( v276 - v289 < (unsigned int)v288 )
                          goto LABEL_339;
                        if ( v289 + (unsigned int)v288 < v289 )
                        {
LABEL_390:
                          v279 = -1073741675;
                          goto LABEL_391;
                        }
                        if ( v276 != v289 + (_DWORD)v288 || (unsigned int)(v288 + v283 + v280) + 12LL != v276 )
                          goto LABEL_339;
                        v290 = GetProcessHeap();
                        v291 = HeapAlloc(v290, 8u, 0x30uLL);
                        if ( !v291 )
                        {
                          v279 = -1073741801;
LABEL_380:
                          v307 = (size_t *)v967;
                          v308 = 0LL;
                          if ( v279 < 0 )
                          {
                            v308 = v967;
                            v307 = 0LL;
                          }
                          v838 = v307;
                          if ( v308 )
                          {
                            v309 = (void *)v308[1];
                            if ( v309 )
                            {
                              v310 = GetProcessHeap();
                              HeapFree(v310, 0, v309);
                              v308[1] = 0LL;
                            }
                            v311 = (void *)v308[3];
                            if ( v311 )
                            {
                              v312 = GetProcessHeap();
                              HeapFree(v312, 0, v311);
                              v308[3] = 0LL;
                            }
                            v313 = (void *)v308[5];
                            if ( v313 )
                            {
                              v314 = GetProcessHeap();
                              HeapFree(v314, 0, v313);
                              v308[5] = 0LL;
                            }
                            v315 = GetProcessHeap();
                            HeapFree(v315, 0, v308);
                            v838 = v307;
                          }
LABEL_392:
                          v13 = v279 | 0x10000000;
                          v825 = v13;
                          if ( v13 < 0 )
                            goto LABEL_468;
                          v876 = 0LL;
                          v316 = 0LL;
                          v869 = 0LL;
                          v317 = 0;
                          if ( !v307 || (pcchLength = v307[1]) == 0 || !*(_DWORD *)v307 )
                          {
                            v13 = -805306355;
                            goto LABEL_467;
                          }
                          v318 = *(unsigned int *)v307;
                          LODWORD(v968) = 0;
                          if ( v318 )
                          {
                            v319 = v318 - 8;
                            v853 = (_QWORD *)v319;
                            v320 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v319);
                            v322 = 0;
                            v842 = v320;
                            v323 = v320;
                            if ( v320 )
                            {
                              v324 = (unsigned __int8 *)pcchLength;
                              v967 = (void *)0x7F1137FAB69605ELL;
                              LOBYTE(v321) = 0;
                              v830 = 0;
                              v325 = v320;
                              v326 = 0;
                              v327 = v319 & 7;
                              if ( (v319 & 7) != 0 )
                              {
                                LODWORD(v969) = 0;
                                v834 = 0;
                                v328 = 0;
                                v329 = 56;
                                do
                                {
                                  v330 = *v324++;
                                  if ( v326 >= 4 )
                                  {
                                    v331 = v834;
                                    v328 |= v330 << v329;
                                  }
                                  else
                                  {
                                    v331 = (v330 << (v329 - 32)) | v834;
                                    v834 = v331;
                                  }
                                  ++v326;
                                  v329 -= 8;
                                }
                                while ( v326 < (int)v327 );
                                LODWORD(v969) = v328;
                                v322 = v331 ^ 0x92F65A5;
                                v332 = v328 ^ 0x699A899C;
                                v333 = 0;
                                v334 = v331 ^ 0x92F65A5;
                                v335 = v332;
                                if ( (v319 & 7) != 0 )
                                {
                                  do
                                  {
                                    v860 = v325 + 1;
                                    if ( v333 >= 4 )
                                    {
                                      v335 = __ROL4__(v335, 8);
                                      v336 = v335;
                                    }
                                    else
                                    {
                                      v334 = __ROL4__(v334, 8);
                                      v336 = v334;
                                    }
                                    *v325 = v336;
                                    ++v333;
                                    v325 = v860;
                                  }
                                  while ( v333 < (int)v327 );
                                }
                                if ( v327 <= 4 )
                                {
                                  v326 = 0;
                                  if ( v327 < 4 )
                                    v322 = v322 >> (8 * (4 - v327)) << (8 * (4 - v327));
                                }
                                else
                                {
                                  v326 = v332 >> (8 * (8 - v327)) << (8 * (8 - v327));
                                }
                              }
                              else
                              {
                                LODWORD(v969) = -1;
                                v834 = 0;
                              }
                              v337 = v319 >> 3;
                              if ( v319 >> 3 )
                              {
                                v338 = v325 + 7;
                                v339 = v969;
                                v340 = v324 + 2;
                                v341 = v834;
                                v342 = HIDWORD(v967);
                                dwBytes_4 = HIDWORD(v967) ^ 0xAB69605E;
                                v321 = (void *)(HIDWORD(v967) ^ 0xAB69605E);
                                LODWORD(v852) = WORD1(v967);
                                dwBytes = WORD2(v967);
                                do
                                {
                                  v343 = *(v340 - 1) | (*(v340 - 2) << 8);
                                  v344 = v340[2] << 8;
                                  v345 = *v340;
                                  v340 += 8;
                                  v346 = *(v340 - 7) | ((v345 | (v343 << 8)) << 8);
                                  v347 = v346 ^ v322;
                                  v348 = *(v340 - 3) | ((*(v340 - 4) | ((*(v340 - 5) | v344) << 8)) << 8);
                                  v349 = v342 ^ v347 ^ v348 ^ v326 ^ 0xAB69605E;
                                  v350 = (__ROL4__(v349, 10) + dwBytes * __ROL4__(v349 + 1419157410, 5)) ^ v347;
                                  v351 = (WORD1(v967) * __ROR4__(v350 + v342, 9) - __ROL4__(v350, 2)) ^ v349;
                                  v352 = (24670 * (v351 - dwBytes) - (v351 >> 13)) ^ v350;
                                  v353 = (HIWORD(v967) * __ROL4__(WORD1(v967) ^ v352, 6) - __ROL4__(v352, 2)) ^ v351;
                                  v354 = (v342 - (v353 ^ 0xAB69605E)) ^ v352;
                                  v355 = (v852 * (dwBytes ^ v354)) ^ __ROR4__(v354, 6) ^ v353;
                                  v356 = (__ROL4__(v355, 2) + 24670 * __ROR4__(v342 + v355, 15)) ^ v354;
                                  v357 = (HIWORD(v967) * __ROR4__(v356 + 1419157410, 14) - __ROL4__(v356, 8)) ^ v355;
                                  v358 = __ROR4__(v357, 10) ^ (dwBytes * __ROR4__(v357 ^ 0xAB69605E, 12)) ^ v356;
                                  v359 = (v358 >> 10) ^ (WORD1(v967) * (HIWORD(v967) ^ v358)) ^ v357;
                                  v360 = (HIWORD(v967) * (__ROR4__(~v359, 5) + 24670)) ^ v358;
                                  v361 = (v360 - HIWORD(v967)) ^ 0xAB69605E ^ v359;
                                  v362 = ((v361 >> 2) + dwBytes * __ROL4__(HIWORD(v967) ^ v361, 2)) ^ v360;
                                  v363 = (__ROL4__(v362, 7) + WORD1(v967) * __ROR4__(v362 - v342, 6)) ^ v361;
                                  v364 = (24670 * (dwBytes ^ v363) + __ROR4__(v363, 9)) ^ v362;
                                  v365 = (__ROL4__(v364, 7) + HIWORD(v967) * __ROL4__(WORD1(v967) ^ v364, 5)) ^ v363;
                                  v366 = (unsigned int)v321 ^ v365 ^ v364;
                                  v367 = (dwBytes * (__ROR4__(v366, 3) - WORD1(v967))) ^ v365;
                                  v368 = (24670 * __ROR4__(v367 - v342, 1) - __ROR4__(v367, 6)) ^ v366;
                                  v369 = (__ROL4__(v368, 14) + HIWORD(v967) * __ROL4__(v368 - 1419157410, 3)) ^ v367;
                                  v370 = (dwBytes * __ROL4__(v369 - 1419157410, 15) - __ROR4__(v369, 14)) ^ v368;
                                  v371 = (v370 >> 3) ^ (WORD1(v967) * (v370 ^ 0x605E)) ^ v369;
                                  v372 = v371 ^ v342;
                                  v373 = v371;
                                  v374 = v339 ^ v371;
                                  v339 = v348;
                                  v375 = v341 ^ __ROL4__(v373, 2) ^ (24670 * __ROL4__(v372, 4));
                                  v341 = v346;
                                  v376 = v375 ^ v370;
                                  *(v338 - 4) = v376;
                                  *v338 = v374;
                                  v338 += 8;
                                  v377 = __ROR4__(v376, 8);
                                  *(v338 - 13) = v377;
                                  v378 = __ROR4__(v374, 8);
                                  *(v338 - 9) = v378;
                                  v379 = __ROR4__(v377, 8);
                                  *(v338 - 14) = v379;
                                  v380 = __ROR4__(v378, 8);
                                  *(v338 - 10) = v380;
                                  v381 = __ROR4__(v379, 8);
                                  v382 = __ROR4__(v380, 8);
                                  *(v338 - 15) = v381;
                                  *(v338 - 11) = v382;
                                  v326 = __ROR4__(v382, 8);
                                  v322 = __ROR4__(v381, 8);
                                  --v337;
                                }
                                while ( v337 );
                                LOBYTE(v321) = v830;
                                v317 = (unsigned int)v869;
                                v319 = (unsigned __int64)v853;
                                v323 = (DirectUI *)v842;
                              }
                              for ( n = 0LL; n < v319; ++n )
                                LOBYTE(v321) = *((_BYTE *)v323 + n) ^ (unsigned __int8)v321;
                              if ( (unsigned __int8)v321 == *(_QWORD *)(v319 + pcchLength) )
                              {
                                v316 = v323;
                                v876 = v323;
                                v317 = v319;
                                v323 = 0LL;
                                v384 = (int)v968;
                              }
                              else
                              {
                                v316 = v876;
                                v384 = -1073425151;
                              }
                              if ( v323 )
                              {
                                DirectUI::HFree(v323, v321);
                                v316 = v876;
                              }
                              if ( v384 >= 0 )
                              {
                                v844 = v316;
                                v13 = 0x10000000;
                                v316 = 0LL;
                                v876 = 0LL;
                                v873 = v317;
                                goto LABEL_430;
                              }
                            }
                            else
                            {
                              v316 = v876;
                            }
                          }
                          v317 = v873;
                          v13 = -805306367;
LABEL_430:
                          v825 = v13;
                          if ( v316 )
                          {
                            v385 = GetProcessHeap();
                            HeapFree(v385, 0, v316);
                            v317 = v873;
                            v876 = 0LL;
                          }
                          if ( v13 >= 0 )
                          {
                            dwBytes = 0;
                            v967 = v844;
                            if ( v317 >= 4 )
                            {
                              LODWORD(v852) = *(_DWORD *)v844;
                              v387 = RtlULongLongAdd((unsigned __int64)v844, 4LL, (unsigned __int64 *)&v967);
                              if ( v387 < 0 )
                                goto LABEL_466;
                              v387 = RtlUIntAdd(0, v386, &dwBytes);
                              if ( v387 < 0 )
                                goto LABEL_466;
                              if ( v317 - dwBytes >= v388 )
                              {
                                v389 = *(unsigned int *)v967;
                                v387 = RtlULongLongAdd((unsigned __int64)v967, v388, (unsigned __int64 *)&v967);
                                if ( v387 < 0 )
                                  goto LABEL_466;
                                v387 = RtlUIntAdd(dwBytes, v390, &dwBytes);
                                if ( v387 < 0 )
                                  goto LABEL_466;
                                if ( v317 - dwBytes >= (unsigned int)v389 )
                                {
                                  v387 = RtlUIntAdd(dwBytes, v389, &dwBytes);
                                  if ( v387 < 0 )
                                    goto LABEL_466;
                                  v392 = v967;
                                  if ( (unsigned __int64)v317 + v391 >= (unsigned __int64)v967 + v389
                                    && v391 + v317 - (_QWORD)v967 - v389 < 8 )
                                  {
                                    LODWORD(v969) = 0;
                                    v393 = 0LL;
                                    v387 = 0;
                                    if ( !v967 )
                                      goto LABEL_455;
                                    v387 = RtlULongLongAdd(
                                             (unsigned __int64)v967,
                                             (unsigned int)v389,
                                             (unsigned __int64 *)&v842);
                                    if ( v387 < 0 )
                                      goto LABEL_463;
                                    v395 = (unsigned __int64)v842;
                                    if ( v392 < v842 )
                                    {
                                      do
                                      {
                                        v387 = RtlULongLongAdd(v394, 4LL, (unsigned __int64 *)&v842);
                                        if ( v387 < 0 )
                                          goto LABEL_466;
                                        if ( (unsigned __int64)v842 > v397 )
                                          goto LABEL_458;
                                        v398 = RtlUIntAdd(4u, *v396, (unsigned int *)&v968);
                                        v387 = v398;
                                        if ( v398 >= 0 )
                                          v400 = (unsigned int)v968;
                                        v904 = v400;
                                        if ( v398 < 0 )
                                          goto LABEL_466;
                                        v387 = RtlULongLongAdd(v399, v400, (unsigned __int64 *)&v853);
                                        if ( v387 < 0 )
                                          goto LABEL_466;
                                        v394 = (unsigned __int64)v853;
                                        if ( (unsigned __int64)v853 > v395 )
                                          goto LABEL_458;
                                        LODWORD(v969) = v969 + 1;
                                      }
                                      while ( (unsigned __int64)v853 < v395 );
                                    }
                                    if ( v394 == v395 )
                                    {
LABEL_455:
                                      if ( (_DWORD)v389 )
                                      {
                                        v401 = GetProcessHeap();
                                        v393 = HeapAlloc(v401, 8u, v389);
                                        if ( !v393 )
                                        {
                                          v387 = -1073741801;
                                          goto LABEL_463;
                                        }
                                        v387 = 0;
                                      }
                                      if ( v392 )
                                        memcpy_0(v393, v392, v389);
                                      LODWORD(v854[0]) = v969;
                                      v854[1] = v393;
LABEL_463:
                                      if ( v387 < 0 || (_DWORD)v852 == LODWORD(v854[0]) )
                                        goto LABEL_466;
                                      goto LABEL_465;
                                    }
LABEL_458:
                                    v387 = -1073741811;
LABEL_466:
                                    v13 = v387 | 0x10000000;
                                    goto LABEL_467;
                                  }
                                }
                              }
                            }
LABEL_465:
                            v387 = -1073741762;
                            goto LABEL_466;
                          }
LABEL_468:
                          v402 = j;
                          if ( j )
                          {
                            v403 = GetProcessHeap();
                            HeapFree(v403, 0, v402);
                          }
                          v404 = v889;
                          if ( v889 )
                          {
                            v405 = (void *)*((_QWORD *)v889 + 1);
                            if ( v405 )
                            {
                              v406 = GetProcessHeap();
                              HeapFree(v406, 0, v405);
                              v404[1] = 0LL;
                            }
                            v407 = (void *)v404[3];
                            if ( v407 )
                            {
                              v408 = GetProcessHeap();
                              HeapFree(v408, 0, v407);
                              v404[3] = 0LL;
                            }
                            v409 = (void *)v404[5];
                            if ( v409 )
                            {
                              v410 = GetProcessHeap();
                              HeapFree(v410, 0, v409);
                              v404[5] = 0LL;
                            }
                            v411 = GetProcessHeap();
                            HeapFree(v411, 0, v404);
                            v889 = 0LL;
                          }
                          v412 = (void *)v835;
                          if ( v835 )
                          {
                            v413 = GetProcessHeap();
                            HeapFree(v413, 0, v412);
                          }
                          v414 = v866;
                          if ( v866 )
                          {
                            v415 = GetProcessHeap();
                            HeapFree(v415, 0, v414);
                          }
                          v416 = v838;
                          if ( v838 )
                          {
                            v417 = (void *)*((_QWORD *)v838 + 1);
                            if ( v417 )
                            {
                              v418 = GetProcessHeap();
                              HeapFree(v418, 0, v417);
                              v416[1] = 0LL;
                            }
                            v419 = (void *)v416[3];
                            if ( v419 )
                            {
                              v420 = GetProcessHeap();
                              HeapFree(v420, 0, v419);
                              v416[3] = 0LL;
                            }
                            v421 = (void *)v416[5];
                            if ( v421 )
                            {
                              v422 = GetProcessHeap();
                              HeapFree(v422, 0, v421);
                              v416[5] = 0LL;
                            }
                            v423 = GetProcessHeap();
                            HeapFree(v423, 0, v416);
                          }
                          v424 = v844;
                          if ( v844 )
                          {
                            v425 = GetProcessHeap();
                            HeapFree(v425, 0, v424);
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          if ( !LODWORD(v854[0]) )
                          {
LABEL_494:
                            v13 = -1073425151;
LABEL_495:
                            v825 = v13;
LABEL_496:
                            v7 = v836;
                            goto LABEL_497;
                          }
                          v461 = 4LL;
                          if ( v854[1] )
                          {
                            pcchLength = (size_t)v854[1];
                            v825 = RtlULongLongAdd((unsigned __int64)v854[1], 4LL, &pcchLength);
                            v13 = v825;
                            if ( v825 < 0 )
                            {
                              v462 = v905;
                              v463 = v932;
                            }
                            else
                            {
                              v463 = (int *)pcchLength;
                              v905 = v462;
                              if ( !v462 )
                                v463 = 0LL;
                              v932 = v463;
                            }
                            if ( v825 < 0 )
                              goto LABEL_496;
                            if ( v462 != (_DWORD)v461 )
                              goto LABEL_534;
                            v855 = *v463;
                          }
                          else
                          {
                            v13 = -1073741811;
                            v825 = -1073741811;
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          v13 = v855;
                          if ( v855 == -805306333 )
                            v13 = -2147024774;
                          v825 = v13;
                          v855 = v13;
                          if ( v13 != -2147024774 && v13 < 0 )
                            goto LABEL_496;
                          if ( LODWORD(v854[0]) != 6 )
                            goto LABEL_494;
                          if ( v854[1] )
                          {
                            v464 = v854[1];
                            j = v854[1];
                            do
                            {
                              v825 = RtlULongLongAdd((unsigned __int64)v464, v461, (unsigned __int64 *)&j);
                              v13 = v825;
                              if ( v825 < 0 )
                                goto LABEL_552;
                              v825 = RtlULongLongAdd((unsigned __int64)j, v465, (unsigned __int64 *)&j);
                              v13 = v825;
                              if ( v825 < 0 )
                                goto LABEL_552;
                              v464 = j;
                            }
                            while ( v466 == -1 );
                            v825 = RtlULongLongAdd((unsigned __int64)j, v461, (unsigned __int64 *)&j);
                            v13 = v825;
                            if ( v825 < 0 )
                            {
LABEL_552:
                              v467 = v906;
                              v468 = v933;
                              goto LABEL_553;
                            }
                            v468 = j;
                            v906 = v467;
                            if ( !v467 )
                              v468 = 0LL;
                            v933 = v468;
LABEL_553:
                            if ( v13 < 0 )
                              goto LABEL_496;
                            if ( v467 != 8 )
                              goto LABEL_534;
                            v938 = *v468;
                          }
                          else
                          {
                            v13 = -1073741811;
                            v825 = -1073741811;
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          if ( v854[1] )
                          {
                            v469 = v854[1];
                            j = v854[1];
                            do
                            {
                              v825 = RtlULongLongAdd((unsigned __int64)v469, v461, (unsigned __int64 *)&j);
                              v13 = v825;
                              if ( v825 < 0 )
                                goto LABEL_567;
                              v825 = RtlULongLongAdd((unsigned __int64)j, v470, (unsigned __int64 *)&j);
                              v13 = v825;
                              if ( v825 < 0 )
                                goto LABEL_567;
                              v469 = j;
                            }
                            while ( (unsigned int)(v471 + 1) < 2 );
                            v825 = RtlULongLongAdd((unsigned __int64)j, v461, (unsigned __int64 *)&j);
                            v13 = v825;
                            if ( v825 < 0 )
                            {
LABEL_567:
                              v472 = v907;
                              v473 = v934;
                              goto LABEL_568;
                            }
                            v473 = j;
                            v907 = v472;
                            if ( !v472 )
                              v473 = 0LL;
                            v934 = v473;
LABEL_568:
                            if ( v13 < 0 )
                              goto LABEL_496;
                            if ( v472 != (_DWORD)v461 )
                              goto LABEL_534;
                            v912 = *v473;
                          }
                          else
                          {
                            v13 = -1073741811;
                            v825 = -1073741811;
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          if ( !v854[1] )
                          {
                            v13 = -1073741811;
                            goto LABEL_495;
                          }
                          v474 = v854[1];
                          j = v854[1];
                          while ( 1 )
                          {
                            v825 = RtlULongLongAdd((unsigned __int64)v474, v461, (unsigned __int64 *)&j);
                            v13 = v825;
                            if ( v825 < 0 )
                              break;
                            v825 = RtlULongLongAdd((unsigned __int64)j, v475, (unsigned __int64 *)&j);
                            v13 = v825;
                            if ( v825 < 0 )
                              break;
                            v474 = j;
                            if ( (unsigned int)(v476 + 1) >= 3 )
                            {
                              v825 = RtlULongLongAdd((unsigned __int64)j, v461, (unsigned __int64 *)&j);
                              v13 = v825;
                              if ( v825 >= 0 )
                              {
                                v478 = j;
                                v908 = v477;
                                if ( !v477 )
                                  v478 = 0LL;
                                v935 = v478;
                              }
                              break;
                            }
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          v479 = (unsigned int *)v854[1];
                          j = v854[1];
                          do
                          {
                            v480 = *v479;
                            v825 = RtlULongLongAdd((unsigned __int64)v479, 4LL, (unsigned __int64 *)&j);
                            v13 = v825;
                            if ( v825 < 0 )
                              goto LABEL_591;
                            v825 = RtlULongLongAdd((unsigned __int64)j, v480, (unsigned __int64 *)&j);
                            v13 = v825;
                            if ( v825 < 0 )
                              goto LABEL_591;
                            v479 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v481 + 1) < 4 );
                          v825 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                          v13 = v825;
                          if ( v825 < 0 )
                          {
LABEL_591:
                            v482 = v909;
                            v483 = v936;
                            goto LABEL_592;
                          }
                          v483 = (unsigned int *)j;
                          v909 = v482;
                          if ( !v482 )
                            v483 = 0LL;
                          v936 = v483;
LABEL_592:
                          if ( v13 < 0 )
                          {
                            v484 = v910;
                          }
                          else
                          {
                            if ( v482 != 4 )
                              goto LABEL_534;
                            v484 = *v483;
                            v910 = *v483;
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          v485 = (unsigned int *)v854[1];
                          j = v854[1];
                          do
                          {
                            v486 = *v485;
                            v825 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (unsigned __int64 *)&j);
                            v13 = v825;
                            if ( v825 < 0 )
                              goto LABEL_605;
                            v825 = RtlULongLongAdd((unsigned __int64)j, v486, (unsigned __int64 *)&j);
                            v13 = v825;
                            if ( v825 < 0 )
                              goto LABEL_605;
                            v485 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v489 + 1) < 5 );
                          v825 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                          v13 = v825;
                          if ( v825 < 0 )
                          {
LABEL_605:
                            v490 = v911;
                            v491 = v937;
                            goto LABEL_606;
                          }
                          v491 = j;
                          v911 = v490;
                          if ( !v490 )
                            v491 = 0LL;
                          v937 = v491;
LABEL_606:
                          if ( v13 < 0 )
                          {
                            v492 = v882;
LABEL_610:
                            if ( v13 < 0 )
                              goto LABEL_496;
                            if ( v916 == v938 )
                            {
                              v879 = v912;
                              v878 = v484;
                              v874 = v492;
                              if ( v484 > 4 || v487 > 4 )
                              {
                                v13 = -2147024774;
                              }
                              else
                              {
                                memcpy_0(v917, v488, v487);
                                if ( v855 )
                                  v13 = v855;
                              }
                              goto LABEL_495;
                            }
                            goto LABEL_494;
                          }
                          if ( v490 == 4 )
                          {
                            v492 = *v491;
                            v882 = *v491;
                            goto LABEL_610;
                          }
LABEL_534:
                          v13 = -1073741789;
                          goto LABEL_495;
                        }
                        if ( v281 )
                        {
                          *(_DWORD *)v291 = v280;
                          v292 = GetProcessHeap();
                          v293 = HeapAlloc(v292, 8u, v280);
                          if ( !v293 )
                          {
LABEL_359:
                            v279 = -1073741801;
                            goto LABEL_372;
                          }
                          v291[1] = v293;
                          memcpy_0(v293, v281, v280);
                        }
                        else
                        {
                          *(_DWORD *)v291 = 0;
                          v291[1] = 0LL;
                        }
                        v294 = (const void *)(pcchLength + 4);
                        if ( pcchLength == -4LL )
                        {
                          *((_DWORD *)v291 + 4) = 0;
                          v291[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v291 + 4) = v283;
                          v295 = GetProcessHeap();
                          v296 = HeapAlloc(v295, 8u, v283);
                          if ( !v296 )
                            goto LABEL_359;
                          v291[3] = v296;
                          memcpy_0(v296, v294, v283);
                        }
                        v297 = v968;
                        if ( v968 )
                        {
                          *((_DWORD *)v291 + 8) = v288;
                          v298 = GetProcessHeap();
                          v299 = HeapAlloc(v298, 8u, v288);
                          if ( !v299 )
                          {
                            v279 = -1073741801;
                            goto LABEL_372;
                          }
                          v291[5] = v299;
                          memcpy_0(v299, v297, v288);
                        }
                        else
                        {
                          *((_DWORD *)v291 + 8) = 0;
                          v291[5] = 0LL;
                        }
                        v967 = v291;
                        v279 = 0;
                        v291 = 0LL;
LABEL_372:
                        if ( v291 )
                        {
                          v300 = (void *)v291[1];
                          if ( v300 )
                          {
                            v301 = GetProcessHeap();
                            HeapFree(v301, 0, v300);
                            v291[1] = 0LL;
                          }
                          v302 = (void *)v291[3];
                          if ( v302 )
                          {
                            v303 = GetProcessHeap();
                            HeapFree(v303, 0, v302);
                            v291[3] = 0LL;
                          }
                          v304 = (void *)v291[5];
                          if ( v304 )
                          {
                            v305 = GetProcessHeap();
                            HeapFree(v305, 0, v304);
                            v291[5] = 0LL;
                          }
                          v306 = GetProcessHeap();
                          HeapFree(v306, 0, v291);
                        }
                        goto LABEL_380;
                      }
                      v145 = (v850 + 7) & 0xFFFFFFF8;
                      if ( v145 < v850 )
                      {
                        v144 = -1073741675;
                        goto LABEL_194;
                      }
                      v850 = (v850 + 7) & 0xFFFFFFF8;
                      v146 = v145;
                      v147 = GetProcessHeap();
                      v148 = HeapAlloc(v147, 8u, v146);
                      if ( v148 )
                      {
                        v967 = v148;
                        *v148 = Size;
                        v144 = RtlULongLongAdd((unsigned __int64)v148, 4LL, (unsigned __int64 *)&v967);
                        if ( v144 < 0
                          || (v150 = v967,
                              *(_DWORD *)v967 = HIDWORD(Size),
                              v144 = RtlULongLongAdd((unsigned __int64)v150, v149, (unsigned __int64 *)&v967),
                              v144 < 0) )
                        {
                          v143 = j;
                        }
                        else
                        {
                          *(_QWORD *)((char *)v148 + v850 - 8) = v924;
                          memcpy_0(v967, Src, HIDWORD(Size));
                          v141 = v850;
                          v143 = v148;
                          j = v148;
                          v148 = 0LL;
                        }
                        if ( !v148 )
                          goto LABEL_193;
                        v151 = GetProcessHeap();
                        HeapFree(v151, 0, v148);
                      }
                      else
                      {
                        v144 = -1073741801;
                      }
                      v143 = j;
LABEL_193:
                      v56 = 0LL;
                      goto LABEL_194;
                    }
LABEL_497:
                    v14 = v829;
                    goto LABEL_498;
                  }
LABEL_148:
                  v825 = RtlULongLongAdd((unsigned __int64)v114, 4LL, (unsigned __int64 *)&v843);
                  v13 = v825;
                  if ( v825 < 0 )
                    goto LABEL_153;
                  if ( v120 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
                  {
                    v121 = v843;
                    *v120 = v112;
                    *v121 = v861;
                    LODWORD(Size) = Size + 1;
                    goto LABEL_153;
                  }
LABEL_132:
                  v13 = -1073741789;
                  v825 = -1073741789;
                  goto LABEL_497;
                }
              }
            }
            if ( v13 < 0 )
              goto LABEL_497;
            goto LABEL_136;
          }
          v85 = (int *)Src;
          v835 = (size_t)Src;
          if ( (_DWORD)Size )
          {
            do
            {
              v86 = RtlUIntAdd(4u, *v85, &dwBytes_4);
              v825 = v86;
              v13 = v86;
              if ( v86 >= 0 )
                v88 = dwBytes_4;
              v865 = v88;
              if ( v86 < 0 )
                goto LABEL_93;
              v825 = RtlULongLongAdd(v87, v88, &v835);
              v13 = v825;
              if ( v825 < 0 )
                goto LABEL_93;
              v85 = (int *)v835;
            }
            while ( v89 + 1 < (unsigned int)Size );
          }
          v825 = RtlULongLongAdd((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v843);
          v13 = v825;
          if ( v825 < 0 )
            goto LABEL_93;
          if ( v90 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v91 = v843;
            *v90 = 8;
            *v91 = v923;
            LODWORD(Size) = Size + 1;
            goto LABEL_93;
          }
LABEL_91:
          v13 = -1073741789;
          goto LABEL_96;
        }
      }
    }
LABEL_76:
    if ( v13 < 0 )
      goto LABEL_498;
    goto LABEL_77;
  }
  return (unsigned int)v11;
}
