/*
 * XREFs of sub_140001880 @ 0x140001880
 * Callers:
 *     sub_140007E98 @ 0x140007E98 (sub_140007E98.c)
 * Callees:
 *     sub_14000183C @ 0x14000183C (sub_14000183C.c)
 *     sub_140001858 @ 0x140001858 (sub_140001858.c)
 *     sub_14000482C @ 0x14000482C (sub_14000482C.c)
 *     sub_140006C30 @ 0x140006C30 (sub_140006C30.c)
 *     sub_1400097FC @ 0x1400097FC (sub_1400097FC.c)
 *     sub_140009B40 @ 0x140009B40 (sub_140009B40.c)
 *     sub_140009B68 @ 0x140009B68 (sub_140009B68.c)
 *     sub_140009BF0 @ 0x140009BF0 (sub_140009BF0.c)
 *     sub_140009CF4 @ 0x140009CF4 (sub_140009CF4.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140038BB8 @ 0x140038BB8 (sub_140038BB8.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140038C1C @ 0x140038C1C (sub_140038C1C.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     memset @ 0x14003961A (memset.c)
 *     wcscmp @ 0x140039626 (wcscmp.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140073E1C @ 0x140073E1C (sub_140073E1C.c)
 */

// bad sp value at call has been detected, the output may be wrong!
bool sub_140001880()
{
  int v0; // r12d
  unsigned __int64 v1; // rcx
  int v2; // eax
  __int64 v3; // r13
  unsigned int v4; // r14d
  _BYTE *j; // rbx
  _BYTE *v6; // r11
  int v7; // r13d
  int v8; // ecx
  int v9; // r10d
  char *v10; // rsi
  __int64 v11; // r15
  int v12; // eax
  int v13; // r9d
  int v14; // r8d
  int v15; // r9d
  int v16; // r10d
  int v17; // r8d
  unsigned int v18; // edi
  int v19; // r10d
  unsigned int v20; // edi
  int v21; // r10d
  int v22; // edi
  unsigned int v23; // r10d
  int v24; // edi
  int v25; // r10d
  int v26; // edi
  unsigned int v27; // r10d
  int v28; // ecx
  int v29; // r10d
  unsigned int v30; // edi
  int v31; // r10d
  int v32; // edi
  int v33; // r10d
  int v34; // edi
  unsigned int v35; // r10d
  int v36; // edi
  int v37; // r10d
  int v38; // edi
  unsigned int v39; // r10d
  int v40; // edi
  int v41; // ecx
  __m128i v42; // xmm2
  unsigned __int64 v43; // rax
  __m128i v44; // xmm1
  __m128i v45; // xmm0
  __m128i v46; // xmm0
  __m128i v47; // xmm1
  __m128i v48; // xmm1
  __m128i v49; // xmm1
  __m128i v50; // xmm1
  char i; // cl
  const WCHAR *v52; // rdx
  __int64 v53; // rax
  bool v54; // zf
  _BYTE *v55; // rbx
  char *v56; // rsi
  int v57; // r13d
  unsigned int v58; // r15d
  unsigned int v59; // edi
  const CHAR *v60; // rdx
  __int64 v61; // rax
  __int64 (__fastcall *ProcAddress)(); // rax
  HANDLE ProcessHeap; // rax
  bool v64; // sf
  int v65; // r14d
  signed int v66; // ebx
  __int64 v67; // rsi
  __int64 v68; // r9
  wchar_t *v69; // rdi
  wchar_t *v70; // r8
  DWORD CurrentThreadId; // eax
  __int64 v72; // rsi
  __int64 v73; // r9
  wchar_t *v74; // rdi
  wchar_t *v75; // r8
  HLOCAL v76; // rax
  void *v77; // rbx
  HANDLE v78; // rax
  void *v79; // rax
  const void *v80; // r13
  size_t v81; // rbx
  HANDLE v82; // rax
  void *v83; // rax
  void *v84; // rdi
  unsigned int v85; // ecx
  int v86; // r15d
  unsigned int v87; // edx
  unsigned int v88; // eax
  unsigned int v89; // eax
  unsigned int v90; // edi
  int v91; // ecx
  unsigned int v92; // eax
  unsigned int v93; // edi
  HANDLE v94; // rax
  _DWORD *v95; // rax
  unsigned int v96; // edi
  _DWORD *v97; // rdx
  unsigned int v98; // r8d
  unsigned int v99; // ecx
  _DWORD *v100; // rdx
  unsigned int v101; // r9d
  unsigned int v102; // r8d
  char *v103; // rdx
  unsigned int v104; // r9d
  unsigned int v105; // r8d
  __int64 v106; // r9
  unsigned int v107; // r8d
  _DWORD *v108; // rdx
  unsigned int v109; // edi
  unsigned int v110; // r8d
  _DWORD *v111; // rdx
  unsigned int v112; // edi
  unsigned int v113; // r8d
  _DWORD *v114; // rdx
  unsigned int v115; // edi
  int v116; // ecx
  unsigned int v117; // eax
  void *v118; // r13
  unsigned int v119; // ebx
  int v120; // r15d
  unsigned int v121; // ecx
  unsigned int v122; // edi
  HANDLE v123; // rax
  char *v124; // rax
  char *v125; // rdi
  char *v126; // rdx
  char *v127; // rcx
  unsigned __int8 *v128; // r15
  _QWORD *v129; // r13
  SIZE_T v130; // rdi
  HANDLE v131; // rax
  char *v132; // rax
  char *v133; // r11
  unsigned __int8 v134; // r10
  unsigned __int64 v135; // rcx
  __m128i v136; // xmm2
  __m128i v137; // xmm1
  __m128i v138; // xmm0
  __m128i v139; // xmm0
  __m128i v140; // xmm1
  __m128i v141; // xmm1
  __m128i v142; // xmm1
  __m128i v143; // xmm1
  char *v144; // rbx
  int v145; // r9d
  unsigned int v146; // eax
  int v147; // ecx
  _BYTE *v148; // rbx
  int v149; // esi
  SIZE_T v150; // r10
  int v151; // r13d
  unsigned __int8 *v152; // r15
  int v153; // r11d
  int v154; // eax
  int v155; // r8d
  int v156; // edi
  int v157; // r8d
  int v158; // edi
  int v159; // r9d
  int v160; // edx
  int v161; // r9d
  int v162; // edx
  int v163; // r9d
  unsigned int v164; // edx
  int v165; // r9d
  int v166; // edx
  int v167; // r9d
  int v168; // edx
  int v169; // r9d
  int v170; // edx
  unsigned int v171; // r9d
  unsigned int v172; // edx
  int v173; // r9d
  int v174; // edx
  int v175; // r9d
  int v176; // edx
  int v177; // r9d
  int v178; // edx
  int v179; // r9d
  int v180; // edx
  unsigned int v181; // r9d
  int v182; // eax
  unsigned int v183; // ebx
  HANDLE v184; // rax
  _DWORD *v185; // rax
  _DWORD *v186; // rdi
  HANDLE v187; // rax
  void *v188; // rax
  void *v189; // rdx
  HANDLE v190; // rax
  _OWORD *v191; // rax
  HANDLE v192; // rax
  _QWORD *v193; // rax
  int v194; // r15d
  void *v195; // rdi
  HANDLE v196; // rax
  const void **v197; // rbx
  int v198; // edi
  int v199; // r9d
  int v200; // r15d
  unsigned int v201; // ecx
  unsigned int v202; // eax
  unsigned int v203; // edi
  HANDLE v204; // rax
  _DWORD *v205; // rax
  void *v206; // r13
  void *v207; // rcx
  void *v208; // rcx
  char *v209; // rdi
  unsigned int v210; // ebx
  int v211; // eax
  unsigned int v212; // ecx
  int v213; // r10d
  unsigned int v214; // r11d
  int v215; // r9d
  _DWORD *v216; // rcx
  unsigned int *v217; // rax
  int v218; // edx
  unsigned int *v219; // rcx
  unsigned int v220; // edi
  unsigned int *v221; // rcx
  int v222; // r11d
  int v223; // r9d
  int v224; // r11d
  unsigned int v225; // ecx
  unsigned int v226; // edi
  HANDLE v227; // rax
  unsigned int *v228; // rax
  unsigned int *v229; // rdi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v231; // eax
  unsigned int v232; // edx
  __int64 v233; // r13
  unsigned int *v234; // rcx
  unsigned int *v235; // rdi
  SIZE_T v236; // rbx
  unsigned int *v237; // r8
  unsigned int v238; // edi
  unsigned int *v239; // rcx
  unsigned int v240; // r8d
  SIZE_T v241; // r15
  unsigned int v242; // ecx
  HANDLE v243; // rax
  _QWORD *v244; // rdi
  HANDLE v245; // rax
  void *v246; // rax
  void *v247; // r13
  HANDLE v248; // rax
  void *v249; // rax
  HANDLE v250; // rax
  void *v251; // rax
  int v252; // r15d
  _QWORD *v253; // rax
  unsigned __int8 *v254; // r15
  unsigned int v255; // eax
  SIZE_T v256; // rdi
  HANDLE v257; // rax
  _BYTE *v258; // rax
  _DWORD *v259; // rdx
  unsigned __int8 v260; // cl
  unsigned __int8 *v261; // rbx
  _BYTE *v262; // r11
  int v263; // r10d
  unsigned int v264; // r8d
  int v265; // eax
  int v266; // r15d
  _BYTE *v267; // r11
  int v268; // r14d
  int v269; // ecx
  int v270; // r12d
  unsigned __int8 *v271; // rbx
  int v272; // r13d
  int v273; // eax
  int v274; // r9d
  int v275; // r8d
  int v276; // r9d
  int v277; // r10d
  int v278; // r8d
  unsigned int v279; // edi
  int v280; // r10d
  unsigned int v281; // edi
  int v282; // r10d
  int v283; // edi
  unsigned int v284; // r10d
  int v285; // edi
  int v286; // r10d
  int v287; // edi
  unsigned int v288; // r10d
  int v289; // edi
  int v290; // r10d
  unsigned int v291; // edi
  int v292; // r10d
  int v293; // edi
  int v294; // r10d
  int v295; // edi
  unsigned int v296; // edx
  int v297; // edi
  int v298; // edx
  int v299; // edi
  unsigned int v300; // edx
  int v301; // eax
  int v302; // edx
  unsigned __int64 v303; // rax
  __m128i v304; // xmm2
  __m128i v305; // xmm1
  __m128i v306; // xmm0
  __m128i v307; // xmm0
  __m128i v308; // xmm1
  __m128i v309; // xmm1
  __m128i v310; // xmm1
  __m128i v311; // xmm1
  _DWORD *v312; // r8
  __int64 v313; // r15
  char *v314; // r13
  __int64 v315; // rcx
  size_t v316; // r9
  unsigned __int64 v317; // rdi
  void *v318; // rax
  int v319; // ebx
  char *v320; // rcx
  unsigned int v321; // r8d
  int v322; // r15d
  char *v323; // rdx
  HANDLE v324; // rax
  HANDLE v325; // rax
  _QWORD *v326; // rbx
  void *v327; // rdi
  HANDLE v328; // rax
  void *v329; // rdi
  HANDLE v330; // rax
  void *v331; // rdi
  HANDLE v332; // rax
  HANDLE v333; // rax
  HANDLE v334; // rax
  HANDLE v335; // rax
  void *v336; // rdi
  HANDLE v337; // rax
  void *v338; // rdi
  HANDLE v339; // rax
  void *v340; // rdi
  HANDLE v341; // rax
  HANDLE v342; // rax
  HANDLE v343; // rax
  int v344; // ecx
  int *v345; // rax
  int v346; // eax
  unsigned int v347; // r9d
  int v348; // edx
  _QWORD *v349; // rcx
  unsigned int *v350; // rax
  unsigned int k; // edx
  unsigned int *v352; // rcx
  unsigned int v353; // ecx
  _DWORD *v354; // rdx
  unsigned int *v355; // rax
  unsigned int m; // edx
  unsigned int *v357; // rcx
  size_t v358; // rdi
  const void *v359; // r9
  unsigned int *v360; // rax
  unsigned int n; // edx
  unsigned int *v362; // rcx
  unsigned int v363; // ecx
  unsigned int *v364; // rdx
  unsigned int *v365; // rax
  unsigned int ii; // edx
  unsigned int *v367; // rcx
  unsigned int v368; // ecx
  int *v369; // rdx
  void *v370; // rdi
  HANDLE v371; // rax
  void *v372; // rdi
  HANDLE v373; // rax
  HANDLE v374; // rax
  HANDLE v375; // rax
  HMODULE *v376; // rdi
  int v377; // ebx
  int v378; // eax
  int v379; // edi
  signed __int32 LastError; // eax
  __int64 v382; // rax
  signed __int32 v383; // eax
  __int64 v384; // rax
  HMODULE *v385; // rdi
  __int64 v386; // rbx
  signed __int32 v387; // eax
  signed __int32 v388; // eax
  HANDLE CurrentProcess; // rax
  signed __int32 v390; // eax
  int v391; // eax
  int v392; // edx
  int v393; // eax
  int v394; // eax
  int v395; // edx
  int v396; // eax
  int v397; // eax
  int v398; // edx
  int v399; // eax
  int v400; // edx
  int v401; // eax
  int v402; // edx
  int v403; // eax
  int v404; // edx
  HANDLE v405; // rax
  int v406; // r9d
  char v407; // r8
  int v408; // edx
  unsigned int v409; // edx
  unsigned int v410; // r9d
  int v411; // ecx
  unsigned int v412; // esi
  char v413; // dl
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rdi
  HANDLE v422; // rax
  void *v423; // rdi
  HANDLE v424; // rax
  void *v425; // rdi
  HANDLE v426; // rax
  HANDLE v427; // rax
  HANDLE v428; // rax
  signed __int32 v429; // eax
  void *v430; // rbx
  HANDLE v431; // rax
  void *v432; // rbx
  HANDLE v433; // rax
  void *v434; // rbx
  HANDLE v435; // rax
  HANDLE v436; // rax
  void *v437; // rbx
  HANDLE v438; // rax
  void *v439; // rbx
  HANDLE v440; // rax
  void *v441; // rbx
  HANDLE v442; // rax
  HANDLE v443; // rax
  int v444; // r13d
  char v445; // r9
  int v446; // eax
  unsigned int v447; // eax
  int v448; // r9d
  char v449; // r15
  void *v450; // rbx
  HANDLE v451; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v453; // rbx
  WCHAR *v454; // r13
  void *v455; // rbx
  HANDLE v456; // rax
  void *v457; // rax
  const WCHAR *v458; // rdi
  size_t v459; // rbx
  HANDLE v460; // rax
  char *v461; // rax
  char *v462; // rdi
  unsigned int v463; // r13d
  unsigned int v464; // edi
  HANDLE v465; // rax
  _DWORD *v466; // rax
  _DWORD *v467; // rdi
  __int64 v468; // r11
  int *v469; // rcx
  int v470; // r10d
  __int64 v471; // r11
  __int64 v472; // rax
  unsigned int v473; // edi
  int v474; // eax
  __int64 v475; // rax
  _BYTE *v476; // rbx
  int v477; // ecx
  __int64 v478; // rsi
  int v479; // edi
  char *v480; // r14
  int v481; // r13d
  int v482; // r11d
  __int64 v483; // r15
  int v484; // eax
  int v485; // r10d
  int v486; // r9d
  int v487; // r10d
  int v488; // r11d
  int v489; // r9d
  unsigned int v490; // r8d
  int v491; // r11d
  unsigned int v492; // r8d
  int v493; // r11d
  int v494; // r8d
  unsigned int v495; // r11d
  int v496; // r8d
  int v497; // r11d
  int v498; // r8d
  unsigned int v499; // r11d
  int v500; // ecx
  int v501; // r11d
  unsigned int v502; // r8d
  int v503; // r11d
  int v504; // r8d
  int v505; // r11d
  int v506; // r8d
  unsigned int v507; // r11d
  int v508; // r8d
  int v509; // r11d
  int v510; // r8d
  unsigned int v511; // r11d
  int v512; // r8d
  int v513; // ecx
  unsigned __int64 v514; // rax
  int v515; // r13d
  __m128i v516; // xmm2
  __m128i v517; // xmm1
  __m128i v518; // xmm0
  __m128i v519; // xmm0
  __m128i v520; // xmm1
  __m128i v521; // xmm1
  __m128i v522; // xmm1
  __m128i v523; // xmm1
  char jj; // cl
  const WCHAR *v525; // rdx
  __int64 v526; // rax
  _BYTE *v527; // rbx
  HMODULE *v528; // r8
  __int64 v529; // rcx
  unsigned __int64 v530; // rcx
  unsigned int v531; // eax
  unsigned int v532; // ecx
  const CHAR *v533; // rdx
  __int64 v534; // rax
  __int64 (__fastcall *v535)(); // rax
  HANDLE v536; // rax
  HMODULE *v537; // rbx
  __int64 v538; // r13
  int v539; // eax
  __int64 v540; // rax
  _BYTE *v541; // rbx
  int v542; // ecx
  __int64 v543; // r14
  int v544; // edi
  char *v545; // rsi
  int v546; // r13d
  int v547; // r11d
  __int64 v548; // r15
  int v549; // eax
  int v550; // r10d
  int v551; // r9d
  int v552; // r10d
  int v553; // r11d
  int v554; // r9d
  unsigned int v555; // r8d
  int v556; // r11d
  unsigned int v557; // r8d
  int v558; // r11d
  int v559; // r8d
  unsigned int v560; // r11d
  int v561; // r8d
  int v562; // r11d
  int v563; // r8d
  unsigned int v564; // r11d
  int v565; // ecx
  int v566; // r11d
  unsigned int v567; // r8d
  int v568; // r11d
  int v569; // r8d
  int v570; // r11d
  int v571; // r8d
  unsigned int v572; // edx
  int v573; // r8d
  int v574; // edx
  int v575; // r8d
  unsigned int v576; // edx
  int v577; // r8d
  int v578; // ecx
  unsigned __int64 v579; // rax
  int v580; // r13d
  __m128i v581; // xmm2
  __m128i v582; // xmm1
  __m128i v583; // xmm0
  __m128i v584; // xmm0
  __m128i v585; // xmm1
  __m128i v586; // xmm1
  __m128i v587; // xmm1
  __m128i v588; // xmm1
  char kk; // cl
  const WCHAR *v590; // rdx
  __int64 v591; // rax
  _BYTE *v592; // rbx
  HMODULE *v593; // r8
  __int64 v594; // rcx
  unsigned __int64 v595; // rcx
  unsigned int v596; // eax
  unsigned int v597; // ecx
  const CHAR *v598; // rdx
  __int64 v599; // rax
  __int64 (__fastcall *v600)(); // rax
  HANDLE v601; // rax
  HMODULE *v602; // rbx
  __int64 v603; // r13
  signed __int32 v604; // eax
  signed int v605; // r13d
  _DWORD *v606; // rbx
  signed __int32 v607; // eax
  __int64 v608; // rax
  __int64 v609; // rax
  _DWORD *v610; // rdi
  signed __int32 v611; // eax
  _DWORD *v612; // rax
  __int64 v613; // rbx
  _DWORD *v614; // r14
  unsigned int i1; // esi
  __int64 v616; // rax
  unsigned int v617; // r8d
  __int64 v618; // rdi
  unsigned int v619; // ecx
  _DWORD *v620; // rdx
  unsigned int v621; // ebx
  __int64 v622; // rax
  wchar_t *v623; // rcx
  __int64 v624; // rax
  wchar_t *v625; // rcx
  wchar_t *v626; // rcx
  __int64 v627; // rax
  wchar_t *v628; // rcx
  wchar_t *v629; // rdx
  __int64 v630; // rax
  wchar_t *v631; // rcx
  __int64 v632; // rax
  wchar_t *v633; // rdx
  __int64 v634; // rax
  wchar_t *v635; // rcx
  __int64 v636; // rax
  wchar_t *v637; // rdx
  __int64 v638; // rax
  wchar_t *v639; // rcx
  __int64 v640; // rax
  __int64 v641; // rdx
  __int64 v642; // rax
  __int64 v643; // rcx
  __int64 v644; // rax
  __int64 v645; // rdx
  __int64 v646; // rax
  __int64 v647; // rcx
  __int64 v648; // rax
  __int64 v649; // rdx
  __int64 v650; // rax
  __int64 v651; // rcx
  __int64 v652; // rax
  __int64 v653; // rdx
  __int64 v654; // rax
  __int64 v655; // rcx
  __int64 v656; // rax
  __int64 v657; // rdx
  __int64 v658; // rax
  __int64 v659; // rax
  SIZE_T v660; // rbx
  int v661; // ecx
  int v662; // r11d
  __int64 v663; // r14
  char *v664; // rsi
  int v665; // ebx
  int v666; // r10d
  __int64 v667; // r15
  int v668; // eax
  int v669; // r9d
  int v670; // r8d
  int v671; // r9d
  int v672; // r10d
  int v673; // r8d
  unsigned int v674; // edi
  int v675; // r10d
  unsigned int v676; // edi
  int v677; // r10d
  int v678; // edi
  unsigned int v679; // r10d
  int v680; // edi
  int v681; // r10d
  int v682; // edi
  unsigned int v683; // r10d
  int v684; // ecx
  int v685; // r10d
  unsigned int v686; // edi
  int v687; // r10d
  int v688; // edi
  int v689; // r10d
  int v690; // edi
  unsigned int v691; // edx
  int v692; // edi
  int v693; // edx
  int v694; // edi
  unsigned int v695; // edx
  int v696; // edi
  int v697; // ecx
  int v698; // edx
  unsigned __int64 v699; // rax
  __m128i v700; // xmm2
  __m128i v701; // xmm1
  __m128i v702; // xmm0
  __m128i v703; // xmm0
  __m128i v704; // xmm1
  __m128i v705; // xmm1
  __m128i v706; // xmm1
  __m128i v707; // xmm1
  char i2; // cl
  _BYTE *v709; // rdx
  __int64 *v710; // rax
  __int64 v711; // rdi
  __int64 v712; // rcx
  char *v713; // rdx
  __int64 v714; // rcx
  __int64 v715; // rdx
  __int64 v716; // rcx
  __int64 v717; // rdx
  __int64 v718; // rcx
  __int64 v719; // rdx
  __int64 v720; // rcx
  __int64 v721; // rdx
  __int64 v722; // rcx
  __int64 v723; // rdx
  __int64 v724; // rcx
  __int64 v725; // rdx
  __int64 v726; // rcx
  __int64 v727; // rdx
  __int64 v728; // rcx
  __int64 v729; // rdx
  __int64 v730; // rcx
  __int64 v731; // rdx
  __int64 v732; // rcx
  __int64 v733; // rdx
  __int64 v734; // rcx
  __int64 v735; // rdx
  __int64 v736; // rcx
  __int64 v737; // rdx
  __int64 v738; // rcx
  __int64 v739; // rdx
  __int64 v740; // rcx
  __int64 v741; // rdx
  __int64 v742; // rcx
  __int64 v743; // rdx
  __int64 v744; // rcx
  __int64 v745; // rdx
  __int64 v746; // rcx
  __int64 v747; // rdx
  __int64 v748; // rcx
  __int64 v749; // rdx
  __int64 v750; // rcx
  __int64 v751; // rdx
  __int64 v752; // rcx
  __int64 v753; // rdx
  __int64 v754; // rcx
  __int64 v755; // rdx
  __int64 v756; // rcx
  __int64 v757; // rdx
  __int64 v758; // rcx
  __int64 v759; // rdx
  __int64 v760; // rcx
  __int64 v761; // rdx
  __int64 v762; // rcx
  __int64 v763; // rdx
  __int64 v764; // rcx
  __int64 v765; // rdx
  __int64 v766; // rcx
  __int64 v767; // rdx
  __int64 v768; // rcx
  __int64 v769; // rdx
  __int64 v770; // rcx
  __int64 v771; // rdx
  __int64 v772; // rcx
  __int64 v773; // rdx
  __int64 v774; // rcx
  __int64 v775; // rdx
  __int64 v776; // rcx
  __int64 v777; // rdx
  __int64 v778; // rcx
  __int64 v779; // rdx
  __int64 v780; // rcx
  __int64 v781; // rdx
  __int64 v782; // rcx
  __int64 v783; // rdx
  __int64 v784; // rcx
  __int64 v785; // rdx
  __int64 v786; // rcx
  __int64 v787; // rax
  __int64 *v788; // rbx
  __int16 *v789; // rcx
  unsigned int v790; // edi
  __int64 *v791; // rdx
  __int16 v792; // r8
  _WORD *v793; // rcx
  __int64 v794; // rax
  __int64 v795; // rdi
  __int64 v796; // rax
  int v797; // eax
  __int64 v798; // rax
  __int64 v799; // rcx
  signed __int32 v800; // eax
  signed __int32 v801; // eax
  __int64 v802; // rax
  _WORD *v803; // rdi
  __int64 v804; // rcx
  int v805; // edi
  signed __int32 v806; // eax
  int v807; // eax
  unsigned int v808; // edi
  signed __int32 v809; // eax
  int v810; // eax
  void *v811; // rax
  signed __int32 v812; // eax
  SIZE_T v813; // rax
  __int64 v814; // rbx
  signed __int32 v815; // eax
  int v816; // eax
  void *v817; // rax
  signed __int32 v818; // eax
  int v819; // ebx
  unsigned int v820; // edx
  int v821; // ecx
  int v822; // eax
  unsigned int v823; // ebx
  void *v824; // rdi
  void *v825; // rdi
  __int64 v826; // rdx
  __int64 v827; // rdi
  signed __int32 v828; // eax
  int v829; // eax
  void *v830; // rax
  signed __int32 v831; // eax
  void *v832; // rdi
  __int64 v833; // rbx
  int v834; // eax
  int v835; // r13d
  int v836; // ebx
  int v837; // edi
  __int64 v838; // rax
  int v839; // edx
  int v840; // ecx
  __int64 v841; // rax
  int v842; // eax
  HMODULE *v843; // rdi
  __int64 v844; // rbx
  unsigned int v845; // edi
  int v846; // ebx
  __int64 v847; // rax
  int v848; // edi
  int v849; // eax
  void *v850; // rbx
  int v851; // edi
  __int64 v852; // rax
  __int64 v853; // r13
  signed int v854; // ebx
  __int64 v855; // rax
  signed __int32 v856; // eax
  int v857; // eax
  SIZE_T v858; // rcx
  __int64 v859; // rax
  int v860; // r8d
  int v861; // edx
  int v862; // r9d
  int v863; // ecx
  int v864; // r10d
  int v865; // edi
  unsigned __int8 *v866; // rdx
  __int64 v867; // r14
  char *v868; // rax
  __int64 v869; // r8
  __int64 v870; // r15
  int v871; // r8d
  unsigned __int8 *v872; // r9
  signed __int64 v873; // r11
  int v874; // r8d
  int v875; // edi
  int v876; // edx
  int v877; // edi
  int v878; // edx
  int v879; // edi
  int v880; // ecx
  int v881; // ecx
  void *v882; // rbx
  int v883; // edi
  __int64 v884; // rax
  __int64 v885; // r13
  signed int v886; // ebx
  __int64 v887; // rax
  signed __int32 v888; // eax
  int v889; // eax
  SIZE_T v890; // rcx
  __int64 v891; // rax
  int v892; // eax
  int v893; // r9d
  int v894; // r8d
  int v895; // edx
  int v896; // ecx
  int v897; // r10d
  int v898; // edi
  unsigned __int8 *v899; // r8
  char *v900; // rax
  int v901; // r14d
  unsigned __int8 *v902; // r9
  signed __int64 v903; // r11
  int v904; // r8d
  int v905; // edi
  int v906; // edx
  int v907; // edi
  int v908; // edx
  int v909; // ecx
  __int64 v910; // r13
  void *v911; // rbx
  int v912; // edi
  int v913; // ecx
  int v914; // edx
  int v915; // eax
  int v916; // edx
  int v917; // edi
  int v918; // r13d
  int v919; // ebx
  void *v920; // rax
  void *v921; // rbx
  __int64 v922; // rax
  signed int v923; // ebx
  int v924; // edi
  const WCHAR *v925; // rax
  signed __int32 v926; // eax
  void *v927; // rdi
  int v928; // eax
  char *v929; // rcx
  __int64 v930; // rax
  int v931; // r9d
  int v932; // r8d
  int v933; // edx
  int v934; // ecx
  int v935; // r10d
  int v936; // r13d
  unsigned __int8 *v937; // rdi
  __int64 v938; // rsi
  char *v939; // rax
  int v940; // r8d
  unsigned __int8 *v941; // r9
  __int64 v942; // r11
  int v943; // r8d
  int v944; // edi
  int v945; // edx
  int v946; // edi
  int v947; // edx
  int v948; // edi
  int v949; // ecx
  int v950; // ecx
  void *v951; // rdi
  __int64 v952; // rax
  __int64 v953; // r13
  signed int v954; // ebx
  __int64 v955; // rax
  signed __int32 v956; // eax
  int v957; // eax
  __int64 v958; // rcx
  __int64 v959; // rax
  int v960; // eax
  __int64 v961; // r11
  int v962; // r8d
  int v963; // r9d
  int v964; // edx
  int v965; // ecx
  int v966; // r10d
  int v967; // edi
  const WCHAR *v968; // r8
  char *v969; // rax
  int v970; // esi
  unsigned __int8 *v971; // r9
  __int64 v972; // r11
  int v973; // r8d
  int v974; // edi
  int v975; // edx
  int v976; // edi
  int v977; // edx
  int v978; // ecx
  __int64 v979; // rcx
  __int64 v980; // rcx
  __int64 v981; // rcx
  __int64 v982; // rcx
  int v983; // eax
  __int64 v984; // rbx
  int v985; // eax
  int v986; // eax
  const WCHAR *v987; // rax
  int v988; // r14d
  int v989; // r15d
  int v990; // r11d
  char *v991; // rsi
  int v992; // r10d
  char *v993; // r13
  __int64 v994; // rbx
  int v995; // eax
  int v996; // r9d
  int v997; // r8d
  int v998; // r9d
  int v999; // r10d
  int v1000; // r8d
  unsigned int v1001; // r11d
  int v1002; // r10d
  unsigned int v1003; // r11d
  int v1004; // r10d
  int v1005; // r11d
  unsigned int v1006; // r10d
  int v1007; // r11d
  int v1008; // r10d
  int v1009; // r11d
  unsigned int v1010; // r10d
  int v1011; // r11d
  int v1012; // r10d
  unsigned int v1013; // edi
  int v1014; // r10d
  int v1015; // edi
  int v1016; // r10d
  int v1017; // edi
  unsigned int v1018; // edx
  int v1019; // edi
  int v1020; // edx
  int v1021; // edi
  unsigned int v1022; // edx
  int v1023; // edi
  int v1024; // ecx
  unsigned __int64 v1025; // rax
  LPCWSTR v1026; // rbx
  int v1027; // r13d
  __m128i v1028; // xmm1
  __m128i v1029; // xmm2
  __m128i v1030; // xmm0
  __m128i v1031; // xmm0
  __m128i v1032; // xmm1
  __m128i v1033; // xmm1
  __m128i v1034; // xmm1
  __m128i v1035; // xmm1
  char mm; // cl
  const WCHAR *v1037; // rdx
  __int64 v1038; // rax
  const WCHAR *v1039; // rbx
  char *v1040; // rdi
  __int64 v1041; // rcx
  unsigned __int64 v1042; // rcx
  unsigned int v1043; // eax
  unsigned int v1044; // ecx
  const CHAR *v1045; // rdx
  __int64 v1046; // rax
  __int64 (__fastcall *v1047)(); // rax
  HANDLE v1048; // rax
  __int64 v1049; // rbx
  int v1050; // eax
  __int64 v1051; // rbx
  int *v1052; // rdi
  int v1053; // r9d
  unsigned int v1054; // r10d
  void *v1055; // rcx
  unsigned int v1056; // edi
  __int64 v1057; // r11
  int *v1058; // r9
  unsigned __int64 v1059; // r9
  int v1060; // r10d
  unsigned int *v1061; // r9
  void *v1062; // rdx
  void *v1063; // rcx
  unsigned int v1064; // edi
  unsigned int v1065; // r11d
  int *v1066; // r9
  unsigned __int64 v1067; // r9
  int v1068; // r10d
  _DWORD *v1069; // r9
  unsigned __int64 *v1070; // rax
  unsigned int v1071; // ecx
  unsigned int v1072; // edi
  _QWORD *v1073; // r13
  int v1074; // edi
  unsigned int v1075; // r9d
  int *v1076; // r11
  unsigned int v1077; // ecx
  unsigned int v1078; // edi
  HANDLE v1079; // rax
  _DWORD *v1080; // rbx
  unsigned int v1081; // r9d
  void *v1082; // rcx
  HANDLE v1083; // rax
  int v1084; // edi
  int v1085; // edi
  unsigned __int64 v1086; // rbx
  char *v1087; // r8
  unsigned __int8 v1088; // al
  unsigned __int64 v1089; // rcx
  __m128i v1090; // xmm1
  __m128i v1091; // xmm2
  __m128i v1092; // xmm0
  __m128i v1093; // xmm0
  __m128i v1094; // xmm1
  __m128i v1095; // xmm1
  __m128i v1096; // xmm1
  __m128i v1097; // xmm1
  int v1098; // r9d
  unsigned __int8 *v1099; // rdx
  _BYTE *v1100; // rdi
  unsigned int v1101; // r10d
  unsigned int v1102; // eax
  int v1103; // r11d
  int v1104; // r9d
  int v1105; // r8d
  char v1106; // di
  unsigned __int8 *v1107; // r10
  int v1108; // edx
  int v1109; // ecx
  unsigned int v1110; // r9d
  char v1111; // r8
  int v1112; // r11d
  unsigned __int8 *v1113; // rcx
  __int64 v1114; // rsi
  int v1115; // r13d
  int v1116; // ebx
  int v1117; // r15d
  unsigned int v1118; // r12d
  int v1119; // r8d
  int v1120; // edi
  int v1121; // r9d
  int v1122; // edx
  int v1123; // r9d
  int v1124; // edx
  int v1125; // r9d
  unsigned int v1126; // edx
  int v1127; // r9d
  int v1128; // edx
  int v1129; // r9d
  int v1130; // edx
  int v1131; // r9d
  int v1132; // edx
  unsigned int v1133; // r9d
  unsigned int v1134; // edx
  int v1135; // r9d
  int v1136; // edx
  int v1137; // r9d
  int v1138; // edx
  int v1139; // r9d
  int v1140; // edx
  int v1141; // r9d
  int v1142; // edx
  unsigned int v1143; // r9d
  int v1144; // edx
  int v1145; // eax
  int v1146; // edx
  unsigned int v1147; // edi
  HANDLE v1148; // rax
  _DWORD *v1149; // rax
  _DWORD *v1150; // rbx
  HANDLE v1151; // rax
  void *v1152; // rax
  HANDLE v1153; // rax
  _OWORD *v1154; // rax
  HANDLE v1155; // rax
  _QWORD *v1156; // rax
  void *v1157; // rdi
  HANDLE v1158; // rax
  void *v1159; // rdi
  HANDLE v1160; // rax
  void *v1161; // rdi
  HANDLE v1162; // rax
  HANDLE v1163; // rax
  void *v1164; // rbx
  HANDLE v1165; // rax
  void *v1166; // rbx
  HANDLE v1167; // rax
  void *v1168; // rbx
  HANDLE v1169; // rax
  void *v1170; // rbx
  HANDLE v1171; // rax
  HANDLE v1172; // rax
  const void **v1173; // rbx
  int v1174; // edi
  int v1175; // r10d
  unsigned int v1176; // eax
  unsigned int v1177; // edi
  HANDLE v1178; // rax
  _DWORD *v1179; // r14
  void *v1180; // rcx
  void *v1181; // rcx
  void *v1182; // rax
  unsigned int v1183; // r14d
  HANDLE v1184; // rax
  int v1185; // ebx
  int v1186; // eax
  unsigned int v1187; // ecx
  int v1188; // eax
  unsigned int v1189; // r9d
  unsigned int *v1190; // rcx
  unsigned int v1191; // r14d
  int v1192; // r10d
  int v1193; // r10d
  unsigned int *v1194; // rax
  unsigned int *v1195; // rcx
  unsigned int v1196; // r14d
  int v1197; // r9d
  int v1198; // r10d
  int v1199; // r10d
  unsigned int *v1200; // rax
  int v1201; // r11d
  unsigned int v1202; // eax
  _QWORD *v1203; // r14
  unsigned int v1204; // edi
  HANDLE v1205; // rax
  _QWORD *v1206; // rax
  signed __int32 v1207; // eax
  unsigned int v1208; // edx
  _QWORD *v1209; // rbx
  signed int v1210; // edi
  NTSTATUS (__cdecl *v1211)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v1212; // eax
  __int64 v1213; // rcx
  unsigned __int64 v1214; // r10
  unsigned __int64 v1215; // r14
  unsigned __int64 v1216; // r8
  unsigned int v1217; // eax
  unsigned int v1218; // ecx
  __int64 v1219; // r11
  unsigned __int64 v1220; // r13
  unsigned int v1221; // eax
  unsigned int v1222; // r8d
  unsigned int v1223; // r9d
  unsigned int v1224; // eax
  unsigned int v1225; // r9d
  __int64 v1226; // rcx
  unsigned int v1227; // eax
  unsigned int v1228; // ecx
  unsigned int v1229; // eax
  int v1230; // r8d
  HANDLE v1231; // rax
  _QWORD *v1232; // rax
  _QWORD *v1233; // rdi
  HANDLE v1234; // rax
  void *v1235; // rax
  HANDLE v1236; // rax
  void *v1237; // rax
  HANDLE v1238; // rax
  void *v1239; // rax
  void *v1240; // r14
  HANDLE v1241; // rax
  void *v1242; // r14
  HANDLE v1243; // rax
  void *v1244; // r14
  HANDLE v1245; // rax
  HANDLE v1246; // rax
  void *v1247; // r14
  HANDLE v1248; // rax
  void *v1249; // r14
  HANDLE v1250; // rax
  void *v1251; // r14
  HANDLE v1252; // rax
  HANDLE v1253; // rax
  unsigned __int8 *v1254; // r13
  __int64 v1255; // rax
  unsigned __int64 v1256; // rbx
  int *v1257; // r14
  unsigned __int8 v1258; // r8
  unsigned __int8 *v1259; // rax
  _BYTE *v1260; // rdi
  unsigned int v1261; // edx
  int v1262; // r11d
  int v1263; // r8d
  char v1264; // r10
  unsigned __int8 *v1265; // r9
  int v1266; // eax
  int v1267; // ecx
  unsigned int v1268; // r9d
  unsigned int v1269; // r10d
  int v1270; // ecx
  char v1271; // r8
  int v1272; // r10d
  int v1273; // r11d
  _BYTE *v1274; // r12
  unsigned __int64 v1275; // r14
  unsigned __int8 *v1276; // r15
  int v1277; // ebx
  int v1278; // r13d
  int v1279; // eax
  int v1280; // r8d
  int v1281; // edi
  int v1282; // r8d
  int v1283; // r9d
  int v1284; // edi
  unsigned int v1285; // edx
  int v1286; // r9d
  unsigned int v1287; // edx
  int v1288; // r9d
  int v1289; // edx
  unsigned int v1290; // r9d
  int v1291; // edx
  int v1292; // r9d
  int v1293; // edx
  unsigned int v1294; // r9d
  int v1295; // edx
  int v1296; // r9d
  unsigned int v1297; // edx
  int v1298; // r9d
  int v1299; // edx
  int v1300; // r9d
  int v1301; // edx
  int v1302; // r9d
  int v1303; // edx
  int v1304; // r9d
  int v1305; // edx
  unsigned int v1306; // r9d
  int v1307; // edx
  int v1308; // ecx
  unsigned __int64 v1309; // rax
  __m128i v1310; // xmm2
  __m128i v1311; // xmm1
  __m128i v1312; // xmm0
  __m128i v1313; // xmm0
  __m128i v1314; // xmm1
  __m128i v1315; // xmm1
  __m128i v1316; // xmm1
  __m128i v1317; // xmm1
  void *v1318; // rbx
  HANDLE v1319; // rax
  int v1320; // edi
  SIZE_T v1321; // r14
  unsigned int v1322; // r9d
  int v1323; // r10d
  __int64 v1324; // rdx
  void *v1325; // rbx
  unsigned int v1326; // eax
  void *v1327; // r13
  unsigned __int64 v1328; // r9
  unsigned __int64 v1329; // r11
  int *v1330; // r9
  unsigned __int64 v1331; // r11
  int v1332; // eax
  unsigned __int64 v1333; // r9
  unsigned int v1334; // r10d
  HANDLE v1335; // rax
  LPVOID v1336; // rax
  HANDLE v1337; // rax
  _QWORD *v1338; // rbx
  void *v1339; // rsi
  HANDLE v1340; // rax
  void *v1341; // rsi
  HANDLE v1342; // rax
  void *v1343; // rsi
  HANDLE v1344; // rax
  HANDLE v1345; // rax
  HANDLE v1346; // rax
  HANDLE v1347; // rax
  void *v1348; // rbx
  HANDLE v1349; // rax
  void *v1350; // rbx
  HANDLE v1351; // rax
  void *v1352; // rbx
  HANDLE v1353; // rax
  HANDLE v1354; // rax
  HANDLE v1355; // rax
  unsigned int *v1356; // rdi
  int v1357; // r9d
  unsigned int v1358; // r10d
  int *v1359; // rax
  int v1360; // r9d
  int v1361; // edi
  __int64 *v1362; // rax
  void *v1363; // rdi
  HANDLE v1364; // rax
  void *v1365; // rdi
  HANDLE v1366; // rax
  HANDLE v1367; // rax
  HANDLE v1368; // rax
  int v1369; // [rsp+80h] [rbp-80h]
  int v1370; // [rsp+80h] [rbp-80h]
  int v1371; // [rsp+80h] [rbp-80h]
  int v1372; // [rsp+80h] [rbp-80h]
  int v1373; // [rsp+80h] [rbp-80h]
  int v1374; // [rsp+80h] [rbp-80h]
  int v1375; // [rsp+80h] [rbp-80h]
  SIZE_T v1376; // [rsp+88h] [rbp-78h]
  SIZE_T v1377; // [rsp+88h] [rbp-78h]
  SIZE_T v1378; // [rsp+88h] [rbp-78h]
  SIZE_T v1379; // [rsp+88h] [rbp-78h]
  SIZE_T v1380; // [rsp+88h] [rbp-78h]
  int v1381; // [rsp+88h] [rbp-78h]
  int v1382; // [rsp+88h] [rbp-78h]
  int v1383; // [rsp+88h] [rbp-78h]
  int v1384; // [rsp+88h] [rbp-78h]
  int v1385; // [rsp+88h] [rbp-78h]
  unsigned __int8 v1386; // [rsp+88h] [rbp-78h]
  unsigned int v1387; // [rsp+88h] [rbp-78h]
  int v1388; // [rsp+88h] [rbp-78h]
  unsigned int v1389; // [rsp+88h] [rbp-78h]
  unsigned int i3; // [rsp+90h] [rbp-70h]
  int v1391; // [rsp+90h] [rbp-70h]
  int v1392; // [rsp+90h] [rbp-70h]
  int v1393; // [rsp+90h] [rbp-70h]
  int v1394; // [rsp+90h] [rbp-70h]
  unsigned int v1395; // [rsp+90h] [rbp-70h]
  _BYTE *v1396; // [rsp+90h] [rbp-70h]
  int v1397; // [rsp+98h] [rbp-68h]
  int v1398; // [rsp+98h] [rbp-68h]
  unsigned int v1399; // [rsp+98h] [rbp-68h]
  int v1400; // [rsp+98h] [rbp-68h]
  char v1401; // [rsp+98h] [rbp-68h]
  void *v1402; // [rsp+A0h] [rbp-60h]
  char *v1403; // [rsp+A0h] [rbp-60h]
  char *v1404; // [rsp+A0h] [rbp-60h]
  LPVOID v1405; // [rsp+A0h] [rbp-60h]
  LPVOID v1406; // [rsp+A0h] [rbp-60h]
  LPVOID v1407; // [rsp+A0h] [rbp-60h]
  LPVOID v1408; // [rsp+A0h] [rbp-60h]
  LPVOID v1409; // [rsp+A0h] [rbp-60h]
  void *v1410; // [rsp+A0h] [rbp-60h]
  char *v1411; // [rsp+A0h] [rbp-60h]
  const void *v1412; // [rsp+A0h] [rbp-60h]
  LPVOID v1413; // [rsp+A0h] [rbp-60h]
  void *v1414; // [rsp+A8h] [rbp-58h]
  void *v1415; // [rsp+A8h] [rbp-58h]
  void *v1416; // [rsp+A8h] [rbp-58h]
  void *v1417; // [rsp+A8h] [rbp-58h]
  void *v1418; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *v1419; // [rsp+A8h] [rbp-58h]
  void *v1420; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *v1421; // [rsp+A8h] [rbp-58h]
  void *v1422; // [rsp+A8h] [rbp-58h]
  void *v1423; // [rsp+A8h] [rbp-58h]
  void *v1424; // [rsp+A8h] [rbp-58h]
  SIZE_T v1425; // [rsp+B0h] [rbp-50h]
  unsigned int v1426; // [rsp+B0h] [rbp-50h]
  unsigned int v1427; // [rsp+B0h] [rbp-50h]
  unsigned int v1428; // [rsp+B0h] [rbp-50h]
  unsigned int v1429; // [rsp+B0h] [rbp-50h]
  int v1430; // [rsp+B0h] [rbp-50h]
  int v1431; // [rsp+B0h] [rbp-50h]
  int v1432; // [rsp+B0h] [rbp-50h]
  int v1433; // [rsp+B0h] [rbp-50h]
  int v1434; // [rsp+B8h] [rbp-48h]
  int v1435; // [rsp+B8h] [rbp-48h]
  int v1436; // [rsp+B8h] [rbp-48h]
  int v1437; // [rsp+B8h] [rbp-48h]
  int v1438; // [rsp+C0h] [rbp-40h]
  int v1439; // [rsp+C0h] [rbp-40h]
  unsigned int v1440; // [rsp+C0h] [rbp-40h]
  int v1441; // [rsp+C0h] [rbp-40h]
  int v1442; // [rsp+C0h] [rbp-40h]
  unsigned int v1443; // [rsp+C8h] [rbp-38h]
  void *v1444; // [rsp+C8h] [rbp-38h]
  int *v1445; // [rsp+C8h] [rbp-38h]
  size_t v1446; // [rsp+C8h] [rbp-38h]
  int v1447; // [rsp+C8h] [rbp-38h]
  unsigned int v1448; // [rsp+C8h] [rbp-38h]
  int v1449; // [rsp+C8h] [rbp-38h]
  unsigned int v1450; // [rsp+C8h] [rbp-38h]
  _QWORD *v1451; // [rsp+D0h] [rbp-30h]
  int v1452; // [rsp+D0h] [rbp-30h]
  int v1453; // [rsp+D0h] [rbp-30h]
  int v1454; // [rsp+D0h] [rbp-30h]
  int v1455; // [rsp+D0h] [rbp-30h]
  void *v1456; // [rsp+D8h] [rbp-28h]
  char *v1457; // [rsp+D8h] [rbp-28h]
  unsigned __int8 *v1458; // [rsp+D8h] [rbp-28h]
  void *v1459; // [rsp+D8h] [rbp-28h]
  void *v1460; // [rsp+D8h] [rbp-28h]
  int v1461; // [rsp+D8h] [rbp-28h]
  unsigned __int8 *v1462; // [rsp+D8h] [rbp-28h]
  SIZE_T v1463; // [rsp+E0h] [rbp-20h]
  const void *v1464; // [rsp+E0h] [rbp-20h]
  SIZE_T v1465; // [rsp+E0h] [rbp-20h]
  SIZE_T v1466; // [rsp+E0h] [rbp-20h]
  SIZE_T v1467; // [rsp+E0h] [rbp-20h]
  SIZE_T v1468; // [rsp+E0h] [rbp-20h]
  SIZE_T v1469; // [rsp+E0h] [rbp-20h]
  unsigned int v1470; // [rsp+E8h] [rbp-18h]
  int v1471; // [rsp+E8h] [rbp-18h]
  unsigned __int8 v1472; // [rsp+E8h] [rbp-18h]
  unsigned __int8 *v1473; // [rsp+F0h] [rbp-10h]
  void *v1474; // [rsp+F0h] [rbp-10h]
  __int64 v1475; // [rsp+F0h] [rbp-10h]
  _QWORD *v1476; // [rsp+F0h] [rbp-10h]
  char *v1477; // [rsp+F8h] [rbp-8h]
  int v1478; // [rsp+F8h] [rbp-8h]
  unsigned int nn; // [rsp+F8h] [rbp-8h]
  int v1480; // [rsp+F8h] [rbp-8h]
  __int64 v1481; // [rsp+100h] [rbp+0h] BYREF
  void *v1482; // [rsp+108h] [rbp+8h]
  __int64 v1483; // [rsp+110h] [rbp+10h]
  void *v1484; // [rsp+118h] [rbp+18h]
  LPCWSTR lpModuleName; // [rsp+120h] [rbp+20h]
  int Buffer; // [rsp+128h] [rbp+28h] BYREF
  int v1487; // [rsp+12Ch] [rbp+2Ch]
  int v1488; // [rsp+130h] [rbp+30h]
  char *v1489; // [rsp+138h] [rbp+38h]
  unsigned int v1490; // [rsp+140h] [rbp+40h]
  int v1491; // [rsp+148h] [rbp+48h]
  int v1492; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v1493; // [rsp+154h] [rbp+54h]
  int v1494; // [rsp+158h] [rbp+58h]
  int v1495; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1496; // [rsp+164h] [rbp+64h]
  unsigned int v1497; // [rsp+168h] [rbp+68h] BYREF
  int v1498; // [rsp+16Ch] [rbp+6Ch] BYREF
  SIZE_T dwBytes; // [rsp+170h] [rbp+70h]
  unsigned int v1500; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v1501; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v1502; // [rsp+180h] [rbp+80h]
  unsigned int v1503; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v1504; // [rsp+188h] [rbp+88h]
  int v1505; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v1506; // [rsp+190h] [rbp+90h]
  int v1507[2]; // [rsp+194h] [rbp+94h] BYREF
  int v1508; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v1509; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v1510; // [rsp+1A4h] [rbp+A4h]
  int v1511; // [rsp+1A8h] [rbp+A8h]
  int v1512; // [rsp+1ACh] [rbp+ACh]
  unsigned int v1513; // [rsp+1B0h] [rbp+B0h]
  int v1514; // [rsp+1B4h] [rbp+B4h]
  int v1515; // [rsp+1B8h] [rbp+B8h]
  unsigned int v1516; // [rsp+1BCh] [rbp+BCh]
  int v1517; // [rsp+1C0h] [rbp+C0h]
  unsigned int v1518; // [rsp+1C4h] [rbp+C4h]
  unsigned int v1519; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1520; // [rsp+1CCh] [rbp+CCh]
  unsigned int v1521; // [rsp+1D0h] [rbp+D0h]
  int v1522; // [rsp+1D4h] [rbp+D4h]
  int v1523; // [rsp+1D8h] [rbp+D8h]
  int v1524; // [rsp+1DCh] [rbp+DCh]
  int v1525; // [rsp+1E0h] [rbp+E0h]
  int v1526; // [rsp+1E4h] [rbp+E4h]
  unsigned int v1527; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned int v1528; // [rsp+1ECh] [rbp+ECh] BYREF
  int v1529; // [rsp+1F0h] [rbp+F0h]
  int v1530; // [rsp+1F4h] [rbp+F4h]
  int v1531; // [rsp+1F8h] [rbp+F8h]
  int v1532; // [rsp+1FCh] [rbp+FCh]
  int v1533; // [rsp+200h] [rbp+100h]
  int v1534; // [rsp+204h] [rbp+104h]
  unsigned int v1535; // [rsp+208h] [rbp+108h] BYREF
  unsigned int v1536; // [rsp+20Ch] [rbp+10Ch] BYREF
  int v1537; // [rsp+210h] [rbp+110h]
  int v1538; // [rsp+214h] [rbp+114h]
  int v1539; // [rsp+218h] [rbp+118h]
  unsigned int v1540; // [rsp+21Ch] [rbp+11Ch] BYREF
  int v1541; // [rsp+220h] [rbp+120h] BYREF
  int v1542; // [rsp+224h] [rbp+124h]
  int v1543; // [rsp+228h] [rbp+128h] BYREF
  int v1544; // [rsp+22Ch] [rbp+12Ch] BYREF
  int v1545; // [rsp+230h] [rbp+130h] BYREF
  int v1546; // [rsp+238h] [rbp+138h]
  unsigned int v1547; // [rsp+240h] [rbp+140h] BYREF
  unsigned int v1548; // [rsp+244h] [rbp+144h]
  unsigned int v1549; // [rsp+248h] [rbp+148h] BYREF
  unsigned int v1550; // [rsp+24Ch] [rbp+14Ch] BYREF
  unsigned int v1551; // [rsp+250h] [rbp+150h]
  unsigned int v1552; // [rsp+254h] [rbp+154h] BYREF
  unsigned int v1553; // [rsp+258h] [rbp+158h] BYREF
  unsigned int v1554; // [rsp+25Ch] [rbp+15Ch]
  unsigned int v1555; // [rsp+260h] [rbp+160h] BYREF
  int v1556; // [rsp+264h] [rbp+164h] BYREF
  int v1557; // [rsp+268h] [rbp+168h]
  int v1558; // [rsp+26Ch] [rbp+16Ch] BYREF
  int v1559; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v1560; // [rsp+274h] [rbp+174h]
  int v1561; // [rsp+278h] [rbp+178h]
  unsigned int v1562; // [rsp+27Ch] [rbp+17Ch] BYREF
  unsigned int v1563; // [rsp+280h] [rbp+180h]
  int v1564; // [rsp+284h] [rbp+184h]
  unsigned int v1565; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v1566; // [rsp+28Ch] [rbp+18Ch]
  int v1567; // [rsp+290h] [rbp+190h]
  int v1568; // [rsp+294h] [rbp+194h]
  unsigned int v1569; // [rsp+298h] [rbp+198h] BYREF
  unsigned int v1570; // [rsp+29Ch] [rbp+19Ch]
  unsigned int v1571; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int v1572; // [rsp+2A4h] [rbp+1A4h] BYREF
  unsigned int v1573; // [rsp+2A8h] [rbp+1A8h]
  int v1574; // [rsp+2ACh] [rbp+1ACh]
  int v1575; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1576; // [rsp+2B4h] [rbp+1B4h] BYREF
  int v1577; // [rsp+2B8h] [rbp+1B8h]
  int v1578[4]; // [rsp+2BCh] [rbp+1BCh] BYREF
  int v1579; // [rsp+2CCh] [rbp+1CCh]
  int v1580; // [rsp+2D0h] [rbp+1D0h]
  int v1581; // [rsp+2D8h] [rbp+1D8h]
  int v1582; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v1583; // [rsp+2E4h] [rbp+1E4h]
  int v1584; // [rsp+2E8h] [rbp+1E8h] BYREF
  _DWORD *v1585; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned int v1586; // [rsp+2F8h] [rbp+1F8h]
  int v1587; // [rsp+2FCh] [rbp+1FCh] BYREF
  unsigned int v1588; // [rsp+300h] [rbp+200h]
  int v1589[3]; // [rsp+304h] [rbp+204h] BYREF
  void *v1590; // [rsp+310h] [rbp+210h]
  size_t v1591; // [rsp+318h] [rbp+218h]
  unsigned __int64 v1592; // [rsp+320h] [rbp+220h]
  __int64 v1593; // [rsp+328h] [rbp+228h] BYREF
  unsigned __int64 v1594; // [rsp+330h] [rbp+230h]
  unsigned __int64 v1595; // [rsp+338h] [rbp+238h] BYREF
  LPVOID v1596; // [rsp+340h] [rbp+240h]
  unsigned __int64 v1597; // [rsp+348h] [rbp+248h]
  char *v1598; // [rsp+350h] [rbp+250h] BYREF
  __int64 *v1599; // [rsp+358h] [rbp+258h]
  __int64 v1600; // [rsp+360h] [rbp+260h]
  void *v1601; // [rsp+368h] [rbp+268h]
  __int64 v1602; // [rsp+370h] [rbp+270h]
  LPVOID v1603; // [rsp+378h] [rbp+278h]
  SIZE_T v1604; // [rsp+380h] [rbp+280h]
  void *v1605; // [rsp+388h] [rbp+288h] BYREF
  LPVOID lpMem; // [rsp+390h] [rbp+290h]
  __int64 v1607; // [rsp+398h] [rbp+298h]
  void *v1608; // [rsp+3A0h] [rbp+2A0h] BYREF
  _DWORD *v1609; // [rsp+3A8h] [rbp+2A8h]
  unsigned int *v1610; // [rsp+3B0h] [rbp+2B0h]
  int *v1611; // [rsp+3B8h] [rbp+2B8h] BYREF
  HMODULE phModule; // [rsp+3C0h] [rbp+2C0h] BYREF
  void *v1613; // [rsp+3C8h] [rbp+2C8h]
  SIZE_T v1614; // [rsp+3D0h] [rbp+2D0h]
  char *v1615; // [rsp+3D8h] [rbp+2D8h]
  int *v1616; // [rsp+3E0h] [rbp+2E0h]
  _DWORD *v1617; // [rsp+3E8h] [rbp+2E8h] BYREF
  _QWORD *v1618; // [rsp+3F0h] [rbp+2F0h]
  __int64 v1619; // [rsp+3F8h] [rbp+2F8h]
  _DWORD *v1620; // [rsp+400h] [rbp+300h]
  const void *v1621; // [rsp+408h] [rbp+308h]
  unsigned int *v1622; // [rsp+410h] [rbp+310h]
  int *v1623; // [rsp+418h] [rbp+318h]
  __int64 v1624; // [rsp+420h] [rbp+320h] BYREF
  LPVOID v1625; // [rsp+428h] [rbp+328h]
  __int64 v1626; // [rsp+430h] [rbp+330h]
  void **v1627; // [rsp+438h] [rbp+338h] BYREF
  LPVOID v1628; // [rsp+440h] [rbp+340h]
  __int64 v1629; // [rsp+448h] [rbp+348h]
  _DWORD *v1630; // [rsp+450h] [rbp+350h] BYREF
  void *v1631; // [rsp+458h] [rbp+358h] BYREF
  unsigned __int64 v1632; // [rsp+460h] [rbp+360h]
  __int64 *v1633; // [rsp+468h] [rbp+368h] BYREF
  __int64 v1634; // [rsp+470h] [rbp+370h] BYREF
  wchar_t *String1; // [rsp+478h] [rbp+378h] BYREF
  __int64 v1636; // [rsp+480h] [rbp+380h]
  __int64 v1637; // [rsp+488h] [rbp+388h] BYREF
  __int64 v1638; // [rsp+490h] [rbp+390h] BYREF
  __int64 v1639; // [rsp+498h] [rbp+398h] BYREF
  wchar_t *v1640; // [rsp+4A0h] [rbp+3A0h] BYREF
  __int64 v1641; // [rsp+4A8h] [rbp+3A8h] BYREF
  __int64 v1642; // [rsp+4B0h] [rbp+3B0h] BYREF
  __int64 v1643; // [rsp+4B8h] [rbp+3B8h] BYREF
  void *Src; // [rsp+4C0h] [rbp+3C0h]
  size_t Size; // [rsp+4C8h] [rbp+3C8h]
  __int64 v1646; // [rsp+4D0h] [rbp+3D0h] BYREF
  LPVOID v1647; // [rsp+4D8h] [rbp+3D8h]
  __int64 v1648; // [rsp+4E0h] [rbp+3E0h]
  void *v1649; // [rsp+4E8h] [rbp+3E8h]
  size_t v1650; // [rsp+4F0h] [rbp+3F0h]
  void *v1651; // [rsp+4F8h] [rbp+3F8h]
  size_t v1652; // [rsp+500h] [rbp+400h]
  unsigned __int64 v1653; // [rsp+508h] [rbp+408h]
  int *v1654; // [rsp+510h] [rbp+410h] BYREF
  int *v1655; // [rsp+518h] [rbp+418h] BYREF
  unsigned __int64 v1656; // [rsp+520h] [rbp+420h]
  int *v1657; // [rsp+528h] [rbp+428h] BYREF
  LPVOID v1658; // [rsp+530h] [rbp+430h]
  unsigned __int64 v1659; // [rsp+538h] [rbp+438h]
  void *v1660; // [rsp+540h] [rbp+440h] BYREF
  __int64 *v1661; // [rsp+548h] [rbp+448h]
  __int64 v1662; // [rsp+550h] [rbp+450h]
  void *v1663; // [rsp+558h] [rbp+458h]
  __int64 v1664; // [rsp+560h] [rbp+460h]
  LPVOID v1665; // [rsp+568h] [rbp+468h]
  unsigned __int64 v1666; // [rsp+570h] [rbp+470h]
  void *v1667; // [rsp+578h] [rbp+478h] BYREF
  unsigned int *v1668; // [rsp+580h] [rbp+480h]
  unsigned int *v1669; // [rsp+588h] [rbp+488h]
  unsigned int *v1670; // [rsp+590h] [rbp+490h] BYREF
  unsigned int *v1671; // [rsp+598h] [rbp+498h] BYREF
  HMODULE hModule; // [rsp+5A0h] [rbp+4A0h] BYREF
  LPVOID v1673; // [rsp+5A8h] [rbp+4A8h]
  unsigned __int64 v1674; // [rsp+5B0h] [rbp+4B0h]
  void *v1675; // [rsp+5B8h] [rbp+4B8h] BYREF
  unsigned __int64 v1676; // [rsp+5C0h] [rbp+4C0h] BYREF
  unsigned __int64 v1677; // [rsp+5C8h] [rbp+4C8h] BYREF
  unsigned __int64 v1678; // [rsp+5D0h] [rbp+4D0h] BYREF
  __int64 v1679[2]; // [rsp+5D8h] [rbp+4D8h] BYREF
  __int64 v1680[3]; // [rsp+5E8h] [rbp+4E8h] BYREF
  __int64 v1681; // [rsp+600h] [rbp+500h]
  LPVOID v1682; // [rsp+608h] [rbp+508h]
  void *v1683; // [rsp+618h] [rbp+518h] BYREF
  unsigned __int64 *v1684; // [rsp+628h] [rbp+528h] BYREF
  size_t v1685; // [rsp+630h] [rbp+530h] BYREF
  void *v1686; // [rsp+638h] [rbp+538h]
  size_t v1687; // [rsp+640h] [rbp+540h] BYREF
  void *v1688; // [rsp+648h] [rbp+548h]
  __int128 v1689; // [rsp+650h] [rbp+550h]
  __int64 v1690; // [rsp+660h] [rbp+560h]
  unsigned __int64 v1691; // [rsp+668h] [rbp+568h]
  __int64 v1692; // [rsp+670h] [rbp+570h]
  __int64 v1693; // [rsp+678h] [rbp+578h]
  _QWORD v1694[2]; // [rsp+680h] [rbp+580h] BYREF
  unsigned __int64 v1695; // [rsp+690h] [rbp+590h]
  LPVOID v1696; // [rsp+698h] [rbp+598h]
  int *v1697; // [rsp+6A8h] [rbp+5A8h] BYREF
  void *v1698; // [rsp+6B8h] [rbp+5B8h] BYREF
  __int128 v1699; // [rsp+6C0h] [rbp+5C0h]
  void *v1700; // [rsp+6D0h] [rbp+5D0h]
  void *v1701; // [rsp+6D8h] [rbp+5D8h]
  SIZE_T v1702; // [rsp+6E0h] [rbp+5E0h]
  _QWORD v1703[2]; // [rsp+6E8h] [rbp+5E8h] BYREF
  unsigned int v1704; // [rsp+6F8h] [rbp+5F8h]
  unsigned int v1705; // [rsp+6FCh] [rbp+5FCh]
  int v1706; // [rsp+700h] [rbp+600h]
  _QWORD v1707[2]; // [rsp+708h] [rbp+608h] BYREF
  unsigned int v1708; // [rsp+718h] [rbp+618h]
  unsigned int v1709; // [rsp+71Ch] [rbp+61Ch]
  int v1710; // [rsp+720h] [rbp+620h]
  _QWORD v1711[14]; // [rsp+730h] [rbp+630h] BYREF
  _QWORD v1712[14]; // [rsp+7A0h] [rbp+6A0h] BYREF
  _QWORD v1713[14]; // [rsp+810h] [rbp+710h] BYREF
  _QWORD v1714[14]; // [rsp+880h] [rbp+780h] BYREF
  _QWORD v1715[14]; // [rsp+8F0h] [rbp+7F0h] BYREF
  _QWORD v1716[14]; // [rsp+960h] [rbp+860h] BYREF
  _QWORD v1717[14]; // [rsp+9D0h] [rbp+8D0h] BYREF
  _QWORD v1718[14]; // [rsp+A40h] [rbp+940h] BYREF
  _QWORD v1719[14]; // [rsp+AB0h] [rbp+9B0h] BYREF
  void *v1720[14]; // [rsp+B20h] [rbp+A20h] BYREF
  unsigned __int64 v1721; // [rsp+B90h] [rbp+A90h]
  __int64 v1722; // [rsp+B98h] [rbp+A98h]
  unsigned __int64 v1723; // [rsp+BA0h] [rbp+AA0h]
  __int64 v1724; // [rsp+BA8h] [rbp+AA8h]
  __int64 v1725; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int64 v1726; // [rsp+BB8h] [rbp+AB8h]
  __int64 v1727; // [rsp+BC0h] [rbp+AC0h] BYREF
  __int64 v1728; // [rsp+BC8h] [rbp+AC8h]
  __int64 v1729; // [rsp+BD0h] [rbp+AD0h] BYREF
  int v1730; // [rsp+BD8h] [rbp+AD8h]
  int v1731; // [rsp+BDCh] [rbp+ADCh]
  __int64 v1732; // [rsp+BE0h] [rbp+AE0h] BYREF
  __int64 v1733; // [rsp+BE8h] [rbp+AE8h]
  __int64 v1734; // [rsp+BF0h] [rbp+AF0h] BYREF
  __int64 v1735; // [rsp+BF8h] [rbp+AF8h]
  char v1736; // [rsp+C00h] [rbp+B00h] BYREF
  unsigned int v1737; // [rsp+C0Ch] [rbp+B0Ch]
  _DWORD v1738[10]; // [rsp+C20h] [rbp+B20h] BYREF
  _DWORD v1739[10]; // [rsp+C48h] [rbp+B48h] BYREF
  _DWORD v1740[12]; // [rsp+C70h] [rbp+B70h] BYREF
  _DWORD v1741[12]; // [rsp+CA0h] [rbp+BA0h] BYREF
  _DWORD v1742[12]; // [rsp+CD0h] [rbp+BD0h] BYREF
  _DWORD v1743[12]; // [rsp+D00h] [rbp+C00h] BYREF
  _DWORD v1744[12]; // [rsp+D30h] [rbp+C30h] BYREF
  _DWORD v1745[24]; // [rsp+D60h] [rbp+C60h] BYREF
  _DWORD v1746[24]; // [rsp+DC0h] [rbp+CC0h] BYREF
  _DWORD v1747[24]; // [rsp+E20h] [rbp+D20h] BYREF
  _DWORD v1748[56]; // [rsp+E80h] [rbp+D80h] BYREF
  _QWORD v1749[6]; // [rsp+F60h] [rbp+E60h] BYREF
  _DWORD v1750[16]; // [rsp+F90h] [rbp+E90h] BYREF
  _QWORD v1751[20]; // [rsp+FD0h] [rbp+ED0h]
  int v1752; // [rsp+1070h] [rbp+F70h] BYREF
  __int16 v1753; // [rsp+1074h] [rbp+F74h]
  _BYTE v1754[176]; // [rsp+1080h] [rbp+F80h] BYREF
  WCHAR Filename; // [rsp+1130h] [rbp+1030h] BYREF
  __int64 vars0; // [rsp+1370h] [rbp+1270h]
  _UNKNOWN *retaddr; // [rsp+1378h] [rbp+1278h]
  int v1758; // [rsp+13B0h] [rbp+12B0h]
  int v1759; // [rsp+13B0h] [rbp+12B0h]
  unsigned int v1760; // [rsp+13B0h] [rbp+12B0h]
  unsigned int v1761; // [rsp+13B0h] [rbp+12B0h]
  unsigned int v1762; // [rsp+13B0h] [rbp+12B0h]
  int v1763; // [rsp+13B0h] [rbp+12B0h]
  const void *v1764; // [rsp+13B8h] [rbp+12B8h]
  SIZE_T v1765; // [rsp+13B8h] [rbp+12B8h]
  _BYTE *v1766; // [rsp+13B8h] [rbp+12B8h]
  __int64 *v1767; // [rsp+13B8h] [rbp+12B8h]
  SIZE_T v1768; // [rsp+13B8h] [rbp+12B8h]
  SIZE_T v1769; // [rsp+13B8h] [rbp+12B8h]
  SIZE_T v1770; // [rsp+13B8h] [rbp+12B8h]
  SIZE_T v1771; // [rsp+13B8h] [rbp+12B8h]
  SIZE_T v1772; // [rsp+13B8h] [rbp+12B8h]
  int v1773; // [rsp+13B8h] [rbp+12B8h]
  int v1774; // [rsp+13B8h] [rbp+12B8h]
  int v1775; // [rsp+13B8h] [rbp+12B8h]
  int v1776; // [rsp+13B8h] [rbp+12B8h]
  unsigned int v1777; // [rsp+13B8h] [rbp+12B8h]
  unsigned int v1778; // [rsp+13B8h] [rbp+12B8h]
  unsigned int v1779; // [rsp+13B8h] [rbp+12B8h]
  int v1780; // [rsp+13B8h] [rbp+12B8h]
  int v1781; // [rsp+13C0h] [rbp+12C0h]
  int v1782; // [rsp+13C0h] [rbp+12C0h]
  unsigned int v1783; // [rsp+13C0h] [rbp+12C0h]
  unsigned int v1784; // [rsp+13C0h] [rbp+12C0h]
  int v1785; // [rsp+13C0h] [rbp+12C0h]
  int v1786; // [rsp+13C0h] [rbp+12C0h]
  int v1787; // [rsp+13C0h] [rbp+12C0h]
  int v1788; // [rsp+13C0h] [rbp+12C0h]
  void *v1789; // [rsp+13C8h] [rbp+12C8h]
  LPVOID v1790; // [rsp+13C8h] [rbp+12C8h]
  char *v1791; // [rsp+13C8h] [rbp+12C8h]
  char *v1792; // [rsp+13C8h] [rbp+12C8h]
  char *v1793; // [rsp+13C8h] [rbp+12C8h]
  char *v1794; // [rsp+13C8h] [rbp+12C8h]
  int v1795; // [rsp+13C8h] [rbp+12C8h]
  int v1796; // [rsp+13C8h] [rbp+12C8h]
  int v1797; // [rsp+13C8h] [rbp+12C8h]
  int v1798; // [rsp+13C8h] [rbp+12C8h]
  int v1799; // [rsp+13C8h] [rbp+12C8h]
  int v1800; // [rsp+13C8h] [rbp+12C8h]
  int v1801; // [rsp+13C8h] [rbp+12C8h]
  int v1802; // [rsp+13C8h] [rbp+12C8h]

  v0 = 0;
  v1 = 1LL;
  v1582 = 0;
  v1605 = 0LL;
  v1530 = 0;
  v1531 = 0;
  v1481 = 0LL;
  v1532 = 0;
  while ( _InterlockedCompareExchange(&dword_1400AA9C0, 1, 0) )
    ;
  v2 = dword_1400AA2A8;
  v3 = 4LL;
  v1488 = -1;
  if ( dword_1400AA2A8 )
    goto LABEL_34;
  v1470 = 0;
  v4 = 0;
  lpMem = 0LL;
  v1607 = 0LL;
  j = (_BYTE *)sub_140009BF0(824LL);
  if ( !j )
    goto LABEL_478;
  v6 = j + 7;
  v7 = -1;
  v1533 = 0;
  v8 = 0;
  v1534 = 0;
  v9 = 0;
  v10 = (char *)&unk_140088312;
  v11 = 103LL;
  do
  {
    v12 = (unsigned __int8)*(v10 - 1);
    v13 = (unsigned __int8)*(v10 - 2);
    v14 = (unsigned __int8)v10[2];
    v10 += 8;
    v15 = (unsigned __int8)*(v10 - 7) | (((unsigned __int8)*(v10 - 8) | ((v12 | (v13 << 8)) << 8)) << 8);
    v16 = v15 ^ v9;
    v17 = (unsigned __int8)*(v10 - 3) | (((unsigned __int8)*(v10 - 4) | (((unsigned __int8)*(v10 - 5) | (v14 << 8)) << 8)) << 8);
    v18 = v8 ^ v17 ^ v16 ^ 0xAC987321;
    v19 = (__ROL4__(v18, 10) + 4991 * __ROL4__(v18 + 1419157410, 5)) ^ v16;
    v20 = (43881 * __ROR4__(v19 + 133239679, 9) - __ROL4__(v19, 2)) ^ v18;
    v21 = (24670 * v20 - (v20 >> 13) - 123127970) ^ v19;
    v22 = (2033 * __ROL4__(v21 ^ 0xAB69, 6) - __ROL4__(v21, 2)) ^ v20;
    v23 = (133239679 - (v22 ^ 0xAB69605E)) ^ v21;
    v24 = (43881 * (v23 ^ 0x137F)) ^ __ROR4__(v23, 6) ^ v22;
    v25 = (__ROL4__(v24, 2) + 24670 * __ROR4__(v24 + 133239679, 15)) ^ v23;
    v26 = (2033 * __ROR4__(v25 + 1419157410, 14) - __ROL4__(v25, 8)) ^ v24;
    v27 = __ROR4__(v26, 10) ^ (4991 * __ROR4__(v26 ^ 0xAB69605E, 12)) ^ v25;
    v28 = v26 ^ (v27 >> 10) ^ (43881 * (v27 ^ 0x7F1));
    v29 = (2033 * (__ROR4__(~v28, 5) + 24670)) ^ v27;
    v30 = v28 ^ (v29 - 2033) ^ 0xAB69605E;
    v31 = ((v30 >> 2) + 4991 * __ROL4__(v28 ^ (v29 - 2033) ^ 0xAB6967AF, 2)) ^ v29;
    v32 = (__ROL4__(v31, 7) + 43881 * __ROR4__(v31 - 133239679, 6)) ^ v30;
    v33 = (24670 * (v32 ^ 0x137F) + __ROR4__(v32, 9)) ^ v31;
    v34 = (__ROL4__(v33, 7) + 2033 * __ROL4__(v33 ^ 0xAB69, 5)) ^ v32;
    v35 = v34 ^ v33 ^ 0xAC987321;
    v36 = (4991 * __ROR4__(v35, 3) - 219010071) ^ v34;
    v37 = (24670 * __ROR4__(v36 - 133239679, 1) - __ROR4__(v36, 6)) ^ v35;
    v38 = (__ROL4__(v37, 14) + 2033 * __ROL4__(v37 - 1419157410, 3)) ^ v36;
    v39 = (4991 * __ROL4__(v38 - 1419157410, 15) - __ROR4__(v38, 14)) ^ v37;
    v6 += 8;
    v40 = (v39 >> 3) ^ (43881 * (v39 ^ 0x605E)) ^ v38;
    v1533 = v7 ^ v40;
    v7 = v17;
    v41 = v0 ^ __ROL4__(v40, 2) ^ (24670 * __ROL4__(v40 ^ 0x7F1137F, 4));
    v0 = v15;
    v1534 = v41 ^ v39;
    *(v6 - 12) = v41 ^ v39;
    v1534 = __ROR4__(v1534, 8);
    *(v6 - 8) = v1533;
    v1533 = __ROR4__(v1533, 8);
    *(v6 - 13) = v1534;
    v1534 = __ROR4__(v1534, 8);
    *(v6 - 9) = v1533;
    v1533 = __ROR4__(v1533, 8);
    *(v6 - 14) = v1534;
    v1534 = __ROR4__(v1534, 8);
    *(v6 - 10) = v1533;
    v1533 = __ROR4__(v1533, 8);
    *(v6 - 15) = v1534;
    *(v6 - 11) = v1533;
    v9 = __ROR4__(v1534, 8);
    v8 = __ROR4__(v1533, 8);
    v1534 = v9;
    v1533 = v8;
    --v11;
  }
  while ( v11 );
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  do
  {
    v42 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&j[v43]), v42);
    v45 = _mm_loadu_si128((const __m128i *)&j[v43 + 16]);
    v43 += 32LL;
    v46 = _mm_xor_si128(v45, v44);
    v44 = v46;
  }
  while ( v43 < 0x320 );
  v47 = _mm_xor_si128(v46, v42);
  v48 = _mm_xor_si128(v47, _mm_srli_si128(v47, 8));
  v49 = _mm_xor_si128(v48, _mm_srli_si128(v48, 4));
  v50 = _mm_xor_si128(v49, _mm_srli_si128(v49, 2));
  for ( i = _mm_cvtsi128_si32(_mm_xor_si128(v50, _mm_srli_si128(v50, 1))); v43 < 0x338; ++v43 )
    i ^= j[v43];
  if ( i != 64LL )
  {
    sub_140038BF0(j);
LABEL_478:
    v57 = -1073741702;
    goto LABEL_30;
  }
  lpMem = j;
  v1607 = 824LL;
  j[823] = 0;
  memset(&unk_1400AA550, 0, 0x60uLL);
  if ( *j )
  {
    while ( 1 )
    {
      v52 = (const WCHAR *)j;
      v53 = -1LL;
      do
        v54 = *(_WORD *)&j[2 * v53++ + 2] == 0;
      while ( !v54 );
      v55 = &j[2 * v53];
      v56 = (char *)&unk_1400AA550 + 24 * v1470;
      if ( !GetModuleHandleExW(0, v52, (HMODULE *)v56) )
        break;
      v1 = 23117LL;
      v57 = 0;
      if ( **(_WORD **)v56 == 23117 )
      {
        v1 = *(int *)(*(_QWORD *)v56 + 60LL);
        if ( (unsigned int)v1 >= 0x10000000 )
        {
          v57 = -1073741701;
        }
        else
        {
          v1 += *(_QWORD *)v56;
          if ( v1 < *(_QWORD *)v56 )
          {
            v57 = -1073741701;
          }
          else if ( *(_DWORD *)v1 == 17744 )
          {
            if ( ((*(_WORD *)(v1 + 24) - 267) & 0xFEFF) != 0 )
            {
              v57 = -1073741811;
            }
            else
            {
              *(_QWORD *)(v56 + 12) = *(_QWORD *)(v1 + 136);
              *((_DWORD *)v56 + 2) = *(_DWORD *)(v1 + 80);
            }
          }
          else
          {
            v57 = -1073741701;
          }
        }
      }
      else
      {
        v57 = -1073741701;
      }
      v58 = *(_DWORD *)(v55 + 2);
      v59 = 0;
      for ( j = v55 + 6; v59 < v58; ++v59 )
      {
        v60 = j;
        v61 = -1LL;
        do
          ++v61;
        while ( j[v61] );
        j += v61 + 1;
        if ( v57 >= 0 )
        {
          ProcAddress = GetProcAddress(*(HMODULE *)v56, v60);
          if ( !ProcAddress )
            goto LABEL_30;
          v1 = v4;
          off_1400A5000[v4] = ProcAddress;
        }
        ++v4;
      }
      ++v1470;
      if ( !*j )
        goto LABEL_30;
    }
    v57 = -1073741702;
  }
  else
  {
    v57 = 0;
  }
LABEL_30:
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  v64 = v57 < 0;
  v3 = 4LL;
  if ( !v64 )
  {
    v2 = dword_1400AA2A8;
LABEL_34:
    dword_1400AA2A8 = v2 + 1;
    goto LABEL_35;
  }
  v385 = (HMODULE *)&unk_1400AA550;
  v386 = 4LL;
  do
  {
    if ( *v385 )
      FreeLibrary(*v385);
    v385 += 3;
    --v386;
  }
  while ( v386 );
  memset(&unk_1400AA550, 0, 0x60uLL);
  qword_1400A50D0 = 0LL;
  off_1400A5000[0] = sub_140073E00;
  off_1400A5008[0] = sub_140073E00;
  off_1400A5010[0] = sub_140073E00;
  off_1400A5018[0] = sub_140073E00;
  off_1400A5020[0] = sub_140073E00;
  off_1400A5028 = sub_140073E00;
  off_1400A5030[0] = sub_140073E00;
  off_1400A5038[0] = sub_140073E00;
  off_1400A5040[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
  off_1400A5048[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
  off_1400A5050[0] = sub_140073E00;
  off_1400A5058[0] = sub_140073E00;
  off_1400A5060[0] = sub_140073E00;
  off_1400A5068[0] = sub_140073E00;
  off_1400A5070[0] = sub_140073E00;
  off_1400A5078[0] = sub_140073E00;
  off_1400A5080[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
  off_1400A5088[0] = sub_140073E00;
  off_1400A5090[0] = sub_140073E00;
  off_1400A5098[0] = sub_140073E00;
  off_1400A50A0[0] = sub_140073E00;
  off_1400A50A8[0] = sub_140073E00;
  off_1400A50B0[0] = sub_140073E00;
  off_1400A50B8[0] = sub_140031D40;
  off_1400A50C0[0] = sub_140073E00;
  off_1400A50C8 = sub_140073E00;
  off_1400A50D8[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
  off_1400A50E0[0] = sub_140073E00;
  off_1400A50E8[0] = sub_140073E00;
  off_1400A50F0[0] = sub_140073E00;
  off_1400A50F8[0] = sub_140073E00;
  off_1400A5100[0] = sub_140073E00;
  off_1400A5108[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
  off_1400A5110[0] = sub_140073E00;
  off_1400A5118[0] = sub_140073E00;
  off_1400A5120[0] = sub_140073E00;
  off_1400A5128[0] = sub_140073E00;
  off_1400A5130[0] = sub_140073E00;
  off_1400A5138[0] = sub_140073E00;
  off_1400A5140[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
  off_1400A5148[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
  off_1400A5150 = UserMathErrorFunction;
  off_1400A5158[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
  off_1400A5160[0] = sub_140073E00;
  off_1400A5168 = sub_140073E00;
LABEL_35:
  v65 = 0;
  _InterlockedExchange(&dword_1400AA9C0, 0);
  v66 = 0;
  String1 = 0LL;
  v1640 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
  {
LABEL_56:
    v1532 = v65;
    goto LABEL_57;
  }
  v67 = ((__int64 (__fastcall *)(unsigned __int64))off_1400A5110[0])(v1);
  if ( v67 )
  {
    v1641 = 0LL;
    v68 = 0LL;
    v69 = 0LL;
    while ( 1 )
    {
      if ( v69 )
        v70 = v69;
      else
        v70 = 0LL;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400A5130[0])(
             v67,
             2LL,
             v70,
             v68,
             &v1535) )
      {
        String1 = v69;
LABEL_42:
        v1641 = 0LL;
        goto LABEL_43;
      }
      LastError = GetLastError();
      if ( LastError != 122 )
        break;
      if ( v69 )
        goto LABEL_469;
      v382 = sub_140009BF0(v1535);
      v69 = (wchar_t *)v382;
      if ( !v382 )
      {
        v66 = -2147024882;
        goto LABEL_42;
      }
      v68 = v1535;
      v1641 = v382;
    }
    if ( LastError )
    {
      if ( LastError > 0 )
        v66 = (unsigned __int16)LastError | 0x80070000;
      else
        v66 = LastError;
    }
    else
    {
LABEL_469:
      v66 = -2147467259;
    }
LABEL_43:
    sub_1400097FC(&v1641);
    if ( v66 >= 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v72 = ((__int64 (__fastcall *)(_QWORD))off_1400A5128[0])(CurrentThreadId);
      if ( v72 )
      {
        v1642 = 0LL;
        v66 = 0;
        v73 = 0LL;
        v74 = 0LL;
        while ( 1 )
        {
          if ( v74 )
            v75 = v74;
          else
            v75 = 0LL;
          if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400A5130[0])(
                 v72,
                 2LL,
                 v75,
                 v73,
                 &v1536) )
          {
            v1640 = v74;
LABEL_50:
            v1642 = 0LL;
            goto LABEL_51;
          }
          v383 = GetLastError();
          if ( v383 != 122 )
            break;
          if ( v74 )
            goto LABEL_470;
          v384 = sub_140009BF0(v1536);
          v74 = (wchar_t *)v384;
          if ( !v384 )
          {
            v66 = -2147024882;
            goto LABEL_50;
          }
          v73 = v1536;
          v1642 = v384;
        }
        if ( v383 )
        {
          if ( v383 > 0 )
            v66 = (unsigned __int16)v383 | 0x80070000;
          else
            v66 = v383;
        }
        else
        {
LABEL_470:
          v66 = -2147467259;
        }
LABEL_51:
        sub_1400097FC(&v1642);
        if ( v66 >= 0 )
        {
          if ( !String1 || wcscmp(String1, L"WinSta0") || !v1640 || wcscmp(v1640, L"Default") )
            goto LABEL_56;
          Buffer = 0;
          CurrentProcess = GetCurrentProcess();
          if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
          {
            if ( (Buffer & 0xF) == 0 )
              v65 = 1;
            goto LABEL_56;
          }
          v390 = GetLastError();
          v66 = v390;
          if ( v390 > 0 )
            v66 = (unsigned __int16)v390 | 0x80070000;
          if ( v66 >= 0 )
            v66 = -2147467259;
        }
      }
      else
      {
        v388 = GetLastError();
        v66 = v388;
        if ( v388 > 0 )
          v66 = (unsigned __int16)v388 | 0x80070000;
        if ( v66 >= 0 )
          v66 = -2147467259;
      }
    }
  }
  else
  {
    v387 = GetLastError();
    v66 = v387;
    if ( v387 > 0 )
      v66 = (unsigned __int16)v387 | 0x80070000;
    if ( v66 >= 0 )
      v66 = -2147467259;
  }
LABEL_57:
  sub_1400097FC(&v1640);
  sub_1400097FC(&String1);
  if ( v66 < 0 )
    v1532 = 0;
  v1531 = 0;
  v76 = LocalAlloc(0x40u, 4uLL);
  sub_140009B68(&v1481, v76);
  v1414 = (void *)v1481;
  if ( !v1481 )
  {
    v86 = -2147024882;
    goto LABEL_1943;
  }
  v1789 = 0LL;
  v1687 = 0LL;
  v77 = 0LL;
  v1688 = 0LL;
  v1681 = 0LL;
  v1682 = 0LL;
  Src = &unk_1400A7A40;
  v1561 = 0;
  v1579 = 0;
  Size = 160LL;
  v78 = GetProcessHeap();
  v79 = HeapAlloc(v78, 8u, 0xA0uLL);
  v80 = v79;
  if ( v79 )
  {
    memcpy(v79, Src, Size);
    v81 = (unsigned int)Size;
    v1376 = (SIZE_T)v80;
    v1590 = &unk_1400A7980;
    v1591 = 8LL;
    v82 = GetProcessHeap();
    v83 = HeapAlloc(v82, 8u, 8uLL);
    v1764 = v83;
    v84 = v83;
    if ( !v83 )
    {
      v86 = -1073741801;
      goto LABEL_718;
    }
    memcpy(v83, v1590, v1591);
    v1789 = v84;
    v1443 = v1591;
    v1592 = __rdtsc();
    v1580 = 8;
    v85 = v81 + 4;
    if ( (unsigned int)v81 >= 0xFFFFFFFC )
    {
      v86 = -1073741675;
      v85 = 8;
      v1471 = -1073741675;
    }
    else
    {
      v86 = 0;
      v1471 = 0;
      v1580 = v81 + 4;
    }
    if ( v86 < 0 )
      goto LABEL_719;
    v87 = v85 + 8;
    if ( v85 >= 0xFFFFFFF8 )
      goto LABEL_717;
    v88 = v1591 + 4;
    if ( (unsigned int)v1591 >= 0xFFFFFFFC )
    {
      v86 = -1073741675;
      v88 = v85;
      v1471 = -1073741675;
    }
    else
    {
      v86 = 0;
      v1471 = 0;
      v1580 = v1591 + 4;
    }
    if ( v86 < 0 )
      goto LABEL_719;
    v89 = v87 + v88;
    if ( v89 < v87 )
      goto LABEL_717;
    v1580 = 12;
    v90 = v89 + 12;
    if ( v89 + 12 < v89 )
      goto LABEL_717;
    if ( (int)sub_140006C30(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFLL, &v1593) < 0 )
    {
      v1593 = 0LL;
      v86 = -1073741762;
      goto LABEL_718;
    }
    v91 = 2 * ++v1593 + 4;
    if ( (unsigned int)(2 * v1593) >= 0xFFFFFFFC )
    {
      v91 = v1580;
      v86 = -1073741675;
      v1471 = -1073741675;
    }
    else
    {
      v86 = 0;
      v1471 = 0;
      v1580 = 2 * v1593 + 4;
    }
    if ( v86 < 0 )
      goto LABEL_719;
    v92 = v91 + v90;
    if ( v91 + v90 < v90 || (v1580 = 8, v92 + 8 < v92) || (v1580 = 8, v92 + 16 < v92 + 8) )
    {
LABEL_717:
      v86 = -805306219;
      goto LABEL_718;
    }
    HIDWORD(v1687) = v92 + 16;
    v93 = v92 + 16;
    v94 = GetProcessHeap();
    v95 = HeapAlloc(v94, 8u, v93);
    if ( !v95 )
    {
      v86 = -1073741801;
      goto LABEL_718;
    }
    v1688 = v95;
    LODWORD(v1687) = 0;
    v1581 = 0;
    if ( v95 + 1 < v95 )
    {
LABEL_716:
      v86 = -1073741675;
      goto LABEL_718;
    }
    if ( v95 + 2 > (_DWORD *)((char *)v95 + HIDWORD(v1687)) )
    {
      v86 = -1073741789;
      goto LABEL_718;
    }
    *v95 = 4;
    v95[1] = v1581;
    v96 = v1687 + 1;
    LODWORD(v1687) = v1687 + 1;
    if ( (_DWORD)v81 )
    {
      if ( v1688 )
      {
        v97 = v1688;
        v98 = 0;
        if ( v96 )
        {
          v99 = v1583;
          while ( 1 )
          {
            if ( *v97 >= 0xFFFFFFFC )
            {
              v86 = -1073741675;
              v1471 = -1073741675;
            }
            else
            {
              v99 = *v97 + 4;
              v1471 = 0;
              v86 = 0;
              v1583 = v99;
            }
            if ( v86 < 0 )
              break;
            if ( (_DWORD *)((char *)v97 + v99) < v97 )
              goto LABEL_716;
            ++v98;
            v97 = (_DWORD *)((char *)v97 + v99);
            if ( v98 >= v96 )
              goto LABEL_90;
          }
        }
        else
        {
LABEL_90:
          if ( v97 + 1 < v97 )
            goto LABEL_716;
          v1471 = 0;
          v86 = 0;
          if ( (char *)v97 + v81 + 4 > (char *)v1688 + HIDWORD(v1687) )
          {
            v86 = -1073741789;
            goto LABEL_718;
          }
          *v97 = v81;
          memcpy(v97 + 1, v80, v81);
          v96 = v1687 + 1;
          LODWORD(v1687) = v1687 + 1;
        }
      }
      else
      {
        v391 = sub_14000183C(4u, v81, &v1498);
        v392 = v1583;
        v86 = v391;
        v1471 = v391;
        if ( v391 >= 0 )
          v392 = v1498;
        v1583 = v392;
        if ( v391 >= 0 )
        {
          v393 = sub_14000183C(HIDWORD(v1687), v392, (int *)&v1687 + 1);
          v96 = v1687;
          v86 = v393;
          v1471 = v393;
          if ( v393 >= 0 )
          {
            v96 = v1687 + 1;
            LODWORD(v1687) = v1687 + 1;
            goto LABEL_94;
          }
        }
      }
    }
    else
    {
      v86 = -1073741811;
      v1471 = -1073741811;
    }
    if ( v86 < 0 )
      goto LABEL_719;
LABEL_94:
    if ( v1443 )
    {
      if ( v1688 )
      {
        v100 = v1688;
        v101 = 0;
        if ( v96 )
        {
          v102 = v1586;
          do
          {
            if ( *v100 >= 0xFFFFFFFC )
            {
              v86 = -1073741675;
              v1471 = -1073741675;
            }
            else
            {
              v102 = *v100 + 4;
              v1471 = 0;
              v86 = 0;
              v1586 = v102;
            }
            if ( v86 < 0 )
              goto LABEL_719;
            if ( (_DWORD *)((char *)v100 + v102) < v100 )
              goto LABEL_716;
            ++v101;
            v100 = (_DWORD *)((char *)v100 + v102);
          }
          while ( v101 < v96 );
        }
        if ( v100 + 1 < v100 )
          goto LABEL_716;
        v86 = 0;
        v1471 = 0;
        if ( (char *)v100 + v1443 + 4 > (char *)v1688 + HIDWORD(v1687) )
        {
          v86 = -1073741789;
          goto LABEL_718;
        }
        *v100 = v1443;
        memcpy(v100 + 1, v1764, v1443);
        v96 = v1687 + 1;
        LODWORD(v1687) = v1687 + 1;
      }
      else
      {
        v394 = sub_14000183C(4u, v1443, &v1584);
        v395 = v1586;
        v86 = v394;
        v1471 = v394;
        if ( v394 >= 0 )
          v395 = v1584;
        v1586 = v395;
        if ( v394 >= 0 )
        {
          v396 = sub_14000183C(HIDWORD(v1687), v395, (int *)&v1687 + 1);
          v96 = v1687;
          v86 = v396;
          v1471 = v396;
          if ( v396 >= 0 )
          {
            v96 = v1687 + 1;
            LODWORD(v1687) = v1687 + 1;
            goto LABEL_107;
          }
        }
      }
    }
    else
    {
      v86 = -1073741811;
      v1471 = -1073741811;
    }
    if ( v86 < 0 )
      goto LABEL_719;
LABEL_107:
    v1594 = v1592;
    if ( v1688 )
    {
      v103 = (char *)v1688;
      v104 = 0;
      if ( v96 )
      {
        v105 = v1588;
        do
        {
          if ( *(_DWORD *)v103 >= 0xFFFFFFFC )
          {
            v86 = -1073741675;
            v1471 = -1073741675;
          }
          else
          {
            v105 = *(_DWORD *)v103 + 4;
            v1471 = 0;
            v86 = 0;
            v1588 = v105;
          }
          if ( v86 < 0 )
            goto LABEL_719;
          if ( &v103[v105] < v103 )
            goto LABEL_716;
          ++v104;
          v103 += v105;
        }
        while ( v104 < v96 );
      }
      if ( v103 + 4 < v103 )
        goto LABEL_716;
      v86 = 0;
      v1471 = 0;
      if ( v103 + 12 > (char *)v1688 + HIDWORD(v1687) )
      {
        v86 = -1073741789;
        goto LABEL_718;
      }
      *(_DWORD *)v103 = 8;
      *(_QWORD *)(v103 + 4) = v1594;
      LODWORD(v1687) = v1687 + 1;
    }
    else
    {
      v397 = sub_14000183C(4u, 8, &v1587);
      v398 = v1588;
      v86 = v397;
      v1471 = v397;
      if ( v397 >= 0 )
        v398 = v1587;
      v1588 = v398;
      if ( v397 >= 0 )
      {
        v1471 = sub_14000183C(HIDWORD(v1687), v398, (int *)&v1687 + 1);
        v86 = v1471;
        if ( v1471 >= 0 )
        {
          LODWORD(v1687) = v1687 + 1;
          goto LABEL_119;
        }
      }
    }
    if ( v86 < 0 )
      goto LABEL_719;
LABEL_119:
    if ( (int)sub_140006C30(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFLL, &v1595) < 0 )
    {
      v1595 = 0LL;
      v86 = -1073741762;
      goto LABEL_718;
    }
    if ( v1595 + 1 < v1595 )
    {
      v1595 = -1LL;
      goto LABEL_716;
    }
    v106 = (unsigned int)(2 * ++v1595);
    if ( (_DWORD)v106 )
    {
      if ( !v1688 )
      {
        v399 = sub_14000183C(4u, v106, v1589);
        v400 = v1490;
        v86 = v399;
        v1471 = v399;
        if ( v399 >= 0 )
          v400 = v1589[0];
        v1490 = v400;
        if ( v399 >= 0 )
        {
          v1471 = sub_14000183C(HIDWORD(v1687), v400, (int *)&v1687 + 1);
          v86 = v1471;
          if ( v1471 >= 0 )
          {
            LODWORD(v1687) = v1687 + 1;
            v86 = 0;
            v1471 = 0;
          }
        }
LABEL_133:
        if ( v86 < 0 )
          goto LABEL_719;
        v1491 = v1532;
        if ( v1688 )
        {
          v110 = 0;
          v111 = v1688;
          if ( (_DWORD)v1687 )
          {
            v112 = v1493;
            do
            {
              if ( *v111 >= 0xFFFFFFFC )
              {
                v86 = -1073741675;
                v1471 = -1073741675;
              }
              else
              {
                v112 = *v111 + 4;
                v1471 = 0;
                v86 = 0;
                v1493 = v112;
              }
              if ( v86 < 0 )
                goto LABEL_719;
              if ( (_DWORD *)((char *)v111 + v112) < v111 )
                goto LABEL_716;
              ++v110;
              v111 = (_DWORD *)((char *)v111 + v112);
            }
            while ( v110 < (unsigned int)v1687 );
          }
          if ( v111 + 1 < v111 )
            goto LABEL_716;
          v86 = 0;
          v1471 = 0;
          if ( v111 + 2 > (_DWORD *)((char *)v1688 + HIDWORD(v1687)) )
          {
            v86 = -1073741789;
            goto LABEL_718;
          }
          *v111 = 4;
          v111[1] = v1491;
          LODWORD(v1687) = v1687 + 1;
        }
        else
        {
          v401 = sub_14000183C(4u, 4, &v1492);
          v402 = v1493;
          v86 = v401;
          v1471 = v401;
          if ( v401 >= 0 )
            v402 = v1492;
          v1493 = v402;
          if ( v401 >= 0 )
          {
            v1471 = sub_14000183C(HIDWORD(v1687), v402, (int *)&v1687 + 1);
            v86 = v1471;
            if ( v1471 >= 0 )
            {
              LODWORD(v1687) = v1687 + 1;
              goto LABEL_146;
            }
          }
        }
        if ( v86 < 0 )
          goto LABEL_719;
LABEL_146:
        v1494 = 4;
        if ( !v1688 )
        {
          v403 = sub_14000183C(4u, 4, &v1495);
          v404 = v1496;
          v86 = v403;
          v1471 = v403;
          if ( v403 >= 0 )
            v404 = v1495;
          v1496 = v404;
          if ( v403 >= 0 )
          {
            v1471 = sub_14000183C(HIDWORD(v1687), v404, (int *)&v1687 + 1);
            v86 = v1471;
            if ( v1471 >= 0 )
            {
              LODWORD(v1687) = v1687 + 1;
LABEL_158:
              v1497 = 8;
              v1487 = 12;
              v1471 = sub_14000183C(8u, 12, (int *)&v1497);
              v86 = v1471;
              if ( v1471 < 0 )
                goto LABEL_568;
              v1487 = v116;
              v1471 = sub_14000183C(v1497, v116, (int *)&v1497);
              v86 = v1471;
              if ( v1471 < 0 )
                goto LABEL_568;
              v1487 = 8;
              v1471 = sub_14000183C(v1497, 8, (int *)&v1497);
              v86 = v1471;
              if ( v1471 < 0
                || (v1487 = 8, v1471 = sub_14000183C(v1497, 8, (int *)&v1497), v86 = v1471, v1471 < 0)
                || (v1487 = 8, v1471 = sub_14000183C(v1497, 8, (int *)&v1497), v86 = v1471, v1471 < 0) )
              {
LABEL_568:
                v117 = v1487;
              }
              else
              {
                v117 = v1497;
              }
              v1369 = v117;
              if ( v86 >= 0 )
              {
                v118 = 0LL;
                v1765 = 0LL;
                v119 = 0;
                v1596 = 0LL;
                v1444 = 0LL;
                v1477 = 0LL;
                dwBytes = 0LL;
                v1451 = 0LL;
                v1402 = 0LL;
                v1597 = __rdtsc();
                v1500 = 8;
                v120 = sub_14000183C(8u, SHIDWORD(v1687), (int *)&v1500);
                if ( v120 < 0 )
                  goto LABEL_171;
                v121 = (v1500 + 7) & 0xFFFFFFF8;
                if ( v121 < v1500 )
                {
                  v120 = -1073741675;
                }
                else
                {
                  v1500 = (v1500 + 7) & 0xFFFFFFF8;
                  v122 = v121;
                  v123 = GetProcessHeap();
                  v124 = (char *)HeapAlloc(v123, 8u, v122);
                  v125 = v124;
                  if ( v124 )
                  {
                    v1598 = v124;
                    *(_DWORD *)v124 = v1687;
                    v120 = sub_140001858((unsigned __int64)v124, 4LL, (__int64 *)&v1598);
                    if ( v120 >= 0 )
                    {
                      v126 = v1598;
                      v127 = v1598 + 4;
                      *(_DWORD *)v1598 = HIDWORD(v1687);
                      if ( v127 >= v126 )
                      {
                        v120 = 0;
                        *(_QWORD *)&v125[v1500 - 8] = v1597;
                        memcpy(v127, v1688, HIDWORD(v1687));
                        v119 = v1500;
                        v118 = v125;
                        v1765 = (SIZE_T)v125;
                        goto LABEL_171;
                      }
                      v120 = -1073741675;
                    }
                    v405 = GetProcessHeap();
                    HeapFree(v405, 0, v125);
                  }
                  else
                  {
                    v120 = -1073741801;
                  }
                }
LABEL_171:
                v86 = v120 | 0x10000000;
                v1471 = v86;
                if ( v86 < 0 )
                  goto LABEL_344;
                v128 = (unsigned __int8 *)v1765;
                v129 = 0LL;
                v1599 = 0LL;
                v1600 = 0LL;
                v1601 = 0LL;
                v1602 = 0LL;
                v1603 = 0LL;
                v1604 = 0LL;
                if ( !v1765 )
                {
                  v194 = -1073741811;
                  goto LABEL_197;
                }
                v130 = v119;
                v1463 = v119;
                if ( !v119
                  || (v131 = GetProcessHeap(),
                      v132 = (char *)HeapAlloc(v131, 0, v119 + 8LL),
                      v1482 = v132,
                      (v133 = v132) == 0LL) )
                {
                  v194 = -1073741823;
LABEL_194:
                  v195 = v1603;
                  if ( v1603 )
                  {
                    v196 = GetProcessHeap();
                    HeapFree(v196, 0, v195);
                    v1603 = 0LL;
                  }
                  if ( v129 )
                  {
                    v421 = (void *)v129[1];
                    if ( v421 )
                    {
                      v422 = GetProcessHeap();
                      HeapFree(v422, 0, v421);
                      v129[1] = 0LL;
                    }
                    v423 = (void *)v129[3];
                    if ( v423 )
                    {
                      v424 = GetProcessHeap();
                      HeapFree(v424, 0, v423);
                      v129[3] = 0LL;
                    }
                    v425 = (void *)v129[5];
                    if ( v425 )
                    {
                      v426 = GetProcessHeap();
                      HeapFree(v426, 0, v425);
                      v129[5] = 0LL;
                    }
                    v427 = GetProcessHeap();
                    HeapFree(v427, 0, v129);
                  }
LABEL_197:
                  v86 = v194 | 0x10000000;
                  v1471 = v86;
                  if ( v86 < 0 )
                    goto LABEL_343;
                  v197 = (const void **)v1596;
                  v1503 = 4;
                  v198 = *((_DWORD *)v1596 + 8);
                  v200 = sub_14000183C(4u, *(_DWORD *)v1596, (int *)&v1503);
                  if ( v200 < 0
                    || (v200 = sub_14000183C(v1503, v199, (int *)&v1503), v200 < 0)
                    || (v200 = sub_14000183C(v1503, *((_DWORD *)v197 + 4), (int *)&v1503), v200 < 0) )
                  {
                    v202 = v1504;
                  }
                  else
                  {
                    v201 = v1503 + 4;
                    if ( v1503 + 4 < v1503 || (v202 = v201 + v198, v201 + v198 < v201) )
                    {
                      v200 = -1073741675;
                      goto LABEL_611;
                    }
                    v200 = 0;
                    v1504 = v201 + v198;
                  }
                  if ( v200 >= 0 )
                  {
                    v203 = v202;
                    v204 = GetProcessHeap();
                    v205 = HeapAlloc(v204, 8u, v203);
                    v206 = v205;
                    if ( v205 )
                    {
                      v1608 = v205;
                      *v205 = *(_DWORD *)v197;
                      v200 = sub_140001858((unsigned __int64)v205, 4LL, (__int64 *)&v1608);
                      if ( v200 >= 0 )
                      {
                        memcpy(v1608, v197[1], *(unsigned int *)v197);
                        v200 = sub_140001858((unsigned __int64)v1608, *(unsigned int *)v197, (__int64 *)&v1608);
                        if ( v200 >= 0 )
                        {
                          v207 = v1608;
                          *(_DWORD *)v1608 = *((_DWORD *)v197 + 4);
                          v200 = sub_140001858((unsigned __int64)v207, 4LL, (__int64 *)&v1608);
                          if ( v200 >= 0 )
                          {
                            memcpy(v1608, v197[3], *((unsigned int *)v197 + 4));
                            v200 = sub_140001858(
                                     (unsigned __int64)v1608,
                                     *((unsigned int *)v197 + 4),
                                     (__int64 *)&v1608);
                            if ( v200 >= 0 )
                            {
                              v208 = v1608;
                              *(_DWORD *)v1608 = *((_DWORD *)v197 + 8);
                              v200 = sub_140001858((unsigned __int64)v208, 4LL, (__int64 *)&v1608);
                              if ( v200 >= 0 )
                              {
                                v209 = (char *)v1608;
                                memcpy(v1608, v197[5], *((unsigned int *)v197 + 8));
                                if ( &v209[*((unsigned int *)v197 + 8)] >= v209 )
                                {
                                  v210 = v1504;
                                  v200 = 0;
                                  v1444 = v206;
                                  goto LABEL_213;
                                }
                                v200 = -1073741675;
                              }
                            }
                          }
                        }
                      }
                      v428 = GetProcessHeap();
                      HeapFree(v428, 0, v206);
                    }
                    else
                    {
                      v200 = -1073741801;
                    }
                  }
LABEL_611:
                  v210 = 0;
                  v206 = 0LL;
LABEL_213:
                  v86 = v200 | 0x10000000;
                  v1471 = v86;
                  if ( v86 < 0 )
                    goto LABEL_343;
                  v1609 = 0LL;
                  v1505 = 0;
                  v1610 = 0LL;
                  v1506 = 0;
                  v1507[0] = 8;
                  v211 = sub_14000183C(8u, v1369, v1507);
                  v86 = v211 | 0x10000000;
                  v1471 = v211 | 0x10000000;
                  if ( v211 < 0 )
                  {
LABEL_245:
                    if ( v86 < 0 )
                      goto LABEL_343;
                    v226 = dwBytes;
                    v227 = GetProcessHeap();
                    v228 = (unsigned int *)HeapAlloc(v227, 8u, v226);
                    if ( v228 )
                    {
                      v229 = v228;
                      v1477 = (char *)v228;
                      v86 = 0x10000000;
                    }
                    else
                    {
                      v86 = -805306345;
                      v229 = 0LL;
                    }
                    v1471 = v86;
                    if ( v86 < 0 )
                      goto LABEL_343;
                    if ( !v206 )
                    {
                      v86 = -2147024809;
                      goto LABEL_342;
                    }
                    if ( !v229 )
                    {
                      v86 = -2147024809;
                      goto LABEL_342;
                    }
                    v1705 = dwBytes;
                    v1703[0] = v206;
                    v1704 = v210;
                    v1703[1] = v229;
                    v1706 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                    {
                      NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation");
                      if ( NtQuerySystemInformation )
                      {
                        v231 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v1703);
                        v86 = v231 | 0x10000000;
                        v1471 = v231 | 0x10000000;
                        if ( v231 >= 0 )
                        {
                          v232 = v1705;
                          LODWORD(dwBytes) = v1705;
                          goto LABEL_255;
                        }
LABEL_630:
                        v232 = dwBytes;
LABEL_255:
                        if ( v86 == -805306333 )
                        {
                          v86 = -2147024774;
                          goto LABEL_342;
                        }
LABEL_256:
                        if ( v86 < 0 )
                          goto LABEL_343;
                        if ( v232 < 4 )
                        {
                          v252 = -1073741762;
                          goto LABEL_660;
                        }
                        v233 = *v229;
                        v234 = v229 + 1;
                        if ( v229 + 1 < v229 )
                          goto LABEL_659;
                        if ( v232 - 4 < (unsigned int)v233 )
                        {
                          v252 = -1073741762;
                          goto LABEL_660;
                        }
                        v235 = (unsigned int *)((char *)v234 + v233);
                        if ( (unsigned int *)((char *)v234 + v233) < v234 || (unsigned int)v233 >= 0xFFFFFFFC )
                          goto LABEL_659;
                        if ( v232 - ((_DWORD)v233 + 4) < 4 )
                        {
                          v252 = -1073741762;
                          goto LABEL_660;
                        }
                        v236 = *v235;
                        v237 = v235 + 1;
                        v1482 = v235 + 1;
                        if ( v235 + 1 < v235 )
                          goto LABEL_659;
                        v238 = v233 + 8;
                        if ( (int)v233 + 8 < (unsigned int)(v233 + 4) )
                          goto LABEL_659;
                        if ( v232 - v238 < (unsigned int)v236 )
                        {
                          v252 = -1073741762;
                          goto LABEL_660;
                        }
                        v239 = (unsigned int *)((char *)v237 + v236);
                        if ( (unsigned int *)((char *)v237 + v236) < v237 )
                          goto LABEL_659;
                        v240 = v236 + v238;
                        if ( (unsigned int)v236 + v238 < v238 )
                          goto LABEL_659;
                        if ( v232 - v240 < 4 )
                        {
                          v252 = -1073741762;
                          goto LABEL_660;
                        }
                        v241 = *v239;
                        v1464 = v239 + 1;
                        if ( v239 + 1 < v239 )
                          goto LABEL_659;
                        v242 = v240 + 4;
                        if ( v240 + 4 < v240 )
                          goto LABEL_659;
                        if ( v232 - v242 < (unsigned int)v241 )
                        {
                          v252 = -1073741762;
                          goto LABEL_660;
                        }
                        if ( (unsigned int)v241 + v242 < v242 )
                        {
LABEL_659:
                          v252 = -1073741675;
                          goto LABEL_660;
                        }
                        if ( v232 != (_DWORD)v241 + v242 )
                        {
                          v252 = -1073741762;
                          goto LABEL_660;
                        }
                        if ( (unsigned int)(v233 + v241 + v236) + 12LL != v232 )
                        {
                          v252 = -1073741762;
                          goto LABEL_660;
                        }
                        v243 = GetProcessHeap();
                        v244 = HeapAlloc(v243, 8u, 0x30uLL);
                        if ( !v244 )
                        {
                          v252 = -1073741801;
                          v244 = 0LL;
                          goto LABEL_286;
                        }
                        if ( v1477 == (char *)-4LL )
                        {
                          *(_DWORD *)v244 = 0;
                          v244[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v244 = v233;
                          v245 = GetProcessHeap();
                          v246 = HeapAlloc(v245, 8u, (unsigned int)v233);
                          if ( !v246 )
                            goto LABEL_643;
                          v244[1] = v246;
                          memcpy(v246, v1477 + 4, (unsigned int)v233);
                        }
                        v247 = v1482;
                        if ( v1482 )
                        {
                          *((_DWORD *)v244 + 4) = v236;
                          v248 = GetProcessHeap();
                          v249 = HeapAlloc(v248, 8u, v236);
                          if ( !v249 )
                            goto LABEL_643;
                          v244[3] = v249;
                          memcpy(v249, v247, v236);
                        }
                        else
                        {
                          *((_DWORD *)v244 + 4) = 0;
                          v244[3] = 0LL;
                        }
                        if ( !v1464 )
                        {
                          *((_DWORD *)v244 + 8) = 0;
                          v244[5] = 0LL;
                          goto LABEL_285;
                        }
                        *((_DWORD *)v244 + 8) = v241;
                        v250 = GetProcessHeap();
                        v251 = HeapAlloc(v250, 8u, v241);
                        if ( v251 )
                        {
                          v244[5] = v251;
                          memcpy(v251, v1464, v241);
LABEL_285:
                          v252 = 0;
LABEL_286:
                          if ( v252 >= 0 )
                          {
                            v253 = v244;
                            v1451 = v244;
                            goto LABEL_288;
                          }
                          if ( v244 )
                          {
                            v437 = (void *)v244[1];
                            if ( v437 )
                            {
                              v438 = GetProcessHeap();
                              HeapFree(v438, 0, v437);
                              v244[1] = 0LL;
                            }
                            v439 = (void *)v244[3];
                            if ( v439 )
                            {
                              v440 = GetProcessHeap();
                              HeapFree(v440, 0, v439);
                              v244[3] = 0LL;
                            }
                            v441 = (void *)v244[5];
                            if ( v441 )
                            {
                              v442 = GetProcessHeap();
                              HeapFree(v442, 0, v441);
                              v244[5] = 0LL;
                            }
                            v443 = GetProcessHeap();
                            HeapFree(v443, 0, v244);
                          }
LABEL_660:
                          v253 = 0LL;
LABEL_288:
                          v86 = v252 | 0x10000000;
                          v1471 = v86;
                          if ( v86 < 0 )
                            goto LABEL_343;
                          v1614 = 0LL;
                          v1613 = 0LL;
                          if ( !v253 )
                          {
                            v86 = -805306355;
                            goto LABEL_342;
                          }
                          v254 = (unsigned __int8 *)v253[1];
                          v1473 = v254;
                          if ( !v254 )
                          {
                            v86 = -805306355;
                            goto LABEL_342;
                          }
                          v255 = *(_DWORD *)v253;
                          if ( !v255 )
                          {
                            v86 = -805306355;
                            goto LABEL_342;
                          }
                          v256 = v255 - 8LL;
                          v1482 = (void *)v256;
                          v257 = GetProcessHeap();
                          v258 = HeapAlloc(v257, 0, v256);
                          v1465 = (SIZE_T)v258;
                          v259 = v258;
                          if ( !v258 )
                            goto LABEL_680;
                          v260 = 0;
                          v1722 = 0x7F1137FAB69605ELL;
                          v1511 = 0;
                          v261 = v254;
                          v1782 = 0;
                          v262 = v258;
                          v263 = 0;
                          v264 = v256 & 7;
                          if ( (v256 & 7) != 0 )
                          {
                            v1512 = -1;
                            v444 = 0;
                            v445 = 56;
                            do
                            {
                              v446 = *v261;
                              if ( v263 >= 4 )
                                v444 |= v446 << v445;
                              else
                                v1782 |= v446 << (v445 - 32);
                              ++v263;
                              v445 -= 8;
                              ++v261;
                            }
                            while ( v263 < (int)v264 );
                            v1758 = v444;
                            v263 = v1782 ^ 0x92F65A5;
                            v447 = v444 ^ 0x699A899C;
                            v1511 = v1782 ^ 0x92F65A5;
                            v448 = 0;
                            v1512 = v444 ^ 0x699A899C;
                            if ( (v256 & 7) != 0 )
                            {
                              do
                              {
                                if ( v448 >= 4 )
                                {
                                  v447 = __ROL4__(v447, 8);
                                  v449 = v447;
                                }
                                else
                                {
                                  v263 = __ROL4__(v263, 8);
                                  v449 = v263;
                                }
                                ++v448;
                                *v262++ = v449;
                              }
                              while ( v448 < (int)v264 );
                              v263 = v1511;
                              v447 = v1512;
                            }
                            if ( v264 <= 4 )
                            {
                              v1398 = 0;
                              v1512 = 0;
                              if ( v264 < 4 )
                              {
                                v263 = (unsigned int)v263 >> (8 * (4 - v264)) << (8 * (4 - v264));
                                v1511 = v263;
                              }
                              goto LABEL_296;
                            }
                            v265 = v447 >> (8 * (8 - v264)) << (8 * (8 - v264));
                          }
                          else
                          {
                            v265 = 0;
                            v1758 = -1;
                          }
                          v1512 = v265;
                          v1398 = v265;
LABEL_296:
                          v1425 = v256 >> 3;
                          if ( v256 >> 3 )
                          {
                            v266 = HIDWORD(v1722);
                            v267 = v262 + 7;
                            v268 = WORD1(v1722);
                            v269 = v1398;
                            v270 = HIWORD(HIDWORD(v1722));
                            v271 = v261 + 2;
                            v272 = WORD2(v1722);
                            i3 = 24670;
                            do
                            {
                              v273 = *(v271 - 1);
                              v274 = *(v271 - 2);
                              v275 = v271[2];
                              v271 += 8;
                              v276 = *(v271 - 7) | ((*(v271 - 8) | ((v273 | (v274 << 8)) << 8)) << 8);
                              v277 = v276 ^ v263;
                              v278 = *(v271 - 3) | ((*(v271 - 4) | ((*(v271 - 5) | (v275 << 8)) << 8)) << 8);
                              v279 = v266 ^ v277 ^ v278 ^ v269 ^ 0xAB69605E;
                              v280 = (__ROL4__(v279, 10) + v272 * __ROL4__(v279 + 1419157410, 5)) ^ v277;
                              v281 = (v268 * __ROR4__(v280 + v266, 9) - __ROL4__(v280, 2)) ^ v279;
                              v282 = (24670 * (v281 - v272) - (v281 >> 13)) ^ v280;
                              v283 = (v270 * __ROL4__(v282 ^ v268, 6) - __ROL4__(v282, 2)) ^ v281;
                              v284 = (v266 - (v283 ^ 0xAB69605E)) ^ v282;
                              v285 = (v268 * (v284 ^ v272)) ^ __ROR4__(v284, 6) ^ v283;
                              v286 = (__ROL4__(v285, 2) + 24670 * __ROR4__(v285 + v266, 15)) ^ v284;
                              v287 = (v270 * __ROR4__(v286 + 1419157410, 14) - __ROL4__(v286, 8)) ^ v285;
                              v288 = __ROR4__(v287, 10) ^ (v272 * __ROR4__(v287 ^ 0xAB69605E, 12)) ^ v286;
                              v289 = (v288 >> 10) ^ (v268 * (v270 ^ v288)) ^ v287;
                              v290 = (v270 * (__ROR4__(~v289, 5) + 24670)) ^ v288;
                              v291 = (v290 - v270) ^ 0xAB69605E ^ v289;
                              v292 = ((v291 >> 2) + v272 * __ROL4__(v270 ^ v291, 2)) ^ v290;
                              v293 = (__ROL4__(v292, 7) + v268 * __ROR4__(v292 - v266, 6)) ^ v291;
                              v294 = (24670 * (v293 ^ v272) + __ROR4__(v293, 9)) ^ v292;
                              v295 = (__ROL4__(v294, 7) + v270 * __ROL4__(v294 ^ v268, 5)) ^ v293;
                              v296 = v266 ^ v294 ^ v295 ^ 0xAB69605E;
                              v297 = (v272 * (__ROR4__(v296, 3) - v268)) ^ v295;
                              v298 = (24670 * __ROR4__(v297 - v266, 1) - __ROR4__(v297, 6)) ^ v296;
                              v267 += 8;
                              v299 = (__ROL4__(v298, 14) + v270 * __ROL4__(v298 - 1419157410, 3)) ^ v297;
                              v300 = (v272 * __ROL4__(v299 - 1419157410, 15) - __ROR4__(v299, 14)) ^ v298;
                              v301 = (v300 >> 3) ^ (v268 * (v300 ^ 0x605E)) ^ v299;
                              v1512 = v1758 ^ v301;
                              v1758 = v278;
                              v302 = v1782 ^ __ROL4__(v301, 2) ^ (24670 * __ROL4__(v266 ^ v301, 4)) ^ v300;
                              v1782 = v276;
                              v1511 = v302;
                              *(v267 - 12) = v302;
                              v1511 = __ROR4__(v1511, 8);
                              *(v267 - 8) = v1512;
                              v1512 = __ROR4__(v1512, 8);
                              *(v267 - 13) = v1511;
                              v1511 = __ROR4__(v1511, 8);
                              *(v267 - 9) = v1512;
                              v1512 = __ROR4__(v1512, 8);
                              *(v267 - 14) = v1511;
                              v1511 = __ROR4__(v1511, 8);
                              *(v267 - 10) = v1512;
                              v1512 = __ROR4__(v1512, 8);
                              *(v267 - 15) = v1511;
                              *(v267 - 11) = v1512;
                              v263 = __ROR4__(v1511, 8);
                              v269 = __ROR4__(v1512, 8);
                              v54 = v1425-- == 1;
                              v1511 = v263;
                              v1512 = v269;
                            }
                            while ( !v54 );
                            v260 = 0;
                            v256 = (SIZE_T)v1482;
                            v259 = (_DWORD *)v1465;
                          }
                          v303 = 0LL;
                          if ( v256 )
                          {
                            if ( v256 >= 0x20 )
                            {
                              v304 = 0LL;
                              v305 = 0LL;
                              do
                              {
                                v304 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v259 + v303)), v304);
                                v306 = _mm_loadu_si128((const __m128i *)((char *)v259 + v303 + 16));
                                v303 += 32LL;
                                v307 = _mm_xor_si128(v306, v305);
                                v305 = v307;
                              }
                              while ( v303 < (v256 & 0xFFFFFFFFFFFFFFE0uLL) );
                              v308 = _mm_xor_si128(v307, v304);
                              v309 = _mm_xor_si128(v308, _mm_srli_si128(v308, 8));
                              v310 = _mm_xor_si128(v309, _mm_srli_si128(v309, 4));
                              v311 = _mm_xor_si128(v310, _mm_srli_si128(v310, 2));
                              v260 = _mm_cvtsi128_si32(_mm_xor_si128(v311, _mm_srli_si128(v311, 1)));
                            }
                            for ( ; v303 < v256; ++v303 )
                              v260 ^= *((_BYTE *)v259 + v303);
                          }
                          if ( v260 == *(_QWORD *)&v1473[v256] )
                          {
                            v86 = 0x10000000;
                            v1614 = v256;
                            v1471 = 0x10000000;
                            v312 = v259;
                            v1402 = v259;
                            v1613 = 0LL;
                            HIDWORD(dwBytes) = v256;
                            goto LABEL_309;
                          }
                          sub_140038BF0(v259);
LABEL_680:
                          v450 = v1613;
                          v86 = -805306367;
                          v1471 = -805306367;
                          if ( v1613 )
                          {
                            v451 = GetProcessHeap();
                            HeapFree(v451, 0, v450);
                            v1613 = 0LL;
                          }
                          LODWORD(v256) = HIDWORD(dwBytes);
                          v312 = 0LL;
LABEL_309:
                          if ( v86 >= 0 )
                          {
                            if ( (unsigned int)v256 >= 4 )
                            {
                              v1438 = *v312;
                              if ( v312 + 1 < v312 )
                                goto LABEL_689;
                              if ( (unsigned int)(v256 - 4) < 4 )
                              {
                                v322 = -1073741762;
                                goto LABEL_341;
                              }
                              v313 = (unsigned int)v312[1];
                              v314 = (char *)(v312 + 2);
                              if ( v312 + 2 < v312 + 1 )
                                goto LABEL_689;
                              if ( (int)v256 - 8 < (unsigned int)v313 )
                              {
                                v322 = -1073741762;
                                goto LABEL_341;
                              }
                              if ( (unsigned int)v313 >= 0xFFFFFFF8 )
                                goto LABEL_689;
                              v315 = (unsigned int)v256;
                              v316 = (unsigned int)v313;
                              v317 = (unsigned __int64)&v314[v313];
                              if ( (char *)v312 + v315 >= &v314[v313] && (unsigned __int64)(v315 + -8 - v313) < 8 )
                              {
                                v318 = 0LL;
                                v319 = 0;
                                v1474 = 0LL;
                                if ( v312 == (_DWORD *)-8LL )
                                  goto LABEL_332;
                                v320 = (char *)(v312 + 2);
                                if ( v317 >= (unsigned __int64)v314 )
                                {
                                  if ( (unsigned __int64)v314 < v317 )
                                  {
                                    v321 = v1513;
                                    while ( v320 + 4 >= v320 )
                                    {
                                      if ( (unsigned __int64)(v320 + 4) > v317 )
                                        goto LABEL_687;
                                      if ( *(_DWORD *)v320 >= 0xFFFFFFFC )
                                      {
                                        v322 = -1073741675;
                                      }
                                      else
                                      {
                                        v321 = *(_DWORD *)v320 + 4;
                                        v1513 = v321;
                                        v322 = 0;
                                      }
                                      if ( v322 < 0 )
                                        goto LABEL_341;
                                      v323 = &v320[v321];
                                      if ( v323 < v320 )
                                        goto LABEL_689;
                                      v320 += v321;
                                      if ( (unsigned __int64)v323 > v317 )
                                        goto LABEL_687;
                                      ++v319;
                                      if ( (unsigned __int64)v323 >= v317 )
                                      {
                                        LODWORD(v313) = v316;
                                        v318 = 0LL;
                                        goto LABEL_331;
                                      }
                                    }
                                    goto LABEL_689;
                                  }
LABEL_331:
                                  if ( v320 == (char *)v317 )
                                  {
LABEL_332:
                                    if ( (_DWORD)v313 )
                                    {
                                      v324 = GetProcessHeap();
                                      v318 = HeapAlloc(v324, 8u, (unsigned int)v313);
                                      v1474 = v318;
                                      if ( !v318 )
                                      {
                                        v322 = -1073741801;
LABEL_338:
                                        if ( v322 >= 0 && v1438 != (_DWORD)v1681 )
                                          v322 = -1073741762;
                                        goto LABEL_341;
                                      }
                                      v316 = (unsigned int)v313;
                                    }
                                    if ( v314 )
                                    {
                                      memcpy(v318, v314, v316);
                                      v318 = v1474;
                                    }
                                    HIDWORD(v1681) = v313;
                                    v322 = 0;
                                    v1682 = v318;
                                    LODWORD(v1681) = v319;
                                    goto LABEL_338;
                                  }
LABEL_687:
                                  v322 = -1073741811;
LABEL_341:
                                  v86 = v322 | 0x10000000;
LABEL_342:
                                  v1471 = v86;
                                  goto LABEL_343;
                                }
LABEL_689:
                                v322 = -1073741675;
                                goto LABEL_341;
                              }
                            }
                            v322 = -1073741762;
                            goto LABEL_341;
                          }
LABEL_343:
                          v118 = (void *)v1765;
LABEL_344:
                          if ( v118 )
                          {
                            v325 = GetProcessHeap();
                            HeapFree(v325, 0, v118);
                          }
                          v326 = v1596;
                          if ( v1596 )
                          {
                            v327 = (void *)*((_QWORD *)v1596 + 1);
                            if ( v327 )
                            {
                              v328 = GetProcessHeap();
                              HeapFree(v328, 0, v327);
                              v326[1] = 0LL;
                            }
                            v329 = (void *)v326[3];
                            if ( v329 )
                            {
                              v330 = GetProcessHeap();
                              HeapFree(v330, 0, v329);
                              v326[3] = 0LL;
                            }
                            v331 = (void *)v326[5];
                            if ( v331 )
                            {
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v331);
                              v326[5] = 0LL;
                            }
                            v333 = GetProcessHeap();
                            HeapFree(v333, 0, v326);
                            v1596 = 0LL;
                          }
                          if ( v1444 )
                          {
                            v334 = GetProcessHeap();
                            HeapFree(v334, 0, v1444);
                          }
                          if ( v1477 )
                          {
                            v335 = GetProcessHeap();
                            HeapFree(v335, 0, v1477);
                          }
                          if ( v1451 )
                          {
                            v336 = (void *)v1451[1];
                            if ( v336 )
                            {
                              v337 = GetProcessHeap();
                              HeapFree(v337, 0, v336);
                              v1451[1] = 0LL;
                            }
                            v338 = (void *)v1451[3];
                            if ( v338 )
                            {
                              v339 = GetProcessHeap();
                              HeapFree(v339, 0, v338);
                              v1451[3] = 0LL;
                            }
                            v340 = (void *)v1451[5];
                            if ( v340 )
                            {
                              v341 = GetProcessHeap();
                              HeapFree(v341, 0, v340);
                              v1451[5] = 0LL;
                            }
                            v342 = GetProcessHeap();
                            HeapFree(v342, 0, v1451);
                          }
                          if ( v1402 )
                          {
                            v343 = GetProcessHeap();
                            HeapFree(v343, 0, v1402);
                          }
                          if ( v86 < 0 )
                            goto LABEL_691;
                          if ( !(_DWORD)v1681 )
                          {
                            v86 = -1073425151;
                            v1471 = -1073425151;
                            goto LABEL_691;
                          }
                          if ( v1682 )
                          {
                            v344 = *(_DWORD *)v1682;
                            v345 = (int *)((char *)v1682 + 4);
                            if ( (char *)v1682 + 4 >= v1682 )
                            {
                              v1615 = (char *)v1682 + 4;
                              v1514 = v344;
                              if ( !v344 )
                              {
                                v345 = 0LL;
                                v1615 = 0LL;
                              }
                              v1616 = v345;
                              v1471 = 0;
                              v86 = 0;
                              if ( v344 != 4 )
                              {
                                v77 = (void *)v1376;
                                v86 = -1073741789;
                                v1471 = -1073741789;
                                goto LABEL_436;
                              }
                              v346 = *v345;
                              v1579 = v346;
LABEL_376:
                              if ( v86 < 0 )
                                goto LABEL_691;
                              if ( v346 == -805306333 )
                              {
                                v1579 = -2147024774;
                              }
                              else if ( v346 != -2147024774 )
                              {
                                v1471 = v346;
                                v86 = v346;
                                if ( v346 < 0 )
                                  goto LABEL_691;
                              }
                              if ( (_DWORD)v1681 != 6 )
                              {
                                v77 = (void *)v1376;
                                v86 = -1073425151;
                                v1471 = -1073425151;
                                goto LABEL_436;
                              }
                              if ( v1682 )
                              {
                                v1617 = v1682;
                                v1471 = sub_140001858((unsigned __int64)v1682, 4LL, (__int64 *)&v1617);
                                v86 = v1471;
                                if ( v1471 < 0
                                  || (v1471 = sub_140001858((unsigned __int64)v1617, v347, (__int64 *)&v1617),
                                      v86 = v1471,
                                      v1471 < 0) )
                                {
                                  v348 = v1515;
                                  v349 = v1618;
                                  goto LABEL_388;
                                }
                                v348 = *v1617;
                                v349 = v1617 + 1;
                                if ( v1617 + 1 >= v1617 )
                                {
                                  ++v1617;
                                  v86 = 0;
                                  v1471 = 0;
                                  v1515 = v348;
                                  if ( !v348 )
                                  {
                                    v349 = 0LL;
                                    v1617 = 0LL;
                                  }
                                  v1618 = v349;
LABEL_388:
                                  if ( v86 >= 0 )
                                  {
                                    if ( v348 != 8 )
                                    {
                                      v77 = (void *)v1376;
                                      v86 = -1073741789;
                                      v1471 = -1073741789;
                                      goto LABEL_436;
                                    }
                                    v1619 = *v349;
                                    goto LABEL_391;
                                  }
LABEL_691:
                                  v77 = (void *)v1376;
                                  goto LABEL_436;
                                }
                                v86 = -1073741675;
                                v1471 = -1073741675;
                              }
                              else
                              {
                                v86 = -1073741811;
                                v1471 = -1073741811;
                              }
LABEL_391:
                              if ( v86 >= 0 )
                              {
                                if ( v1682 )
                                {
                                  v350 = (unsigned int *)v1682;
                                  for ( k = 0; k < 2; ++k )
                                  {
                                    v352 = v350 + 1;
                                    if ( v350 + 1 < v350 )
                                      goto LABEL_704;
                                    v350 = (unsigned int *)((char *)v352 + *v350);
                                    if ( v350 < v352 )
                                      goto LABEL_704;
                                  }
                                  v353 = *v350;
                                  v354 = v350 + 1;
                                  if ( v350 + 1 < v350 )
                                  {
LABEL_704:
                                    v86 = -1073741675;
                                    goto LABEL_705;
                                  }
                                  v1516 = *v350;
                                  if ( !v353 )
                                    v354 = 0LL;
                                  v1620 = v354;
                                  v1471 = 0;
                                  v86 = 0;
                                  if ( v353 == 4 )
                                  {
                                    v1517 = *v354;
                                    goto LABEL_402;
                                  }
                                  v77 = (void *)v1376;
                                  v86 = -1073741789;
                                  v1471 = -1073741789;
                                  goto LABEL_436;
                                }
                                v86 = -1073741811;
LABEL_705:
                                v1471 = v86;
LABEL_402:
                                if ( v86 >= 0 )
                                {
                                  if ( v1682 )
                                  {
                                    v355 = (unsigned int *)v1682;
                                    for ( m = 0; m < 3; ++m )
                                    {
                                      v357 = v355 + 1;
                                      if ( v355 + 1 < v355 )
                                        goto LABEL_714;
                                      v355 = (unsigned int *)((char *)v357 + *v355);
                                      if ( v355 < v357 )
                                        goto LABEL_714;
                                    }
                                    v358 = *v355;
                                    v359 = v355 + 1;
                                    if ( v355 + 1 < v355 )
                                    {
LABEL_714:
                                      v77 = (void *)v1376;
                                      v86 = -1073741675;
                                      v1471 = -1073741675;
                                      goto LABEL_436;
                                    }
                                    v1518 = *v355;
                                    if ( !(_DWORD)v358 )
                                      v359 = 0LL;
                                    v1621 = v359;
                                    v360 = (unsigned int *)v1682;
                                    for ( n = 0; n < 4; ++n )
                                    {
                                      v362 = v360 + 1;
                                      if ( v360 + 1 < v360 )
                                        goto LABEL_708;
                                      v360 = (unsigned int *)((char *)v362 + *v360);
                                      if ( v360 < v362 )
                                        goto LABEL_708;
                                    }
                                    v363 = *v360;
                                    v364 = v360 + 1;
                                    if ( v360 + 1 < v360 )
                                    {
LABEL_708:
                                      v86 = -1073741675;
                                      v1471 = -1073741675;
                                      goto LABEL_420;
                                    }
                                    v1519 = *v360;
                                    if ( !v363 )
                                      v364 = 0LL;
                                    v1622 = v364;
                                    v1471 = 0;
                                    v86 = 0;
                                    if ( v363 != 4 )
                                    {
                                      v77 = (void *)v1376;
                                      v86 = -1073741789;
                                      v1471 = -1073741789;
                                      goto LABEL_436;
                                    }
                                    v1520 = *v364;
LABEL_420:
                                    if ( v86 < 0 )
                                      goto LABEL_691;
                                    v365 = (unsigned int *)v1682;
                                    for ( ii = 0; ii < 5; ++ii )
                                    {
                                      v367 = v365 + 1;
                                      if ( v365 + 1 < v365 )
                                        goto LABEL_710;
                                      v365 = (unsigned int *)((char *)v367 + *v365);
                                      if ( v365 < v367 )
                                        goto LABEL_710;
                                    }
                                    v368 = *v365;
                                    v369 = (int *)(v365 + 1);
                                    if ( v365 + 1 < v365 )
                                    {
LABEL_710:
                                      v86 = -1073741675;
                                      v1471 = -1073741675;
                                      goto LABEL_430;
                                    }
                                    v1521 = *v365;
                                    if ( !v368 )
                                      v369 = 0LL;
                                    v1623 = v369;
                                    v1471 = 0;
                                    v86 = 0;
                                    if ( v368 != 4 )
                                    {
                                      v77 = (void *)v1376;
                                      v86 = -1073741789;
                                      v1471 = -1073741789;
                                      goto LABEL_436;
                                    }
                                    v1561 = *v369;
LABEL_430:
                                    if ( v86 < 0 )
                                      goto LABEL_691;
                                    if ( v1592 == v1619 )
                                    {
                                      v1532 = v1561;
                                      v1530 = v1517;
                                      v1531 = v1520;
                                      if ( v1520 > 4 )
                                      {
                                        v77 = (void *)v1376;
                                        v86 = -2147024774;
                                        v1471 = -2147024774;
                                      }
                                      else if ( (unsigned int)v358 > 4 )
                                      {
                                        v77 = (void *)v1376;
                                        v86 = -2147024774;
                                        v1471 = -2147024774;
                                      }
                                      else
                                      {
                                        memcpy(v1414, v359, v358);
                                        v77 = (void *)v1376;
                                        if ( v1579 )
                                        {
                                          v86 = v1579;
                                          v1471 = v1579;
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v77 = (void *)v1376;
                                      v86 = -1073425151;
                                      v1471 = -1073425151;
                                    }
                                  }
                                  else
                                  {
                                    v77 = (void *)v1376;
                                    v86 = -1073741811;
                                    v1471 = -1073741811;
                                  }
                                  goto LABEL_436;
                                }
                              }
                              goto LABEL_691;
                            }
                            v86 = -1073741675;
                          }
                          else
                          {
                            v86 = -1073741811;
                          }
                          v346 = v1579;
                          v1471 = v86;
                          goto LABEL_376;
                        }
LABEL_643:
                        v430 = (void *)v244[1];
                        if ( v430 )
                        {
                          v431 = GetProcessHeap();
                          HeapFree(v431, 0, v430);
                          v244[1] = 0LL;
                        }
                        v432 = (void *)v244[3];
                        if ( v432 )
                        {
                          v433 = GetProcessHeap();
                          HeapFree(v433, 0, v432);
                          v244[3] = 0LL;
                        }
                        v434 = (void *)v244[5];
                        if ( v434 )
                        {
                          v435 = GetProcessHeap();
                          HeapFree(v435, 0, v434);
                          v244[5] = 0LL;
                        }
                        v436 = GetProcessHeap();
                        HeapFree(v436, 0, v244);
                        v252 = -1073741801;
                        v244 = 0LL;
                        goto LABEL_286;
                      }
                      v429 = GetLastError();
                      v1471 = v429;
                      v86 = v429;
                      if ( v429 <= 0 )
                      {
LABEL_626:
                        if ( v86 >= 0 )
                        {
                          v232 = dwBytes;
                          v86 = -2147467259;
                          v1471 = -2147467259;
                          goto LABEL_256;
                        }
                        goto LABEL_630;
                      }
                    }
                    else
                    {
                      v429 = GetLastError();
                      v1471 = v429;
                      v86 = v429;
                      if ( v429 <= 0 )
                        goto LABEL_626;
                    }
                    v86 = (unsigned __int16)v429 | 0x80070000;
                    v1471 = v86;
                    goto LABEL_626;
                  }
                  v212 = (v1507[0] + 7) & 0xFFFFFFF8;
                  if ( v212 < v1507[0] )
                  {
                    v86 = -1073741675;
                    v1471 = -1073741675;
                  }
                  else
                  {
                    if ( v212 + 8 < v212 )
                    {
                      v1508 = -1;
                      goto LABEL_619;
                    }
                    v1508 = v212 + 8;
                    v86 = 0;
                    v1471 = 0;
                    v1507[1] = v212 + 8;
                  }
                  if ( v86 < 0 )
                    goto LABEL_343;
                  if ( !v1688 )
                  {
                    v86 = -1073741811;
                    goto LABEL_620;
                  }
                  if ( (unsigned int)v1687 <= 1 )
                  {
                    v86 = -1073741811;
                    goto LABEL_620;
                  }
                  v1611 = (int *)v1688;
                  v1471 = sub_140001858((unsigned __int64)v1688, 4LL, (__int64 *)&v1611);
                  v86 = v1471;
                  if ( v1471 < 0
                    || (v1471 = sub_140001858((unsigned __int64)v1611, v214, (__int64 *)&v1611), v86 = v1471, v1471 < 0) )
                  {
LABEL_227:
                    if ( v86 < 0 )
                      goto LABEL_343;
                    if ( (unsigned int)v1687 > 2 )
                    {
                      v217 = (unsigned int *)v1688;
                      v218 = 0;
                      while ( 1 )
                      {
                        v219 = v217 + 1;
                        if ( v217 + 1 < v217 )
                          goto LABEL_619;
                        v217 = (unsigned int *)((char *)v219 + *v217);
                        if ( v217 < v219 )
                          goto LABEL_619;
                        if ( (unsigned int)++v218 >= 2 )
                        {
                          v220 = *v217;
                          v221 = v217 + 1;
                          if ( v217 + 1 < v217 )
                            goto LABEL_619;
                          v1506 = *v217;
                          if ( !v220 )
                            v221 = 0LL;
                          v1610 = v221;
                          v1509 = 4;
                          v1471 = sub_14000183C(4u, v213, (int *)&v1509);
                          v86 = v1471;
                          if ( v1471 < 0
                            || (v1471 = sub_14000183C(v1509, v222, (int *)&v1509), v86 = v1471, v1471 < 0)
                            || (v1471 = sub_14000183C(v1509, v223, (int *)&v1509), v86 = v1471, v1471 < 0)
                            || (v1471 = sub_14000183C(v1509, v224, (int *)&v1509), v86 = v1471, v1471 < 0) )
                          {
                            v225 = v1510;
                          }
                          else
                          {
                            v225 = v1509 + v220;
                            if ( v1509 + v220 < v1509 )
                              goto LABEL_619;
                            v86 = 0;
                            v1471 = 0;
                            v1510 = v1509 + v220;
                          }
                          if ( v86 < 0 )
                            goto LABEL_343;
                          if ( v225 <= 0x400000 )
                          {
                            LODWORD(dwBytes) = v225;
                            goto LABEL_245;
                          }
                          v86 = -2147418113;
                          goto LABEL_342;
                        }
                      }
                    }
                    v86 = -1073741811;
LABEL_620:
                    v1471 = v86;
                    goto LABEL_245;
                  }
                  v215 = *v1611;
                  v216 = v1611 + 1;
                  if ( v1611 + 1 >= v1611 )
                  {
                    ++v1611;
                    v86 = 0;
                    v1471 = 0;
                    v1505 = v215;
                    if ( !v215 )
                    {
                      v216 = 0LL;
                      v1611 = 0LL;
                    }
                    v1609 = v216;
                    goto LABEL_227;
                  }
LABEL_619:
                  v86 = -1073741675;
                  goto LABEL_620;
                }
                v134 = 0;
                v135 = 0LL;
                v1472 = 0;
                if ( v119 >= 0x20uLL )
                {
                  v136 = 0LL;
                  v137 = 0LL;
                  do
                  {
                    v136 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v1765 + v135)), v136);
                    v138 = _mm_loadu_si128((const __m128i *)(v1765 + v135 + 16));
                    v135 += 32LL;
                    v139 = _mm_xor_si128(v138, v137);
                    v137 = v139;
                  }
                  while ( v135 < (v119 & 0xFFFFFFE0) );
                  v140 = _mm_xor_si128(v139, v136);
                  v141 = _mm_xor_si128(v140, _mm_srli_si128(v140, 8));
                  v142 = _mm_xor_si128(v141, _mm_srli_si128(v141, 4));
                  v143 = _mm_xor_si128(v142, _mm_srli_si128(v142, 2));
                  v134 = _mm_cvtsi128_si32(_mm_xor_si128(v143, _mm_srli_si128(v143, 1)));
                  v1472 = v134;
                }
                if ( v135 < v119 )
                {
                  do
                  {
                    v134 ^= *(_BYTE *)(v135 + v1765);
                    ++v135;
                  }
                  while ( v135 < v119 );
                  v1472 = v134;
                }
                v144 = v132;
                v1721 = 0xC81ECB17B1B54A58uLL;
                v1397 = 0;
                i3 = 0;
                v1501 = 0;
                v145 = -1;
                v1502 = -1;
                v1781 = 0;
                v146 = v130 & 7;
                if ( (v130 & 7) != 0 )
                {
                  v1781 = 0;
                  v406 = 0;
                  v407 = 56;
                  do
                  {
                    v408 = *v128;
                    if ( v406 >= 4 )
                      LODWORD(v129) = (v408 << v407) | (unsigned int)v129;
                    else
                      v1781 |= v408 << (v407 - 32);
                    ++v406;
                    v407 -= 8;
                    ++v128;
                  }
                  while ( v406 < (int)v146 );
                  v133 = v144;
                  v1397 = (int)v129;
                  v409 = v1781 ^ 0xB17A307A;
                  v410 = (unsigned int)v129 ^ 0x42F6B18D;
                  i3 = v1781 ^ 0xB17A307A;
                  v411 = 0;
                  v1501 = v1781 ^ 0xB17A307A;
                  v1502 = (unsigned int)v129 ^ 0x42F6B18D;
                  if ( (v130 & 7) != 0 )
                  {
                    v412 = v1781 ^ 0xB17A307A;
                    do
                    {
                      if ( v411 >= 4 )
                      {
                        v410 = __ROL4__(v410, 8);
                        v413 = v410;
                      }
                      else
                      {
                        v412 = __ROL4__(v412, 8);
                        v413 = v412;
                      }
                      ++v411;
                      *v144++ = v413;
                    }
                    while ( v411 < (int)v146 );
                    v409 = v1501;
                    v410 = v1502;
                    i3 = v1501;
                  }
                  if ( v146 <= 4 )
                  {
                    v1502 = 0;
                    v145 = 0;
                    if ( v146 < 4 )
                    {
                      i3 = v409 >> (8 * (4 - v146)) << (8 * (4 - v146));
                      v1501 = i3;
                    }
                  }
                  else
                  {
                    v145 = v410 >> (8 * (8 - v146)) << (8 * (8 - v146));
                    v1502 = v145;
                  }
                }
                if ( v130 >> 3 )
                {
                  v147 = HIDWORD(v1721);
                  v148 = v144 + 7;
                  v149 = WORD1(v1721);
                  v150 = v130 >> 3;
                  v151 = HIWORD(HIDWORD(v1721));
                  v152 = v128 + 2;
                  v153 = WORD2(v1721);
                  do
                  {
                    v154 = *(v152 - 1);
                    v155 = *(v152 - 2);
                    v156 = v152[2];
                    v152 += 8;
                    v157 = *(v152 - 7) | ((*(v152 - 8) | ((v154 | (v155 << 8)) << 8)) << 8);
                    v158 = *(v152 - 3) | ((*(v152 - 4) | ((*(v152 - 5) | (v156 << 8)) << 8)) << 8);
                    v159 = v158 ^ v145;
                    v160 = v147 ^ i3 ^ v157 ^ (v159 - 19032);
                    v161 = (__ROR4__(v160, 7) + v149 * __ROR4__(HIDWORD(v1721) ^ v160, 15)) ^ v159;
                    v162 = (v153 * __ROR4__(v161 - 1313519016, 9) - __ROR4__(v161, 10)) ^ v160;
                    v163 = (__ROL4__(v162, 5) + v151 * __ROL4__(v153 ^ v162, 4)) ^ v161;
                    v164 = (HIDWORD(v1721) - (v163 ^ 0xB1B54A58)) ^ v162;
                    v165 = (v149 * (v164 - 19032) - (v164 >> 6)) ^ v163;
                    v166 = (19032 * (v153 ^ __ROR4__(v165, 15))) ^ v164;
                    v167 = (v153 * (v151 + __ROR4__(~v166, 3))) ^ v165;
                    v168 = (v167 - HIDWORD(v1721) - 19032) ^ v166;
                    v169 = (v149 * (v168 ^ v151)) ^ __ROR4__(v168, 10) ^ v167;
                    v170 = __ROR4__(v169, 3) ^ (v153 * __ROL4__(v169 ^ 0x4A58, 6)) ^ v168;
                    v171 = (19032 * (__ROR4__(v170, 15) - v151)) ^ v169;
                    v172 = (v171 >> 15) ^ (19032 * __ROL4__(v171 - v153, 3)) ^ (v171 >> 1) ^ (19032 * (v171 ^ v151)) ^ v170;
                    v173 = (v149 * (v172 - v153) - (v172 >> 13)) ^ v171;
                    v174 = __ROR4__(v173, 11) ^ (v153 * __ROR4__(-1313519016 - v173, 9)) ^ v172;
                    v175 = (v174 - v151 + 1313519016) ^ v173;
                    v176 = (19032 * (v149 ^ v175) - __ROR4__(v175, 7)) ^ v174;
                    v177 = (v149 * __ROL4__(v176 ^ v151, 4) - __ROR4__(v176, 16)) ^ v175;
                    v178 = (__ROR4__(v177, 4) + v153 * __ROR4__(-1313519016 - v177, 10)) ^ v176;
                    v179 = __ROR4__(v178, 9) ^ (v151 * __ROR4__(v178 + 1313519016, 4)) ^ v177;
                    v148 += 8;
                    v180 = (19032 * __ROL4__(HIDWORD(v1721) ^ v179, 8) - __ROL4__(v179, 2)) ^ v178;
                    v181 = (v149 * __ROR4__(HIDWORD(v1721) - v180, 11) - __ROR4__(v180, 12)) ^ v179;
                    v147 = HIDWORD(v1721);
                    v182 = (v181 >> 8) ^ (v153 * (v149 ^ v181)) ^ v180;
                    v1501 = v1781 ^ v182;
                    v1781 = v157;
                    v1502 = v1397 ^ HIDWORD(v1721) ^ v181 ^ v182 ^ 0xB1B54A58;
                    *(v148 - 12) = v1501;
                    v1501 = __ROR4__(v1501, 8);
                    *(v148 - 8) = v1502;
                    v1502 = __ROR4__(v1502, 8);
                    *(v148 - 13) = v1501;
                    v1501 = __ROR4__(v1501, 8);
                    *(v148 - 9) = v1502;
                    v1502 = __ROR4__(v1502, 8);
                    *(v148 - 14) = v1501;
                    v1501 = __ROR4__(v1501, 8);
                    *(v148 - 10) = v1502;
                    v1502 = __ROR4__(v1502, 8);
                    *(v148 - 15) = v1501;
                    *(v148 - 11) = v1502;
                    v145 = __ROR4__(v1502, 8);
                    i3 = __ROR4__(v1501, 8);
                    v1501 = i3;
                    v1502 = v145;
                    v1397 = v158;
                    --v150;
                  }
                  while ( v150 );
                  v134 = v1472;
                  v130 = v1463;
                  v133 = (char *)v1482;
                }
                v183 = v130 + 8;
                *(_QWORD *)&v133[v130] = v134;
                v1603 = v133;
                v1599 = &qword_1400A7A30;
                v1604 = v130 + 8;
                v1600 = 8LL;
                v1601 = &unk_1400A7990;
                v1602 = 160LL;
                v184 = GetProcessHeap();
                v185 = HeapAlloc(v184, 8u, 0x30uLL);
                v186 = v185;
                if ( v185 )
                {
                  *v185 = v183;
                  v187 = GetProcessHeap();
                  v188 = HeapAlloc(v187, 8u, v183);
                  if ( v188 )
                  {
                    v189 = v1482;
                    *((_QWORD *)v186 + 1) = v188;
                    memcpy(v188, v189, v183);
                    v186[4] = 160;
                    v190 = GetProcessHeap();
                    v191 = HeapAlloc(v190, 8u, 0xA0uLL);
                    if ( v191 )
                    {
                      *((_QWORD *)v186 + 3) = v191;
                      *v191 = unk_1400A7990;
                      v191[1] = *((_OWORD *)&unk_1400A7990 + 1);
                      v191[2] = *((_OWORD *)&unk_1400A7990 + 2);
                      v191[3] = *((_OWORD *)&unk_1400A7990 + 3);
                      v191[4] = *((_OWORD *)&unk_1400A7990 + 4);
                      v191[5] = *((_OWORD *)&unk_1400A7990 + 5);
                      v191[6] = *((_OWORD *)&unk_1400A7990 + 6);
                      v191[7] = *((_OWORD *)&unk_1400A7990 + 7);
                      v191[8] = *((_OWORD *)&unk_1400A7990 + 8);
                      v191[9] = *((_OWORD *)&unk_1400A7990 + 9);
                      v186[8] = 8;
                      v192 = GetProcessHeap();
                      v193 = HeapAlloc(v192, 8u, 8uLL);
                      if ( v193 )
                      {
                        *((_QWORD *)v186 + 5) = v193;
                        v194 = 0;
                        v129 = v186;
                        *v193 = qword_1400A7A30;
                        goto LABEL_192;
                      }
                    }
                  }
                  v414 = (void *)*((_QWORD *)v186 + 1);
                  if ( v414 )
                  {
                    v415 = GetProcessHeap();
                    HeapFree(v415, 0, v414);
                    *((_QWORD *)v186 + 1) = 0LL;
                  }
                  v416 = (void *)*((_QWORD *)v186 + 3);
                  if ( v416 )
                  {
                    v417 = GetProcessHeap();
                    HeapFree(v417, 0, v416);
                    *((_QWORD *)v186 + 3) = 0LL;
                  }
                  v418 = (void *)*((_QWORD *)v186 + 5);
                  if ( v418 )
                  {
                    v419 = GetProcessHeap();
                    HeapFree(v419, 0, v418);
                    *((_QWORD *)v186 + 5) = 0LL;
                  }
                  v420 = GetProcessHeap();
                  HeapFree(v420, 0, v186);
                }
                v129 = 0LL;
                v194 = -1073741801;
LABEL_192:
                if ( v194 >= 0 )
                {
                  v1596 = v129;
                  v129 = 0LL;
                }
                goto LABEL_194;
              }
LABEL_719:
              v77 = (void *)v80;
              goto LABEL_436;
            }
          }
LABEL_157:
          if ( v86 < 0 )
            goto LABEL_719;
          goto LABEL_158;
        }
        v113 = 0;
        v114 = v1688;
        if ( (_DWORD)v1687 )
        {
          v115 = v1496;
          do
          {
            if ( *v114 >= 0xFFFFFFFC )
            {
              v86 = -1073741675;
              v1471 = -1073741675;
            }
            else
            {
              v115 = *v114 + 4;
              v1471 = 0;
              v86 = 0;
              v1496 = v115;
            }
            if ( v86 < 0 )
              goto LABEL_719;
            if ( (_DWORD *)((char *)v114 + v115) < v114 )
              goto LABEL_716;
            ++v113;
            v114 = (_DWORD *)((char *)v114 + v115);
          }
          while ( v113 < (unsigned int)v1687 );
        }
        if ( v114 + 1 >= v114 )
        {
          v86 = 0;
          v1471 = 0;
          if ( v114 + 2 <= (_DWORD *)((char *)v1688 + HIDWORD(v1687)) )
          {
            *v114 = 4;
            v114[1] = v1494;
            LODWORD(v1687) = v1687 + 1;
            goto LABEL_157;
          }
          v86 = -1073741789;
LABEL_718:
          v1471 = v86;
          goto LABEL_719;
        }
        goto LABEL_716;
      }
      v107 = 0;
      v108 = v1688;
      if ( (_DWORD)v1687 )
      {
        v109 = v1490;
        do
        {
          if ( *v108 >= 0xFFFFFFFC )
          {
            v86 = -1073741675;
            v1471 = -1073741675;
          }
          else
          {
            v109 = *v108 + 4;
            v1471 = 0;
            v86 = 0;
            v1490 = v109;
          }
          if ( v86 < 0 )
            goto LABEL_719;
          if ( (_DWORD *)((char *)v108 + v109) < v108 )
            goto LABEL_550;
          ++v107;
          v108 = (_DWORD *)((char *)v108 + v109);
        }
        while ( v107 < (unsigned int)v1687 );
      }
      if ( v108 + 1 < v108 )
      {
LABEL_550:
        v86 = -1073741675;
      }
      else
      {
        v1471 = 0;
        v86 = 0;
        if ( (char *)v108 + v106 + 4 <= (char *)v1688 + HIDWORD(v1687) )
        {
          *v108 = v106;
          memcpy(v108 + 1, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v106);
          LODWORD(v1687) = v1687 + 1;
          goto LABEL_133;
        }
        v86 = -1073741789;
      }
    }
    else
    {
      v86 = -1073741811;
    }
    v1471 = v86;
    goto LABEL_133;
  }
  v86 = -1073741801;
  v1471 = -1073741801;
LABEL_436:
  v370 = v1688;
  v1687 = 0LL;
  if ( v1688 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v370);
    v1688 = 0LL;
  }
  v372 = v1682;
  v1681 = 0LL;
  if ( v1682 )
  {
    v373 = GetProcessHeap();
    HeapFree(v373, 0, v372);
    v1682 = 0LL;
  }
  if ( v77 )
  {
    v374 = GetProcessHeap();
    HeapFree(v374, 0, v77);
  }
  if ( v1789 )
  {
    v375 = GetProcessHeap();
    HeapFree(v375, 0, v1789);
  }
  if ( v86 >= 0 )
  {
    if ( !v1532 )
    {
LABEL_446:
      v3 = 4LL;
      v376 = (HMODULE *)&unk_1400AA550;
LABEL_447:
      v377 = v1530;
      v1578[3] = v1531;
      v1605 = v1414;
      v1481 = 0LL;
      goto LABEL_448;
    }
    v1624 = 0LL;
    dword_1400AA16C = v1532;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, &Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
      goto LABEL_725;
    v1475 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50F8[0])(0LL, 0LL, 1027LL);
    v453 = v1475;
    if ( !v1475 )
    {
      GetLastError();
LABEL_725:
      v3 = 4LL;
      v376 = (HMODULE *)&unk_1400AA550;
      goto LABEL_726;
    }
    v472 = off_1400A5098[0]();
    v473 = dword_1400AA16C;
    qword_1400AA2A0 = v472;
    v1439 = dword_1400AA16C;
    memset(v1720, 0, sizeof(v1720));
    v1482 = 0LL;
    v1690 = 0LL;
    v1691 = 0LL;
    v1522 = 1;
    memset(v1740, 0, 0x2CuLL);
    v1466 = 0LL;
    while ( _InterlockedCompareExchange(&dword_1400AA9C0, 1, 0) )
      ;
    v474 = dword_1400AA2A8;
    if ( dword_1400AA2A8 )
      goto LABEL_791;
    v1759 = 0;
    v1399 = 0;
    v1625 = 0LL;
    v1626 = 0LL;
    v475 = sub_140009BF0(824LL);
    v476 = (_BYTE *)v475;
    if ( v475 )
    {
      v477 = 0;
      v1524 = 0;
      v1523 = 0;
      v478 = v475 + 7;
      v479 = 0;
      v480 = (char *)&unk_140088312;
      v481 = -1;
      v482 = 0;
      v483 = 103LL;
      do
      {
        v484 = (unsigned __int8)*(v480 - 1);
        v485 = (unsigned __int8)*(v480 - 2);
        v486 = (unsigned __int8)v480[2];
        v480 += 8;
        v487 = (unsigned __int8)*(v480 - 7) | (((unsigned __int8)*(v480 - 8) | ((v484 | (v485 << 8)) << 8)) << 8);
        v488 = v487 ^ v482;
        v489 = (unsigned __int8)*(v480 - 3) | (((unsigned __int8)*(v480 - 4) | (((unsigned __int8)*(v480 - 5) | (v486 << 8)) << 8)) << 8);
        v490 = v477 ^ v489 ^ v488 ^ 0xAC987321;
        v491 = (__ROL4__(v490, 10) + 4991 * __ROL4__(v490 + 1419157410, 5)) ^ v488;
        v492 = (43881 * __ROR4__(v491 + 133239679, 9) - __ROL4__(v491, 2)) ^ v490;
        v493 = (24670 * v492 - (v492 >> 13) - 123127970) ^ v491;
        v494 = (2033 * __ROL4__(v493 ^ 0xAB69, 6) - __ROL4__(v493, 2)) ^ v492;
        v495 = (133239679 - (v494 ^ 0xAB69605E)) ^ v493;
        v496 = (43881 * (v495 ^ 0x137F)) ^ __ROR4__(v495, 6) ^ v494;
        v497 = (__ROL4__(v496, 2) + 24670 * __ROR4__(v496 + 133239679, 15)) ^ v495;
        v498 = (2033 * __ROR4__(v497 + 1419157410, 14) - __ROL4__(v497, 8)) ^ v496;
        v499 = __ROR4__(v498, 10) ^ (4991 * __ROR4__(v498 ^ 0xAB69605E, 12)) ^ v497;
        v500 = v498 ^ (v499 >> 10) ^ (43881 * (v499 ^ 0x7F1));
        v501 = (2033 * (__ROR4__(~v500, 5) + 24670)) ^ v499;
        v502 = v500 ^ (v501 - 2033) ^ 0xAB69605E;
        v503 = ((v502 >> 2) + 4991 * __ROL4__(v500 ^ (v501 - 2033) ^ 0xAB6967AF, 2)) ^ v501;
        v504 = (__ROL4__(v503, 7) + 43881 * __ROR4__(v503 - 133239679, 6)) ^ v502;
        v505 = (24670 * (v504 ^ 0x137F) + __ROR4__(v504, 9)) ^ v503;
        v506 = (__ROL4__(v505, 7) + 2033 * __ROL4__(v505 ^ 0xAB69, 5)) ^ v504;
        v507 = v506 ^ v505 ^ 0xAC987321;
        v508 = (4991 * __ROR4__(v507, 3) - 219010071) ^ v506;
        v509 = (24670 * __ROR4__(v508 - 133239679, 1) - __ROR4__(v508, 6)) ^ v507;
        v510 = (__ROL4__(v509, 14) + 2033 * __ROL4__(v509 - 1419157410, 3)) ^ v508;
        v511 = (4991 * __ROL4__(v510 - 1419157410, 15) - __ROR4__(v510, 14)) ^ v509;
        v478 += 8LL;
        v512 = (v511 >> 3) ^ (43881 * (v511 ^ 0x605E)) ^ v510;
        v1523 = v481 ^ v512;
        v481 = v489;
        v513 = v479 ^ __ROL4__(v512, 2) ^ (24670 * __ROL4__(v512 ^ 0x7F1137F, 4));
        v479 = v487;
        v1524 = v513 ^ v511;
        *(_BYTE *)(v478 - 12) = v513 ^ v511;
        v1524 = __ROR4__(v1524, 8);
        *(_BYTE *)(v478 - 8) = v1523;
        v1523 = __ROR4__(v1523, 8);
        *(_BYTE *)(v478 - 13) = v1524;
        v1524 = __ROR4__(v1524, 8);
        *(_BYTE *)(v478 - 9) = v1523;
        v1523 = __ROR4__(v1523, 8);
        *(_BYTE *)(v478 - 14) = v1524;
        v1524 = __ROR4__(v1524, 8);
        *(_BYTE *)(v478 - 10) = v1523;
        v1523 = __ROR4__(v1523, 8);
        *(_BYTE *)(v478 - 15) = v1524;
        *(_BYTE *)(v478 - 11) = v1523;
        v482 = __ROR4__(v1524, 8);
        v477 = __ROR4__(v1523, 8);
        v1524 = v482;
        v1523 = v477;
        --v483;
      }
      while ( v483 );
      v473 = v1439;
      v514 = 0LL;
      v86 = v1471;
      v515 = 0;
      v516 = 0LL;
      v517 = 0LL;
      do
      {
        v516 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v476[v514]), v516);
        v518 = _mm_loadu_si128((const __m128i *)&v476[v514 + 16]);
        v514 += 32LL;
        v519 = _mm_xor_si128(v518, v517);
        v517 = v519;
      }
      while ( v514 < 0x320 );
      v520 = _mm_xor_si128(v519, v516);
      v521 = _mm_xor_si128(v520, _mm_srli_si128(v520, 8));
      v522 = _mm_xor_si128(v521, _mm_srli_si128(v521, 4));
      v523 = _mm_xor_si128(v522, _mm_srli_si128(v522, 2));
      for ( jj = _mm_cvtsi128_si32(_mm_xor_si128(v523, _mm_srli_si128(v523, 1))); v514 < 0x338; ++v514 )
        jj ^= v476[v514];
      if ( jj == 64LL )
      {
        v1625 = v476;
        v1626 = 824LL;
        v476[823] = 0;
        memset(&unk_1400AA550, 0, 0x60uLL);
        if ( !*v476 )
        {
LABEL_782:
          if ( v1625 )
          {
            v536 = GetProcessHeap();
            HeapFree(v536, 0, v1625);
          }
          if ( v515 < 0 )
          {
            v537 = (HMODULE *)&unk_1400AA550;
            v538 = 4LL;
            do
            {
              if ( *v537 )
                FreeLibrary(*v537);
              v537 += 3;
              --v538;
            }
            while ( v538 );
            memset(&unk_1400AA550, 0, 0x60uLL);
            qword_1400A50D0 = 0LL;
            off_1400A5000[0] = sub_140073E00;
            off_1400A5008[0] = sub_140073E00;
            off_1400A5010[0] = sub_140073E00;
            off_1400A5018[0] = sub_140073E00;
            off_1400A5020[0] = sub_140073E00;
            off_1400A5028 = sub_140073E00;
            off_1400A5030[0] = sub_140073E00;
            off_1400A5038[0] = sub_140073E00;
            off_1400A5040[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
            off_1400A5048[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
            off_1400A5050[0] = sub_140073E00;
            off_1400A5058[0] = sub_140073E00;
            off_1400A5060[0] = sub_140073E00;
            off_1400A5068[0] = sub_140073E00;
            off_1400A5070[0] = sub_140073E00;
            off_1400A5078[0] = sub_140073E00;
            off_1400A5080[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
            off_1400A5088[0] = sub_140073E00;
            off_1400A5090[0] = sub_140073E00;
            off_1400A5098[0] = sub_140073E00;
            off_1400A50A0[0] = sub_140073E00;
            off_1400A50A8[0] = sub_140073E00;
            off_1400A50B0[0] = sub_140073E00;
            off_1400A50B8[0] = sub_140031D40;
            off_1400A50C0[0] = sub_140073E00;
            off_1400A50C8 = sub_140073E00;
            off_1400A50D8[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
            off_1400A50E0[0] = sub_140073E00;
            off_1400A50E8[0] = sub_140073E00;
            off_1400A50F0[0] = sub_140073E00;
            off_1400A50F8[0] = sub_140073E00;
            off_1400A5100[0] = sub_140073E00;
            off_1400A5108[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
            off_1400A5110[0] = sub_140073E00;
            off_1400A5118[0] = sub_140073E00;
            off_1400A5120[0] = sub_140073E00;
            off_1400A5128[0] = sub_140073E00;
            off_1400A5130[0] = sub_140073E00;
            v453 = v1475;
            off_1400A5138[0] = sub_140073E00;
            off_1400A5140[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
            off_1400A5148[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
            off_1400A5150 = UserMathErrorFunction;
            off_1400A5158[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
            off_1400A5160[0] = sub_140073E00;
            off_1400A5168 = sub_140073E00;
LABEL_792:
            v1760 = 0;
            v1784 = 0;
            _InterlockedExchange(&dword_1400AA9C0, 0);
            v1752 = 0;
            v1700 = 0LL;
            v1701 = 0LL;
            v1702 = 0LL;
            v1692 = 0LL;
            v1693 = 0LL;
            v1753 = 0;
            v1627 = 0LL;
            while ( _InterlockedCompareExchange(&dword_1400AA9C0, 1, 0) )
              ;
            v539 = dword_1400AA2A8;
            if ( dword_1400AA2A8 )
              goto LABEL_838;
            v1400 = 0;
            v1426 = 0;
            v1628 = 0LL;
            v1629 = 0LL;
            v540 = sub_140009BF0(824LL);
            v541 = (_BYTE *)v540;
            if ( v540 )
            {
              v542 = 0;
              v1526 = 0;
              v1525 = 0;
              v543 = v540 + 7;
              v544 = 0;
              v545 = (char *)&unk_140088312;
              v546 = -1;
              v547 = 0;
              v548 = 103LL;
              do
              {
                v549 = (unsigned __int8)*(v545 - 1);
                v550 = (unsigned __int8)*(v545 - 2);
                v551 = (unsigned __int8)v545[2];
                v545 += 8;
                v552 = (unsigned __int8)*(v545 - 7) | (((unsigned __int8)*(v545 - 8) | ((v549 | (v550 << 8)) << 8)) << 8);
                v553 = v552 ^ v547;
                v554 = (unsigned __int8)*(v545 - 3) | (((unsigned __int8)*(v545 - 4) | (((unsigned __int8)*(v545 - 5) | (v551 << 8)) << 8)) << 8);
                v555 = v553 ^ v542 ^ v554 ^ 0xAC987321;
                v556 = (__ROL4__(v555, 10) + 4991 * __ROL4__(v555 + 1419157410, 5)) ^ v553;
                v557 = (43881 * __ROR4__(v556 + 133239679, 9) - __ROL4__(v556, 2)) ^ v555;
                v558 = (24670 * v557 - (v557 >> 13) - 123127970) ^ v556;
                v559 = (2033 * __ROL4__(v558 ^ 0xAB69, 6) - __ROL4__(v558, 2)) ^ v557;
                v560 = (133239679 - (v559 ^ 0xAB69605E)) ^ v558;
                v561 = (43881 * (v560 ^ 0x137F)) ^ __ROR4__(v560, 6) ^ v559;
                v562 = (__ROL4__(v561, 2) + 24670 * __ROR4__(v561 + 133239679, 15)) ^ v560;
                v563 = (2033 * __ROR4__(v562 + 1419157410, 14) - __ROL4__(v562, 8)) ^ v561;
                v564 = __ROR4__(v563, 10) ^ (4991 * __ROR4__(v563 ^ 0xAB69605E, 12)) ^ v562;
                v565 = v563 ^ (v564 >> 10) ^ (43881 * (v564 ^ 0x7F1));
                v566 = (2033 * (__ROR4__(~v565, 5) + 24670)) ^ v564;
                v567 = v565 ^ (v566 - 2033) ^ 0xAB69605E;
                v568 = ((v567 >> 2) + 4991 * __ROL4__(v565 ^ (v566 - 2033) ^ 0xAB6967AF, 2)) ^ v566;
                v569 = (__ROL4__(v568, 7) + 43881 * __ROR4__(v568 - 133239679, 6)) ^ v567;
                v570 = (24670 * (v569 ^ 0x137F) + __ROR4__(v569, 9)) ^ v568;
                v571 = (__ROL4__(v570, 7) + 2033 * __ROL4__(v570 ^ 0xAB69, 5)) ^ v569;
                v572 = v570 ^ v571 ^ 0xAC987321;
                v573 = (4991 * __ROR4__(v572, 3) - 219010071) ^ v571;
                v574 = (24670 * __ROR4__(v573 - 133239679, 1) - __ROR4__(v573, 6)) ^ v572;
                v575 = (__ROL4__(v574, 14) + 2033 * __ROL4__(v574 - 1419157410, 3)) ^ v573;
                v576 = (4991 * __ROL4__(v575 - 1419157410, 15) - __ROR4__(v575, 14)) ^ v574;
                v543 += 8LL;
                v577 = (v576 >> 3) ^ (43881 * (v576 ^ 0x605E)) ^ v575;
                v1525 = v546 ^ v577;
                v546 = v554;
                v578 = v544 ^ __ROL4__(v577, 2) ^ (24670 * __ROL4__(v577 ^ 0x7F1137F, 4));
                v544 = v552;
                v1526 = v578 ^ v576;
                *(_BYTE *)(v543 - 12) = v578 ^ v576;
                v1526 = __ROR4__(v1526, 8);
                *(_BYTE *)(v543 - 8) = v1525;
                v1525 = __ROR4__(v1525, 8);
                *(_BYTE *)(v543 - 13) = v1526;
                v1526 = __ROR4__(v1526, 8);
                *(_BYTE *)(v543 - 9) = v1525;
                v1525 = __ROR4__(v1525, 8);
                *(_BYTE *)(v543 - 14) = v1526;
                v1526 = __ROR4__(v1526, 8);
                *(_BYTE *)(v543 - 10) = v1525;
                v1525 = __ROR4__(v1525, 8);
                *(_BYTE *)(v543 - 15) = v1526;
                *(_BYTE *)(v543 - 11) = v1525;
                v547 = __ROR4__(v1526, 8);
                v542 = __ROR4__(v1525, 8);
                v1526 = v547;
                v1525 = v542;
                --v548;
              }
              while ( v548 );
              v473 = v1439;
              v579 = 0LL;
              v86 = v1471;
              v580 = 0;
              v581 = 0LL;
              v582 = 0LL;
              do
              {
                v581 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v541[v579]), v581);
                v583 = _mm_loadu_si128((const __m128i *)&v541[v579 + 16]);
                v579 += 32LL;
                v584 = _mm_xor_si128(v583, v582);
                v582 = v584;
              }
              while ( v579 < 0x320 );
              v585 = _mm_xor_si128(v584, v581);
              v586 = _mm_xor_si128(v585, _mm_srli_si128(v585, 8));
              v587 = _mm_xor_si128(v586, _mm_srli_si128(v586, 4));
              v588 = _mm_xor_si128(v587, _mm_srli_si128(v587, 2));
              for ( kk = _mm_cvtsi128_si32(_mm_xor_si128(v588, _mm_srli_si128(v588, 1))); v579 < 0x338; ++v579 )
                kk ^= v541[v579];
              if ( kk == 64LL )
              {
                v1628 = v541;
                v1629 = 824LL;
                v541[823] = 0;
                memset(&unk_1400AA550, 0, 0x60uLL);
                if ( !*v541 )
                {
LABEL_829:
                  if ( v1628 )
                  {
                    v601 = GetProcessHeap();
                    HeapFree(v601, 0, v1628);
                  }
                  if ( v580 < 0 )
                  {
                    v602 = (HMODULE *)&unk_1400AA550;
                    v603 = 4LL;
                    do
                    {
                      if ( *v602 )
                        FreeLibrary(*v602);
                      v602 += 3;
                      --v603;
                    }
                    while ( v603 );
                    memset(&unk_1400AA550, 0, 0x60uLL);
                    qword_1400A50D0 = 0LL;
                    off_1400A5000[0] = sub_140073E00;
                    off_1400A5008[0] = sub_140073E00;
                    off_1400A5010[0] = sub_140073E00;
                    off_1400A5018[0] = sub_140073E00;
                    off_1400A5020[0] = sub_140073E00;
                    off_1400A5028 = sub_140073E00;
                    off_1400A5030[0] = sub_140073E00;
                    off_1400A5038[0] = sub_140073E00;
                    off_1400A5040[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                    off_1400A5048[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                    off_1400A5050[0] = sub_140073E00;
                    off_1400A5058[0] = sub_140073E00;
                    off_1400A5060[0] = sub_140073E00;
                    off_1400A5068[0] = sub_140073E00;
                    off_1400A5070[0] = sub_140073E00;
                    off_1400A5078[0] = sub_140073E00;
                    off_1400A5080[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                    off_1400A5088[0] = sub_140073E00;
                    off_1400A5090[0] = sub_140073E00;
                    off_1400A5098[0] = sub_140073E00;
                    off_1400A50A0[0] = sub_140073E00;
                    off_1400A50A8[0] = sub_140073E00;
                    off_1400A50B0[0] = sub_140073E00;
                    off_1400A50B8[0] = sub_140031D40;
                    off_1400A50C0[0] = sub_140073E00;
                    off_1400A50C8 = sub_140073E00;
                    off_1400A50D8[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                    off_1400A50E0[0] = sub_140073E00;
                    off_1400A50E8[0] = sub_140073E00;
                    off_1400A50F0[0] = sub_140073E00;
                    off_1400A50F8[0] = sub_140073E00;
                    off_1400A5100[0] = sub_140073E00;
                    off_1400A5108[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                    off_1400A5110[0] = sub_140073E00;
                    off_1400A5118[0] = sub_140073E00;
                    off_1400A5120[0] = sub_140073E00;
                    off_1400A5128[0] = sub_140073E00;
                    off_1400A5130[0] = sub_140073E00;
                    v453 = v1475;
                    off_1400A5138[0] = sub_140073E00;
                    off_1400A5140[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                    off_1400A5148[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                    off_1400A5150 = UserMathErrorFunction;
                    off_1400A5158[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                    off_1400A5160[0] = sub_140073E00;
                    off_1400A5168 = sub_140073E00;
LABEL_839:
                    _InterlockedExchange(&dword_1400AA9C0, 0);
                    memset(v1720, 0, sizeof(v1720));
                    v1690 = 0LL;
                    v1441 = v473 & 0xF;
                    LOWORD(v1752) = (v473 >> 4) & 0xF;
                    HIWORD(v1752) = (v473 >> 8) & 0xF;
                    v1753 = (v473 >> 12) & 0xF;
                    v1405 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50F8[0])(
                                      0LL,
                                      0LL,
                                      1027LL);
                    v1401 = -1;
                    if ( !v1405 )
                    {
                      v604 = GetLastError();
                      v605 = v604;
                      if ( v604 > 0 )
                        v605 = (unsigned __int16)v604 | 0x80070000;
                      if ( v605 >= 0 )
                        v605 = -2147467259;
LABEL_1231:
                      while ( _InterlockedCompareExchange(&dword_1400AA9C0, 1, 0) )
                        ;
                      v842 = dword_1400AA2A8;
                      if ( dword_1400AA2A8 > 0 )
                      {
                        --dword_1400AA2A8;
                        if ( v842 == 1 )
                        {
                          v843 = (HMODULE *)&unk_1400AA550;
                          v844 = 4LL;
                          do
                          {
                            if ( *v843 )
                              FreeLibrary(*v843);
                            v843 += 3;
                            --v844;
                          }
                          while ( v844 );
                          memset(&unk_1400AA550, 0, 0x60uLL);
                          qword_1400A50D0 = 0LL;
                          off_1400A5000[0] = sub_140073E00;
                          off_1400A5008[0] = sub_140073E00;
                          off_1400A5010[0] = sub_140073E00;
                          off_1400A5018[0] = sub_140073E00;
                          off_1400A5020[0] = sub_140073E00;
                          off_1400A5028 = sub_140073E00;
                          off_1400A5030[0] = sub_140073E00;
                          off_1400A5038[0] = sub_140073E00;
                          off_1400A5040[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5048[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5050[0] = sub_140073E00;
                          off_1400A5058[0] = sub_140073E00;
                          off_1400A5060[0] = sub_140073E00;
                          off_1400A5068[0] = sub_140073E00;
                          off_1400A5070[0] = sub_140073E00;
                          off_1400A5078[0] = sub_140073E00;
                          off_1400A5080[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5088[0] = sub_140073E00;
                          off_1400A5090[0] = sub_140073E00;
                          off_1400A5098[0] = sub_140073E00;
                          off_1400A50A0[0] = sub_140073E00;
                          off_1400A50A8[0] = sub_140073E00;
                          off_1400A50B0[0] = sub_140073E00;
                          off_1400A50B8[0] = sub_140031D40;
                          off_1400A50C0[0] = sub_140073E00;
                          off_1400A50C8 = sub_140073E00;
                          off_1400A50D8[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A50E0[0] = sub_140073E00;
                          off_1400A50E8[0] = sub_140073E00;
                          off_1400A50F0[0] = sub_140073E00;
                          off_1400A50F8[0] = sub_140073E00;
                          off_1400A5100[0] = sub_140073E00;
                          off_1400A5108[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5110[0] = sub_140073E00;
                          off_1400A5118[0] = sub_140073E00;
                          off_1400A5120[0] = sub_140073E00;
                          off_1400A5128[0] = sub_140073E00;
                          off_1400A5130[0] = sub_140073E00;
                          v453 = v1475;
                          off_1400A5138[0] = sub_140073E00;
                          off_1400A5140[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5148[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5150 = UserMathErrorFunction;
                          off_1400A5158[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5160[0] = sub_140073E00;
                          off_1400A5168 = sub_140073E00;
                        }
                      }
                      _InterlockedExchange(&dword_1400AA9C0, 0);
                      sub_140038C1C(&v1627);
                      if ( v605 < 0 )
                      {
LABEL_1434:
                        if ( v1720[1] )
                        {
                          v979 = -1LL;
                          do
                            v54 = *((_WORD *)v1720[1] + ++v979) == 0;
                          while ( !v54 );
                          memset(v1720[1], 0, 2 * v979 + 2);
                          sub_140038BF0(v1720[1]);
                          v1720[1] = 0LL;
                        }
                        if ( v1720[2] )
                        {
                          v980 = -1LL;
                          do
                            v54 = *((_WORD *)v1720[2] + ++v980) == 0;
                          while ( !v54 );
                          memset(v1720[2], 0, 2 * v980 + 2);
                          sub_140038BF0(v1720[2]);
                          v1720[2] = 0LL;
                        }
                        if ( v1720[3] )
                        {
                          v981 = -1LL;
                          do
                            v54 = *((_WORD *)v1720[3] + ++v981) == 0;
                          while ( !v54 );
                          memset(v1720[3], 0, 2 * v981 + 2);
                          sub_140038BF0(v1720[3]);
                          v1720[3] = 0LL;
                        }
                        if ( v1720[4] )
                        {
                          off_1400A5038[0]();
                          v1720[4] = 0LL;
                        }
                        if ( v1720[5] )
                        {
                          off_1400A5038[0]();
                          v1720[5] = 0LL;
                        }
                        if ( v1720[6] )
                        {
                          off_1400A5038[0]();
                          v1720[6] = 0LL;
                        }
                        v982 = 1LL;
                        while ( _InterlockedCompareExchange(&dword_1400AA9C0, 1, 0) )
                          ;
                        v983 = dword_1400AA2A8;
                        v376 = (HMODULE *)&unk_1400AA550;
                        v3 = 4LL;
                        if ( dword_1400AA2A8 > 0 )
                        {
                          --dword_1400AA2A8;
                          if ( v983 == 1 )
                          {
                            v984 = 4LL;
                            do
                            {
                              if ( *v376 )
                                FreeLibrary(*v376);
                              v376 += 3;
                              --v984;
                            }
                            while ( v984 );
                            v376 = (HMODULE *)&unk_1400AA550;
                            memset(&unk_1400AA550, 0, 0x60uLL);
                            qword_1400A50D0 = 0LL;
                            off_1400A5000[0] = sub_140073E00;
                            off_1400A5008[0] = sub_140073E00;
                            off_1400A5010[0] = sub_140073E00;
                            off_1400A5018[0] = sub_140073E00;
                            off_1400A5020[0] = sub_140073E00;
                            off_1400A5028 = sub_140073E00;
                            off_1400A5030[0] = sub_140073E00;
                            off_1400A5038[0] = sub_140073E00;
                            off_1400A5040[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5048[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5050[0] = sub_140073E00;
                            off_1400A5058[0] = sub_140073E00;
                            off_1400A5060[0] = sub_140073E00;
                            off_1400A5068[0] = sub_140073E00;
                            off_1400A5070[0] = sub_140073E00;
                            off_1400A5078[0] = sub_140073E00;
                            off_1400A5080[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5088[0] = sub_140073E00;
                            off_1400A5090[0] = sub_140073E00;
                            off_1400A5098[0] = sub_140073E00;
                            off_1400A50A0[0] = sub_140073E00;
                            off_1400A50A8[0] = sub_140073E00;
                            off_1400A50B0[0] = sub_140073E00;
                            off_1400A50B8[0] = sub_140031D40;
                            off_1400A50C0[0] = sub_140073E00;
                            off_1400A50C8 = sub_140073E00;
                            off_1400A50D8[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A50E0[0] = sub_140073E00;
                            off_1400A50E8[0] = sub_140073E00;
                            off_1400A50F0[0] = sub_140073E00;
                            off_1400A50F8[0] = sub_140073E00;
                            off_1400A5100[0] = sub_140073E00;
                            off_1400A5108[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5110[0] = sub_140073E00;
                            off_1400A5118[0] = sub_140073E00;
                            off_1400A5120[0] = sub_140073E00;
                            off_1400A5128[0] = sub_140073E00;
                            v453 = v1475;
                            off_1400A5130[0] = sub_140073E00;
                            off_1400A5138[0] = sub_140073E00;
                            off_1400A5140[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5148[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5150 = UserMathErrorFunction;
                            off_1400A5158[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5160[0] = sub_140073E00;
                            off_1400A5168 = sub_140073E00;
                          }
                        }
                        _InterlockedExchange(&dword_1400AA9C0, 0);
                        v1799 = dword_1400AA16C;
                        v985 = ((__int64 (__fastcall *)(__int64))off_1400A5098[0])(v982);
                        v1750[0] = 0;
                        v1461 = v985 - qword_1400AA2A0;
                        memset(&v1750[2], 0, 0x38uLL);
                        while ( _InterlockedCompareExchange(&dword_1400AA9C0, 1, 0) )
                          ;
                        v986 = dword_1400AA2A8;
                        if ( dword_1400AA2A8 )
                          goto LABEL_1508;
                        v1385 = 0;
                        v1448 = 0;
                        v1647 = 0LL;
                        v1648 = 0LL;
                        v987 = (const WCHAR *)sub_140009BF0(824LL);
                        lpModuleName = v987;
                        if ( v987 )
                        {
                          v988 = 0;
                          v1537 = 0;
                          v989 = -1;
                          v1538 = 0;
                          v990 = 0;
                          v991 = (char *)v987 + 7;
                          v992 = 0;
                          v993 = (char *)&unk_140088312;
                          v994 = 103LL;
                          do
                          {
                            v995 = (unsigned __int8)*(v993 - 1);
                            v996 = (unsigned __int8)*(v993 - 2);
                            v997 = (unsigned __int8)v993[2];
                            v993 += 8;
                            v998 = (unsigned __int8)*(v993 - 7) | (((unsigned __int8)*(v993 - 8) | ((v995 | (v996 << 8)) << 8)) << 8);
                            v999 = v998 ^ v992;
                            v1000 = (unsigned __int8)*(v993 - 3) | (((unsigned __int8)*(v993 - 4) | (((unsigned __int8)*(v993 - 5) | (v997 << 8)) << 8)) << 8);
                            v1001 = v999 ^ v1000 ^ v990 ^ 0xAC987321;
                            v1002 = (__ROL4__(v1001, 10) + 4991 * __ROL4__(v1001 + 1419157410, 5)) ^ v999;
                            v1003 = (43881 * __ROR4__(v1002 + 133239679, 9) - __ROL4__(v1002, 2)) ^ v1001;
                            v1004 = (24670 * v1003 - (v1003 >> 13) - 123127970) ^ v1002;
                            v1005 = (2033 * __ROL4__(v1004 ^ 0xAB69, 6) - __ROL4__(v1004, 2)) ^ v1003;
                            v1006 = (133239679 - (v1005 ^ 0xAB69605E)) ^ v1004;
                            v1007 = (43881 * (v1006 ^ 0x137F)) ^ __ROR4__(v1006, 6) ^ v1005;
                            v1008 = (__ROL4__(v1007, 2) + 24670 * __ROR4__(v1007 + 133239679, 15)) ^ v1006;
                            v1009 = (2033 * __ROR4__(v1008 + 1419157410, 14) - __ROL4__(v1008, 8)) ^ v1007;
                            v1010 = __ROR4__(v1009, 10) ^ (4991 * __ROR4__(v1009 ^ 0xAB69605E, 12)) ^ v1008;
                            v1011 = (v1010 >> 10) ^ (43881 * (v1010 ^ 0x7F1)) ^ v1009;
                            v1012 = (2033 * (__ROR4__(~v1011, 5) + 24670)) ^ v1010;
                            v1013 = v1011 ^ (v1012 - 2033) ^ 0xAB69605E;
                            v1014 = ((v1013 >> 2) + 4991 * __ROL4__(v1011 ^ (v1012 - 2033) ^ 0xAB6967AF, 2)) ^ v1012;
                            v1015 = (__ROL4__(v1014, 7) + 43881 * __ROR4__(v1014 - 133239679, 6)) ^ v1013;
                            v1016 = (24670 * (v1015 ^ 0x137F) + __ROR4__(v1015, 9)) ^ v1014;
                            v1017 = (__ROL4__(v1016, 7) + 2033 * __ROL4__(v1016 ^ 0xAB69, 5)) ^ v1015;
                            v1018 = v1016 ^ v1017 ^ 0xAC987321;
                            v1019 = (4991 * __ROR4__(v1018, 3) - 219010071) ^ v1017;
                            v1020 = (24670 * __ROR4__(v1019 - 133239679, 1) - __ROR4__(v1019, 6)) ^ v1018;
                            v1021 = (__ROL4__(v1020, 14) + 2033 * __ROL4__(v1020 - 1419157410, 3)) ^ v1019;
                            v1022 = (4991 * __ROL4__(v1021 - 1419157410, 15) - __ROR4__(v1021, 14)) ^ v1020;
                            v991 += 8;
                            v1023 = (v1022 >> 3) ^ (43881 * (v1022 ^ 0x605E)) ^ v1021;
                            v1537 = v989 ^ v1023;
                            v989 = v1000;
                            v1024 = v988 ^ __ROL4__(v1023, 2) ^ (24670 * __ROL4__(v1023 ^ 0x7F1137F, 4));
                            v988 = v998;
                            v1538 = v1024 ^ v1022;
                            *(v991 - 12) = v1024 ^ v1022;
                            v1538 = __ROR4__(v1538, 8);
                            *(v991 - 8) = v1537;
                            v1537 = __ROR4__(v1537, 8);
                            *(v991 - 13) = v1538;
                            v1538 = __ROR4__(v1538, 8);
                            *(v991 - 9) = v1537;
                            v1537 = __ROR4__(v1537, 8);
                            *(v991 - 14) = v1538;
                            v1538 = __ROR4__(v1538, 8);
                            *(v991 - 10) = v1537;
                            v1537 = __ROR4__(v1537, 8);
                            *(v991 - 15) = v1538;
                            *(v991 - 11) = v1537;
                            v992 = __ROR4__(v1538, 8);
                            v990 = __ROR4__(v1537, 8);
                            v1538 = v992;
                            v1537 = v990;
                            --v994;
                          }
                          while ( v994 );
                          v86 = v1471;
                          v1025 = 0LL;
                          v1026 = lpModuleName;
                          v1027 = 0;
                          v1028 = 0LL;
                          v1029 = 0LL;
                          do
                          {
                            v1028 = _mm_xor_si128(
                                      _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v1025)),
                                      v1028);
                            v1030 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v1025 + 16));
                            v1025 += 32LL;
                            v1031 = _mm_xor_si128(v1030, v1029);
                            v1029 = v1031;
                          }
                          while ( v1025 < 0x320 );
                          v1032 = _mm_xor_si128(v1028, v1031);
                          v1033 = _mm_xor_si128(v1032, _mm_srli_si128(v1032, 8));
                          v1034 = _mm_xor_si128(v1033, _mm_srli_si128(v1033, 4));
                          v1035 = _mm_xor_si128(v1034, _mm_srli_si128(v1034, 2));
                          for ( mm = _mm_cvtsi128_si32(_mm_xor_si128(v1035, _mm_srli_si128(v1035, 1)));
                                v1025 < 0x338;
                                ++v1025 )
                          {
                            mm ^= *((_BYTE *)lpModuleName + v1025);
                          }
                          if ( mm == 64LL )
                          {
                            v1647 = (LPVOID)lpModuleName;
                            v376 = (HMODULE *)&unk_1400AA550;
                            v1648 = 824LL;
                            *((_BYTE *)lpModuleName + 823) = 0;
                            memset(&unk_1400AA550, 0, 0x60uLL);
                            if ( *(_BYTE *)v1026 )
                            {
                              while ( 1 )
                              {
                                v1037 = v1026;
                                v1038 = -1LL;
                                do
                                  v54 = v1026[++v1038] == 0;
                                while ( !v54 );
                                v1039 = &v1026[v1038];
                                v1040 = (char *)&unk_1400AA550 + 24 * v1448;
                                if ( !GetModuleHandleExW(0, v1037, (HMODULE *)v1040) )
                                  break;
                                v1027 = 0;
                                if ( **(_WORD **)v1040 == 23117 )
                                {
                                  v1041 = *(int *)(*(_QWORD *)v1040 + 60LL);
                                  if ( (unsigned int)v1041 < 0x10000000 )
                                  {
                                    v1042 = *(_QWORD *)v1040 + v1041;
                                    if ( v1042 >= *(_QWORD *)v1040 )
                                    {
                                      if ( *(_DWORD *)v1042 == 17744 )
                                      {
                                        if ( ((*(_WORD *)(v1042 + 24) - 267) & 0xFEFF) != 0 )
                                        {
                                          v1027 = -1073741811;
                                        }
                                        else
                                        {
                                          *(_QWORD *)(v1040 + 12) = *(_QWORD *)(v1042 + 136);
                                          *((_DWORD *)v1040 + 2) = *(_DWORD *)(v1042 + 80);
                                        }
                                      }
                                      else
                                      {
                                        v1027 = -1073741701;
                                      }
                                    }
                                    else
                                    {
                                      v1027 = -1073741701;
                                    }
                                  }
                                  else
                                  {
                                    v1027 = -1073741701;
                                  }
                                }
                                else
                                {
                                  v1027 = -1073741701;
                                }
                                v1043 = *(_DWORD *)(v1039 + 1);
                                v1044 = 0;
                                v1026 = v1039 + 3;
                                v1777 = v1043;
                                for ( nn = 0; v1044 < v1777; nn = v1044 )
                                {
                                  v1045 = (const CHAR *)v1026;
                                  v1046 = -1LL;
                                  do
                                    ++v1046;
                                  while ( *((_BYTE *)v1026 + v1046) );
                                  v1026 = (LPCWSTR)((char *)v1026 + v1046 + 1);
                                  if ( v1027 >= 0 )
                                  {
                                    v1047 = GetProcAddress(*(HMODULE *)v1040, v1045);
                                    if ( !v1047 )
                                      goto LABEL_1495;
                                    off_1400A5000[v1385] = v1047;
                                    v1044 = nn;
                                  }
                                  ++v1385;
                                  ++v1044;
                                }
                                ++v1448;
                                if ( !*(_BYTE *)v1026 )
                                  goto LABEL_1495;
                              }
                              v1027 = -1073741702;
LABEL_1495:
                              v376 = (HMODULE *)&unk_1400AA550;
                            }
                            goto LABEL_1496;
                          }
                          sub_140038BF0(lpModuleName);
                          v376 = (HMODULE *)&unk_1400AA550;
                        }
                        v1027 = -1073741702;
LABEL_1496:
                        if ( v1647 )
                        {
                          v1048 = GetProcessHeap();
                          HeapFree(v1048, 0, v1647);
                        }
                        v64 = v1027 < 0;
                        v3 = 4LL;
                        if ( v64 )
                        {
                          v1049 = 4LL;
                          do
                          {
                            if ( *v376 )
                              FreeLibrary(*v376);
                            v376 += 3;
                            --v1049;
                          }
                          while ( v1049 );
                          v376 = (HMODULE *)&unk_1400AA550;
                          memset(&unk_1400AA550, 0, 0x60uLL);
                          qword_1400A50D0 = 0LL;
                          off_1400A5000[0] = sub_140073E00;
                          off_1400A5008[0] = sub_140073E00;
                          off_1400A5010[0] = sub_140073E00;
                          off_1400A5018[0] = sub_140073E00;
                          off_1400A5020[0] = sub_140073E00;
                          off_1400A5028 = sub_140073E00;
                          off_1400A5030[0] = sub_140073E00;
                          off_1400A5038[0] = sub_140073E00;
                          off_1400A5040[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5048[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5050[0] = sub_140073E00;
                          off_1400A5058[0] = sub_140073E00;
                          off_1400A5060[0] = sub_140073E00;
                          off_1400A5068[0] = sub_140073E00;
                          off_1400A5070[0] = sub_140073E00;
                          off_1400A5078[0] = sub_140073E00;
                          off_1400A5080[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5088[0] = sub_140073E00;
                          off_1400A5090[0] = sub_140073E00;
                          off_1400A5098[0] = sub_140073E00;
                          off_1400A50A0[0] = sub_140073E00;
                          off_1400A50A8[0] = sub_140073E00;
                          off_1400A50B0[0] = sub_140073E00;
                          off_1400A50B8[0] = sub_140031D40;
                          off_1400A50C0[0] = sub_140073E00;
                          off_1400A50C8 = sub_140073E00;
                          off_1400A50D8[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A50E0[0] = sub_140073E00;
                          off_1400A50E8[0] = sub_140073E00;
                          off_1400A50F0[0] = sub_140073E00;
                          off_1400A50F8[0] = sub_140073E00;
                          off_1400A5100[0] = sub_140073E00;
                          off_1400A5108[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5110[0] = sub_140073E00;
                          off_1400A5118[0] = sub_140073E00;
                          off_1400A5120[0] = sub_140073E00;
                          off_1400A5128[0] = sub_140073E00;
                          v453 = v1475;
                          off_1400A5130[0] = sub_140073E00;
                          off_1400A5138[0] = sub_140073E00;
                          off_1400A5140[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5148[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5150 = UserMathErrorFunction;
                          off_1400A5158[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                          off_1400A5160[0] = sub_140073E00;
                          off_1400A5168 = sub_140073E00;
                          goto LABEL_1509;
                        }
                        v986 = dword_1400AA2A8;
                        v453 = v1475;
LABEL_1508:
                        dword_1400AA2A8 = v986 + 1;
LABEL_1509:
                        _InterlockedExchange(&dword_1400AA9C0, 0);
                        v1750[2] = v1461;
                        v1750[0] = 1;
                        v1750[4] = 1;
                        v1750[10] = 1;
                        v1750[8] = 1;
                        v1750[12] = 1;
                        v1750[14] = v1799;
                        v1750[6] = -1721306479;
                        ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *))qword_1400A50D0)(
                          0LL,
                          8225LL,
                          4LL,
                          v1750);
                        while ( _InterlockedCompareExchange(&dword_1400AA9C0, 1, 0) )
                          ;
                        v1050 = dword_1400AA2A8;
                        if ( dword_1400AA2A8 > 0 )
                        {
                          --dword_1400AA2A8;
                          if ( v1050 == 1 )
                          {
                            v1051 = 4LL;
                            do
                            {
                              if ( *v376 )
                                FreeLibrary(*v376);
                              v376 += 3;
                              --v1051;
                            }
                            while ( v1051 );
                            v376 = (HMODULE *)&unk_1400AA550;
                            memset(&unk_1400AA550, 0, 0x60uLL);
                            qword_1400A50D0 = 0LL;
                            off_1400A5000[0] = sub_140073E00;
                            off_1400A5008[0] = sub_140073E00;
                            off_1400A5010[0] = sub_140073E00;
                            off_1400A5018[0] = sub_140073E00;
                            off_1400A5020[0] = sub_140073E00;
                            off_1400A5028 = sub_140073E00;
                            off_1400A5030[0] = sub_140073E00;
                            off_1400A5038[0] = sub_140073E00;
                            off_1400A5040[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5048[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5050[0] = sub_140073E00;
                            off_1400A5058[0] = sub_140073E00;
                            off_1400A5060[0] = sub_140073E00;
                            off_1400A5068[0] = sub_140073E00;
                            off_1400A5070[0] = sub_140073E00;
                            off_1400A5078[0] = sub_140073E00;
                            off_1400A5080[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5088[0] = sub_140073E00;
                            off_1400A5090[0] = sub_140073E00;
                            off_1400A5098[0] = sub_140073E00;
                            off_1400A50A0[0] = sub_140073E00;
                            off_1400A50A8[0] = sub_140073E00;
                            off_1400A50B0[0] = sub_140073E00;
                            off_1400A50B8[0] = sub_140031D40;
                            off_1400A50C0[0] = sub_140073E00;
                            off_1400A50C8 = sub_140073E00;
                            off_1400A50D8[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A50E0[0] = sub_140073E00;
                            off_1400A50E8[0] = sub_140073E00;
                            off_1400A50F0[0] = sub_140073E00;
                            off_1400A50F8[0] = sub_140073E00;
                            off_1400A5100[0] = sub_140073E00;
                            off_1400A5108[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5110[0] = sub_140073E00;
                            off_1400A5118[0] = sub_140073E00;
                            off_1400A5120[0] = sub_140073E00;
                            off_1400A5128[0] = sub_140073E00;
                            v453 = v1475;
                            off_1400A5130[0] = sub_140073E00;
                            off_1400A5138[0] = sub_140073E00;
                            off_1400A5140[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5148[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5150 = UserMathErrorFunction;
                            off_1400A5158[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
                            off_1400A5160[0] = sub_140073E00;
                            off_1400A5168 = sub_140073E00;
                          }
                        }
                        _InterlockedExchange(&dword_1400AA9C0, 0);
                        ((void (__fastcall *)(_QWORD, __int64))off_1400A5160[0])(0LL, v453);
                        v1414 = (void *)v1481;
LABEL_726:
                        sub_140073E1C(&v1624);
                        if ( !v1532 )
                          goto LABEL_447;
                        v1539 = 0;
                        v1685 = 0LL;
                        v454 = 0LL;
                        v1686 = 0LL;
                        v455 = 0LL;
                        v1695 = 0LL;
                        v1696 = 0LL;
                        v1649 = &unk_1400A7A40;
                        v1650 = 160LL;
                        v456 = GetProcessHeap();
                        v457 = HeapAlloc(v456, 8u, 0xA0uLL);
                        v1456 = v457;
                        v458 = (const WCHAR *)v457;
                        if ( !v457 )
                          goto LABEL_1934;
                        memcpy(v457, v1649, v1650);
                        v459 = (unsigned int)v1650;
                        v1651 = &unk_1400A7980;
                        v454 = (WCHAR *)v458;
                        lpModuleName = v458;
                        v1652 = 8LL;
                        v460 = GetProcessHeap();
                        v461 = (char *)HeapAlloc(v460, 8u, 8uLL);
                        v1484 = v461;
                        v462 = v461;
                        if ( !v461 )
                        {
                          v455 = 0LL;
                          goto LABEL_1934;
                        }
                        memcpy(v461, v1651, v1652);
                        v463 = v1652;
                        v1489 = v462;
                        v1540 = 0;
                        v1653 = __rdtsc();
                        if ( (int)sub_14000183C(4u, 4, &v1541) < 0 )
                          goto LABEL_1541;
                        v1542 = v1541;
                        if ( (int)sub_14000183C(0, v1541, (int *)&v1540) < 0 )
                          goto LABEL_1541;
                        if ( (int)sub_14000183C(4u, v459, &v1543) < 0 )
                          goto LABEL_1541;
                        v1542 = v1543;
                        if ( (int)sub_14000183C(v1540, v1543, (int *)&v1540) < 0 )
                          goto LABEL_1541;
                        if ( (int)sub_14000183C(4u, v463, &v1544) < 0 )
                          goto LABEL_1541;
                        v1542 = v1544;
                        if ( (int)sub_14000183C(v1540, v1544, (int *)&v1540) < 0 )
                          goto LABEL_1541;
                        if ( (int)sub_14000183C(4u, 8, &v1545) < 0 )
                          goto LABEL_1541;
                        v1542 = v1545;
                        if ( (int)sub_14000183C(v1540, v1545, (int *)&v1540) < 0 )
                          goto LABEL_1541;
                        HIDWORD(v1685) = v1540;
                        v464 = v1540;
                        v465 = GetProcessHeap();
                        v466 = HeapAlloc(v465, 8u, v464);
                        v467 = v466;
                        if ( !v466 )
                          goto LABEL_1541;
                        v1686 = v466;
                        v1546 = 4;
                        LODWORD(v1685) = 0;
                        if ( (int)sub_140001858((unsigned __int64)v466, 4LL, (__int64 *)&v1697) < 0 )
                          goto LABEL_1541;
                        if ( v467 + 2 > (_DWORD *)((char *)v467 + HIDWORD(v1685)) )
                          goto LABEL_1541;
                        v469 = v1697;
                        *v467 = v468;
                        *v469 = v1546;
                        v470 = v1685 + 1;
                        LODWORD(v1685) = v1685 + 1;
                        if ( !(_DWORD)v459 )
                          goto LABEL_1541;
                        if ( v1686 )
                        {
                          v1052 = (int *)v1686;
                          v1654 = (int *)v1686;
                          if ( v470 )
                          {
                            while ( (int)sub_14000183C(v468, *v1052, (int *)&v1549) >= 0 )
                            {
                              v1548 = v1549;
                              if ( (int)sub_140001858((unsigned __int64)v1052, v1549, (__int64 *)&v1654) < 0 )
                                break;
                              v1052 = v1654;
                              if ( v1053 + 1 >= v1054 )
                                goto LABEL_1523;
                            }
                            goto LABEL_1541;
                          }
LABEL_1523:
                          if ( (int)sub_140001858((unsigned __int64)v1052, v468, (__int64 *)&v1698) < 0
                            || (char *)v1052 + v459 + 4 > (char *)v1686 + HIDWORD(v1685) )
                          {
                            goto LABEL_1541;
                          }
                          v1055 = v1698;
                          *v1052 = v459;
                          memcpy(v1055, v1456, v459);
                          v471 = 4LL;
                        }
                        else
                        {
                          if ( (int)sub_14000183C(v468, v459, (int *)&v1547) < 0 )
                            goto LABEL_1541;
                          v1548 = v1547;
                          if ( (int)sub_14000183C(HIDWORD(v1685), v1547, (int *)&v1685 + 1) < 0 )
                          {
                            v454 = (WCHAR *)lpModuleName;
                            v455 = v1489;
LABEL_1934:
                            v1363 = v1686;
                            v1685 = 0LL;
                            if ( v1686 )
                            {
                              v1364 = GetProcessHeap();
                              HeapFree(v1364, 0, v1363);
                              v1686 = 0LL;
                            }
                            v1365 = v1696;
                            v1695 = 0LL;
                            if ( v1696 )
                            {
                              v1366 = GetProcessHeap();
                              HeapFree(v1366, 0, v1365);
                              v1696 = 0LL;
                            }
                            if ( v454 )
                            {
                              v1367 = GetProcessHeap();
                              HeapFree(v1367, 0, v454);
                            }
                            if ( v455 )
                            {
                              v1368 = GetProcessHeap();
                              HeapFree(v1368, 0, v455);
                            }
                            goto LABEL_446;
                          }
                        }
                        v1056 = v1685 + 1;
                        LODWORD(v1685) = v1685 + 1;
                        if ( !v463 )
                          goto LABEL_1541;
                        if ( v1686 )
                        {
                          v1058 = (int *)v1686;
                          v1655 = (int *)v1686;
                          if ( v1056 )
                          {
                            while ( (int)sub_14000183C(v471, *v1058, (int *)&v1552) >= 0 )
                            {
                              v1551 = v1552;
                              if ( (int)sub_140001858(v1059, v1552, (__int64 *)&v1655) < 0 )
                                break;
                              v1058 = v1655;
                              if ( v1060 + 1 >= v1056 )
                                goto LABEL_1535;
                            }
                            goto LABEL_1541;
                          }
LABEL_1535:
                          if ( (int)sub_140001858((unsigned __int64)v1058, v471, (__int64 *)&v1683) < 0
                            || (char *)v1061 + v463 + 4 > (char *)v1686 + HIDWORD(v1685) )
                          {
                            goto LABEL_1541;
                          }
                          v1062 = v1484;
                          v1063 = v1683;
                          *v1061 = v463;
                          memcpy(v1063, v1062, v463);
                          v1057 = 4LL;
                        }
                        else
                        {
                          if ( (int)sub_14000183C(v471, v463, (int *)&v1550) < 0 )
                            goto LABEL_1541;
                          v1551 = v1550;
                          if ( (int)sub_14000183C(HIDWORD(v1685), v1550, (int *)&v1685 + 1) < 0 )
                          {
                            v454 = (WCHAR *)lpModuleName;
                            v455 = v1489;
                            goto LABEL_1934;
                          }
                        }
                        v1064 = v1685 + 1;
                        LODWORD(v1685) = v1685 + 1;
                        v1656 = v1653;
                        if ( v1686 )
                        {
                          v1066 = (int *)v1686;
                          v1657 = (int *)v1686;
                          if ( v1064 )
                          {
                            while ( (int)sub_14000183C(v1057, *v1066, (int *)&v1555) >= 0 )
                            {
                              v1554 = v1555;
                              if ( (int)sub_140001858(v1067, v1555, (__int64 *)&v1657) < 0 )
                                break;
                              v1066 = v1657;
                              if ( v1068 + 1 >= v1064 )
                                goto LABEL_1546;
                            }
                            goto LABEL_1541;
                          }
LABEL_1546:
                          if ( (int)sub_140001858((unsigned __int64)v1066, v1057, (__int64 *)&v1684) < 0
                            || v1069 + 3 > (_DWORD *)((char *)v1686 + HIDWORD(v1685)) )
                          {
                            goto LABEL_1541;
                          }
                          v1070 = v1684;
                          *v1069 = 8;
                          *v1070 = v1656;
                        }
                        else
                        {
                          if ( (int)sub_14000183C(v1057, 8, (int *)&v1553) < 0 )
                            goto LABEL_1541;
                          v1554 = v1553;
                          if ( (int)sub_14000183C(HIDWORD(v1685), v1553, (int *)&v1685 + 1) < 0 )
                            goto LABEL_1541;
                        }
                        LODWORD(v1685) = v1685 + 1;
                        if ( (int)sub_14000183C(v1065, v1065, &v1556) >= 0 )
                        {
                          v1072 = v1556;
                          v1557 = v1556;
                          v1558 = v1556;
                          if ( (int)sub_14000183C(v1071, 8, &v1559) >= 0 )
                          {
                            v1557 = v1559;
                            if ( (int)sub_14000183C(v1072, v1559, &v1558) >= 0 )
                            {
                              v1800 = v1558;
                              v1073 = 0LL;
                              v1462 = 0LL;
                              v1658 = 0LL;
                              v1484 = 0LL;
                              v1778 = 0;
                              v1483 = 0LL;
                              v1560 = 0;
                              v1476 = 0LL;
                              v1482 = 0LL;
                              v1577 = 0;
                              v1659 = __rdtsc();
                              v1562 = 8;
                              v1074 = sub_14000183C(8u, SHIDWORD(v1685), (int *)&v1562);
                              if ( v1074 >= 0 )
                              {
                                v1077 = (v1562 + 7) & 0xFFFFFFF8;
                                if ( v1077 >= v1562 )
                                {
                                  v1562 = (v1562 + 7) & 0xFFFFFFF8;
                                  v1078 = v1077;
                                  v1079 = GetProcessHeap();
                                  v1080 = HeapAlloc(v1079, 8u, v1078);
                                  if ( v1080 )
                                  {
                                    v1660 = v1080;
                                    *v1080 = v1685;
                                    v1074 = sub_140001858((unsigned __int64)v1080, 4LL, (__int64 *)&v1660);
                                    if ( v1074 >= 0 )
                                    {
                                      v1082 = v1660;
                                      *(_DWORD *)v1660 = HIDWORD(v1685);
                                      v1074 = sub_140001858((unsigned __int64)v1082, v1081, (__int64 *)&v1660);
                                      if ( v1074 >= 0 )
                                      {
                                        *(_QWORD *)((char *)v1080 + v1562 - 8) = v1659;
                                        memcpy(v1660, v1686, HIDWORD(v1685));
                                        v1075 = v1562;
                                        v1076 = 0LL;
                                        v1462 = (unsigned __int8 *)v1080;
                                        goto LABEL_1563;
                                      }
                                    }
                                    v1083 = GetProcessHeap();
                                    HeapFree(v1083, 0, v1080);
                                  }
                                  else
                                  {
                                    v1074 = -1073741801;
                                  }
                                  v1076 = 0LL;
                                  v1075 = 0;
                                }
                                else
                                {
                                  v1074 = -1073741675;
                                }
                              }
                              v1080 = 0LL;
LABEL_1563:
                              v1084 = v1074 | 0x10000000;
                              if ( v1084 < 0 )
                              {
                                v1203 = 0LL;
                                v1182 = 0LL;
                                goto LABEL_1889;
                              }
                              v1661 = 0LL;
                              v1662 = 0LL;
                              v1663 = 0LL;
                              v1664 = 0LL;
                              v1665 = 0LL;
                              v1666 = 0LL;
                              if ( !v1462 )
                              {
                                v1085 = -1073741811;
                                goto LABEL_1624;
                              }
                              v1086 = v1075;
                              v1467 = v1075;
                              if ( v1075 )
                              {
                                v1411 = (char *)sub_140009BF0(v1075 + 8LL);
                                v1087 = v1411;
                                if ( v1411 )
                                {
                                  v1088 = 0;
                                  v1089 = 0LL;
                                  v1386 = 0;
                                  if ( v1086 )
                                  {
                                    if ( v1086 >= 0x20 )
                                    {
                                      v1090 = 0LL;
                                      v1091 = 0LL;
                                      do
                                      {
                                        v1090 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1462[v1089]), v1090);
                                        v1092 = _mm_loadu_si128((const __m128i *)&v1462[v1089 + 16]);
                                        v1089 += 32LL;
                                        v1093 = _mm_xor_si128(v1092, v1091);
                                        v1091 = v1093;
                                      }
                                      while ( v1089 < (v1086 & 0xFFFFFFE0) );
                                      v1094 = _mm_xor_si128(v1090, v1093);
                                      v1095 = _mm_xor_si128(v1094, _mm_srli_si128(v1094, 8));
                                      v1096 = _mm_xor_si128(v1095, _mm_srli_si128(v1095, 4));
                                      v1097 = _mm_xor_si128(v1096, _mm_srli_si128(v1096, 2));
                                      v1088 = _mm_cvtsi128_si32(_mm_xor_si128(v1097, _mm_srli_si128(v1097, 1)));
                                      v1386 = v1088;
                                    }
                                    if ( v1089 < v1086 )
                                    {
                                      do
                                        v1088 ^= v1462[v1089++];
                                      while ( v1089 < v1086 );
                                      v1386 = v1088;
                                    }
                                  }
                                  v1723 = 0xC81ECB17B1B54A58uLL;
                                  v1481 = (__int64)v1411;
                                  v1098 = -1;
                                  v1563 = 0;
                                  v1099 = v1462;
                                  v1564 = -1;
                                  v1100 = v1411;
                                  v1449 = 0;
                                  v1101 = 0;
                                  v1480 = 0;
                                  v1102 = v1086 & 7;
                                  if ( (v1086 & 7) != 0 )
                                  {
                                    v1103 = 0;
                                    v1104 = 0;
                                    v1105 = 0;
                                    v1106 = 56;
                                    do
                                    {
                                      v1107 = v1099 + 1;
                                      v1108 = *v1099;
                                      if ( v1105 >= 4 )
                                        v1103 |= v1108 << v1106;
                                      else
                                        v1104 |= v1108 << (v1106 - 32);
                                      ++v1105;
                                      v1106 -= 8;
                                      v1099 = v1107;
                                    }
                                    while ( v1105 < (int)v1102 );
                                    v1100 = (_BYTE *)v1481;
                                    v1480 = v1104;
                                    v1449 = v1103;
                                    v1109 = 0;
                                    v1101 = v1104 ^ 0xB17A307A;
                                    v1110 = v1103 ^ 0x42F6B18D;
                                    v1563 = v1101;
                                    v1564 = v1103 ^ 0x42F6B18D;
                                    if ( (v1086 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v1109 >= 4 )
                                        {
                                          v1110 = __ROL4__(v1110, 8);
                                          v1111 = v1110;
                                        }
                                        else
                                        {
                                          v1101 = __ROL4__(v1101, 8);
                                          v1111 = v1101;
                                        }
                                        ++v1109;
                                        *v1100++ = v1111;
                                      }
                                      while ( v1109 < (int)v1102 );
                                      v1101 = v1563;
                                      v1110 = v1564;
                                    }
                                    if ( v1102 <= 4 )
                                    {
                                      v1564 = 0;
                                      v1098 = 0;
                                      if ( v1102 < 4 )
                                      {
                                        v1101 = v1101 >> (8 * (4 - v1102)) << (8 * (4 - v1102));
                                        v1563 = v1101;
                                      }
                                    }
                                    else
                                    {
                                      v1098 = v1110 >> (8 * (8 - v1102)) << (8 * (8 - v1102));
                                      v1564 = v1098;
                                    }
                                    v1087 = v1411;
                                  }
                                  v1481 = v1086 >> 3;
                                  if ( v1086 >> 3 )
                                  {
                                    v1112 = HIDWORD(v1723);
                                    v1113 = v1099 + 2;
                                    v1114 = v1481;
                                    v1115 = v1449;
                                    v1116 = v1480;
                                    v1763 = WORD1(v1723);
                                    v1788 = WORD2(v1723);
                                    v1117 = HIWORD(HIDWORD(v1723));
                                    v1118 = HIDWORD(v1723) ^ 0xB1B54A58;
                                    v1396 = v1100 + 7;
                                    do
                                    {
                                      v1119 = v1113[1] | ((*v1113 | ((*(v1113 - 1) | (*(v1113 - 2) << 8)) << 8)) << 8);
                                      v1120 = v1113[5] | ((v1113[4] | ((v1113[3] | (v1113[2] << 8)) << 8)) << 8);
                                      v1481 = (__int64)(v1113 + 8);
                                      v1121 = v1120 ^ v1098;
                                      v1122 = v1112 ^ v1101 ^ v1119 ^ (v1121 - 19032);
                                      v1123 = (__ROR4__(v1122, 7)
                                             + WORD1(v1723) * __ROR4__(v1101 ^ v1119 ^ (v1121 - 19032), 15)) ^ v1121;
                                      v1124 = (v1788 * __ROR4__(v1123 - 1313519016, 9) - __ROR4__(v1123, 10)) ^ v1122;
                                      v1125 = (__ROL4__(v1124, 5) + v1117 * __ROL4__(v1788 ^ v1124, 4)) ^ v1123;
                                      v1126 = (v1112 - (v1125 ^ 0xB1B54A58)) ^ v1124;
                                      v1127 = (WORD1(v1723) * (v1126 - 19032) - (v1126 >> 6)) ^ v1125;
                                      v1128 = (19032 * (v1788 ^ __ROR4__(v1127, 15))) ^ v1126;
                                      v1129 = (v1788 * (v1117 + __ROR4__(~v1128, 3))) ^ v1127;
                                      v1130 = (v1129 - v1112 - 19032) ^ v1128;
                                      v1131 = (v1763 * (v1117 ^ v1130)) ^ __ROR4__(v1130, 10) ^ v1129;
                                      v1132 = __ROR4__(v1131, 3) ^ (v1788 * __ROL4__(v1131 ^ 0x4A58, 6)) ^ v1130;
                                      v1133 = (19032 * (__ROR4__(v1132, 15) - v1117)) ^ v1131;
                                      v1134 = (v1133 >> 15) ^ (19032 * __ROL4__(v1133 - v1788, 3)) ^ (v1133 >> 1) ^ (19032 * (v1117 ^ v1133)) ^ v1132;
                                      v1135 = (WORD1(v1723) * (v1134 - v1788) - (v1134 >> 13)) ^ v1133;
                                      v1136 = __ROR4__(v1135, 11) ^ (v1788 * __ROR4__(-1313519016 - v1135, 9)) ^ v1134;
                                      v1137 = (v1136 - v1117 + 1313519016) ^ v1135;
                                      v1138 = (19032 * (v1763 ^ v1137) - __ROR4__(v1137, 7)) ^ v1136;
                                      v1139 = (WORD1(v1723) * __ROL4__(v1117 ^ v1138, 4) - __ROR4__(v1138, 16)) ^ v1137;
                                      v1140 = (__ROR4__(v1139, 4) + v1788 * __ROR4__(-1313519016 - v1139, 10)) ^ v1138;
                                      v1141 = __ROR4__(v1140, 9) ^ (v1117 * __ROR4__(v1140 + 1313519016, 4)) ^ v1139;
                                      v1142 = (19032 * __ROL4__(v1112 ^ v1141, 8) - __ROL4__(v1141, 2)) ^ v1140;
                                      v1143 = (WORD1(v1723) * __ROR4__(v1112 - v1142, 11) - __ROR4__(v1142, 12)) ^ v1141;
                                      v1144 = (v1143 >> 8) ^ (v1788 * (v1143 ^ WORD1(v1723))) ^ v1142;
                                      v1145 = v1115 ^ v1144 ^ v1143 ^ v1118;
                                      v1146 = v1116 ^ v1144;
                                      v1564 = v1145;
                                      v1116 = v1119;
                                      v1563 = v1146;
                                      v1115 = v1120;
                                      *(v1396 - 4) = v1146;
                                      v1563 = __ROR4__(v1563, 8);
                                      *v1396 = v1564;
                                      v1564 = __ROR4__(v1564, 8);
                                      *(v1396 - 5) = v1563;
                                      v1563 = __ROR4__(v1563, 8);
                                      *(v1396 - 1) = v1564;
                                      v1564 = __ROR4__(v1564, 8);
                                      *(v1396 - 6) = v1563;
                                      v1563 = __ROR4__(v1563, 8);
                                      *(v1396 - 2) = v1564;
                                      v1564 = __ROR4__(v1564, 8);
                                      *(v1396 - 7) = v1563;
                                      *(v1396 - 3) = v1564;
                                      v1101 = __ROR4__(v1563, 8);
                                      v1098 = __ROR4__(v1564, 8);
                                      v1396 += 8;
                                      v1113 = (unsigned __int8 *)v1481;
                                      v1563 = v1101;
                                      v1564 = v1098;
                                      --v1114;
                                    }
                                    while ( v1114 );
                                    v86 = v1471;
                                    v1086 = v1467;
                                    v1073 = 0LL;
                                    v1087 = v1411;
                                  }
                                  v1147 = v1086 + 8;
                                  *(_QWORD *)&v1087[v1086] = v1386;
                                  v1665 = v1087;
                                  v1661 = &qword_1400A7A30;
                                  v1666 = v1086 + 8;
                                  v1662 = 8LL;
                                  v1663 = &unk_1400A7990;
                                  v1664 = 160LL;
                                  v1148 = GetProcessHeap();
                                  v1149 = HeapAlloc(v1148, 8u, 0x30uLL);
                                  v1150 = v1149;
                                  if ( v1149 )
                                  {
                                    *v1149 = v1147;
                                    v1151 = GetProcessHeap();
                                    v1152 = HeapAlloc(v1151, 8u, v1147);
                                    if ( v1152 )
                                    {
                                      *((_QWORD *)v1150 + 1) = v1152;
                                      memcpy(v1152, v1411, v1147);
                                      v1150[4] = 160;
                                      v1153 = GetProcessHeap();
                                      v1154 = HeapAlloc(v1153, 8u, 0xA0uLL);
                                      if ( v1154 )
                                      {
                                        *((_QWORD *)v1150 + 3) = v1154;
                                        *v1154 = unk_1400A7990;
                                        v1154[1] = *((_OWORD *)&unk_1400A7990 + 1);
                                        v1154[2] = *((_OWORD *)&unk_1400A7990 + 2);
                                        v1154[3] = *((_OWORD *)&unk_1400A7990 + 3);
                                        v1154[4] = *((_OWORD *)&unk_1400A7990 + 4);
                                        v1154[5] = *((_OWORD *)&unk_1400A7990 + 5);
                                        v1154[6] = *((_OWORD *)&unk_1400A7990 + 6);
                                        v1154[7] = *((_OWORD *)&unk_1400A7990 + 7);
                                        v1154[8] = *((_OWORD *)&unk_1400A7990 + 8);
                                        v1154[9] = *((_OWORD *)&unk_1400A7990 + 9);
                                        v1150[8] = 8;
                                        v1155 = GetProcessHeap();
                                        v1156 = HeapAlloc(v1155, 8u, 8uLL);
                                        if ( v1156 )
                                        {
                                          *((_QWORD *)v1150 + 5) = v1156;
                                          v1085 = 0;
                                          v1073 = v1150;
                                          *v1156 = qword_1400A7A30;
                                          goto LABEL_1610;
                                        }
                                      }
                                    }
                                    v1157 = (void *)*((_QWORD *)v1150 + 1);
                                    if ( v1157 )
                                    {
                                      v1158 = GetProcessHeap();
                                      HeapFree(v1158, 0, v1157);
                                      *((_QWORD *)v1150 + 1) = 0LL;
                                    }
                                    v1159 = (void *)*((_QWORD *)v1150 + 3);
                                    if ( v1159 )
                                    {
                                      v1160 = GetProcessHeap();
                                      HeapFree(v1160, 0, v1159);
                                      *((_QWORD *)v1150 + 3) = 0LL;
                                    }
                                    v1161 = (void *)*((_QWORD *)v1150 + 5);
                                    if ( v1161 )
                                    {
                                      v1162 = GetProcessHeap();
                                      HeapFree(v1162, 0, v1161);
                                      *((_QWORD *)v1150 + 5) = 0LL;
                                    }
                                    v1163 = GetProcessHeap();
                                    HeapFree(v1163, 0, v1150);
                                  }
                                  v1085 = -1073741801;
LABEL_1610:
                                  v1076 = 0LL;
                                  if ( v1085 >= 0 )
                                  {
                                    v1658 = v1073;
                                    v1073 = 0LL;
                                  }
                                  goto LABEL_1614;
                                }
                                v1076 = 0LL;
                              }
                              v1085 = -1073741823;
LABEL_1614:
                              v1164 = v1665;
                              if ( v1665 )
                              {
                                v1165 = GetProcessHeap();
                                HeapFree(v1165, 0, v1164);
                                v1076 = 0LL;
                                v1665 = 0LL;
                              }
                              if ( v1073 )
                              {
                                v1166 = (void *)v1073[1];
                                if ( v1166 )
                                {
                                  v1167 = GetProcessHeap();
                                  HeapFree(v1167, 0, v1166);
                                  v1073[1] = 0LL;
                                }
                                v1168 = (void *)v1073[3];
                                if ( v1168 )
                                {
                                  v1169 = GetProcessHeap();
                                  HeapFree(v1169, 0, v1168);
                                  v1073[3] = 0LL;
                                }
                                v1170 = (void *)v1073[5];
                                if ( v1170 )
                                {
                                  v1171 = GetProcessHeap();
                                  HeapFree(v1171, 0, v1170);
                                  v1073[5] = 0LL;
                                }
                                v1172 = GetProcessHeap();
                                HeapFree(v1172, 0, v1073);
                                v1076 = 0LL;
                              }
LABEL_1624:
                              v1084 = v1085 | 0x10000000;
                              if ( v1084 < 0 )
                              {
                                v1203 = 0LL;
                                v1073 = 0LL;
                                v1182 = 0LL;
                                goto LABEL_1888;
                              }
                              v1173 = (const void **)v1658;
                              v1565 = 4;
                              v1174 = sub_14000183C(4u, *(_DWORD *)v1658, (int *)&v1565);
                              if ( v1174 < 0
                                || (v1174 = sub_14000183C(v1565, 4, (int *)&v1565), v1174 < 0)
                                || (v1174 = sub_14000183C(v1565, *((_DWORD *)v1173 + 4), (int *)&v1565), v1174 < 0)
                                || (v1174 = sub_14000183C(v1565, 4, (int *)&v1565), v1174 < 0) )
                              {
                                v1176 = v1566;
                              }
                              else
                              {
                                v1174 = sub_14000183C(v1565, *((_DWORD *)v1173 + 8), (int *)&v1565);
                                v1176 = v1566;
                                if ( v1174 >= 0 )
                                  v1176 = v1565;
                                v1566 = v1176;
                              }
                              if ( v1174 >= 0 )
                              {
                                v1177 = v1176;
                                v1178 = GetProcessHeap();
                                v1179 = HeapAlloc(v1178, 8u, v1177);
                                if ( v1179 )
                                {
                                  *v1179 = *(_DWORD *)v1173;
                                  v1667 = v1179;
                                  v1174 = sub_140001858((unsigned __int64)v1179, 4LL, (__int64 *)&v1667);
                                  if ( v1174 >= 0 )
                                  {
                                    memcpy(v1667, v1173[1], *(unsigned int *)v1173);
                                    v1174 = sub_140001858(
                                              (unsigned __int64)v1667,
                                              *(unsigned int *)v1173,
                                              (__int64 *)&v1667);
                                    if ( v1174 >= 0 )
                                    {
                                      v1180 = v1667;
                                      *(_DWORD *)v1667 = *((_DWORD *)v1173 + 4);
                                      v1174 = sub_140001858((unsigned __int64)v1180, 4LL, (__int64 *)&v1667);
                                      if ( v1174 >= 0 )
                                      {
                                        memcpy(v1667, v1173[3], *((unsigned int *)v1173 + 4));
                                        v1174 = sub_140001858(
                                                  (unsigned __int64)v1667,
                                                  *((unsigned int *)v1173 + 4),
                                                  (__int64 *)&v1667);
                                        if ( v1174 >= 0 )
                                        {
                                          v1181 = v1667;
                                          *(_DWORD *)v1667 = *((_DWORD *)v1173 + 8);
                                          v1174 = sub_140001858((unsigned __int64)v1181, 4LL, (__int64 *)&v1667);
                                          if ( v1174 >= 0 )
                                          {
                                            memcpy(v1667, v1173[5], *((unsigned int *)v1173 + 8));
                                            v1174 = sub_140001858(
                                                      (unsigned __int64)v1667,
                                                      *((unsigned int *)v1173 + 8),
                                                      (__int64 *)&v1667);
                                            if ( v1174 >= 0 )
                                            {
                                              v1175 = v1800;
                                              v1182 = v1179;
                                              v1183 = v1566;
                                              v1076 = 0LL;
                                              v1484 = v1182;
                                              v1778 = v1566;
                                              goto LABEL_1646;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v1184 = GetProcessHeap();
                                  HeapFree(v1184, 0, v1179);
                                }
                                else
                                {
                                  v1174 = -1073741801;
                                }
                                v1175 = v1800;
                                v1076 = 0LL;
                              }
                              v1183 = 0;
                              v1182 = 0LL;
LABEL_1646:
                              v1084 = v1174 | 0x10000000;
                              if ( v1084 < 0 )
                              {
                                v1203 = 0LL;
                                v1073 = 0LL;
                                goto LABEL_1888;
                              }
                              v1185 = 0;
                              v1668 = 0LL;
                              v1568 = 0;
                              v1567 = 0;
                              v1669 = 0LL;
                              v1569 = 8;
                              v1186 = sub_14000183C(8u, v1175, (int *)&v1569);
                              v1084 = v1186 | 0x10000000;
                              if ( v1186 >= 0 )
                              {
                                v1187 = (v1569 + 7) & 0xFFFFFFF8;
                                if ( v1187 >= v1569 )
                                {
                                  v1571 = (v1569 + 7) & 0xFFFFFFF8;
                                  v1188 = sub_14000183C(v1187, 8, (int *)&v1571);
                                  v1189 = v1570;
                                  v1084 = v1188;
                                  if ( v1188 >= 0 )
                                    v1189 = v1571;
                                  v1570 = v1189;
                                }
                                else
                                {
                                  v1084 = -1073741675;
                                }
                                if ( v1084 < 0 )
                                  goto LABEL_1689;
                                if ( v1686 )
                                {
                                  if ( (unsigned int)v1685 > 1 )
                                  {
                                    v1190 = (unsigned int *)v1686;
                                    v1670 = (unsigned int *)v1686;
                                    while ( 1 )
                                    {
                                      v1191 = *v1190;
                                      v1084 = sub_140001858((unsigned __int64)v1190, 4LL, (__int64 *)&v1670);
                                      if ( v1084 < 0 )
                                        break;
                                      v1084 = sub_140001858((unsigned __int64)v1670, v1191, (__int64 *)&v1670);
                                      if ( v1084 < 0 )
                                        break;
                                      v1190 = v1670;
                                      if ( v1192 != -1 )
                                      {
                                        v1084 = sub_140001858((unsigned __int64)v1670, 4LL, (__int64 *)&v1670);
                                        if ( v1084 >= 0 )
                                        {
                                          v1194 = v1670;
                                          v1567 = v1193;
                                          if ( !v1193 )
                                            v1194 = 0LL;
                                          v1670 = v1194;
                                          v1668 = v1194;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v1084 >= 0 )
                                    {
                                      if ( (unsigned int)v1685 > 2 )
                                      {
                                        v1195 = (unsigned int *)v1686;
                                        v1671 = (unsigned int *)v1686;
                                        while ( 1 )
                                        {
                                          v1196 = *v1195;
                                          v1084 = sub_140001858((unsigned __int64)v1195, 4LL, (__int64 *)&v1671);
                                          if ( v1084 < 0 )
                                            break;
                                          v1084 = sub_140001858((unsigned __int64)v1671, v1196, (__int64 *)&v1671);
                                          if ( v1084 < 0 )
                                            break;
                                          v1195 = v1671;
                                          if ( (unsigned int)(v1198 + 1) >= 2 )
                                          {
                                            v1084 = sub_140001858((unsigned __int64)v1671, 4LL, (__int64 *)&v1671);
                                            if ( v1084 >= 0 )
                                            {
                                              v1200 = v1671;
                                              v1185 = v1199;
                                              if ( !v1199 )
                                                v1200 = 0LL;
                                              v1568 = v1199;
                                              v1671 = v1200;
                                              v1669 = v1200;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v1084 >= 0 )
                                        {
                                          v1572 = 4;
                                          v1084 = sub_14000183C(4u, v1197, (int *)&v1572);
                                          if ( v1084 < 0
                                            || (v1084 = sub_14000183C(v1572, 4, (int *)&v1572), v1084 < 0)
                                            || (v1084 = sub_14000183C(v1572, v1201, (int *)&v1572), v1084 < 0)
                                            || (v1084 = sub_14000183C(v1572, 4, (int *)&v1572), v1084 < 0) )
                                          {
                                            v1202 = v1573;
                                          }
                                          else
                                          {
                                            v1084 = sub_14000183C(v1572, v1185, (int *)&v1572);
                                            v1202 = v1573;
                                            if ( v1084 >= 0 )
                                              v1202 = v1572;
                                            v1573 = v1202;
                                          }
                                          if ( v1084 >= 0 )
                                          {
                                            if ( v1202 > 0x400000 )
                                            {
                                              v1084 = -2147418113;
                                              goto LABEL_1689;
                                            }
                                            v1560 = v1202;
                                          }
                                        }
                                      }
                                      else
                                      {
                                        v1084 = -1073741811;
                                      }
                                    }
                                    v1183 = v1778;
                                  }
                                  else
                                  {
                                    v1084 = -1073741811;
                                  }
                                }
                                else
                                {
                                  v1084 = -1073741811;
                                }
                              }
                              if ( v1084 >= 0 )
                              {
                                v1204 = v1560;
                                v1205 = GetProcessHeap();
                                v1206 = HeapAlloc(v1205, 8u, v1204);
                                if ( v1206 )
                                {
                                  v1073 = v1206;
                                  v1483 = (__int64)v1206;
                                  v1084 = 0x10000000;
                                }
                                else
                                {
                                  v1084 = -805306345;
                                  v1073 = 0LL;
                                }
                                v1182 = v1484;
                                if ( v1084 < 0 )
                                  goto LABEL_1699;
                                if ( !v1484 )
                                {
                                  v1084 = -2147024809;
LABEL_1699:
                                  v1203 = 0LL;
LABEL_1887:
                                  v1076 = 0LL;
                                  goto LABEL_1888;
                                }
                                if ( !v1073 )
                                {
                                  v1084 = -2147024809;
                                  v1203 = 0LL;
                                  goto LABEL_1887;
                                }
                                v1707[0] = v1484;
                                v1709 = v1560;
                                v1708 = v1183;
                                v1707[1] = v1073;
                                v1710 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                                {
                                  v1211 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation");
                                  if ( v1211 )
                                  {
                                    v1212 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1211)(134LL, v1707);
                                    v1208 = v1560;
                                    v1084 = v1212 | 0x10000000;
                                    if ( v1212 >= 0 )
                                      v1208 = v1709;
                                    v1560 = v1208;
                                    goto LABEL_1716;
                                  }
                                  v1207 = GetLastError();
                                  v1084 = v1207;
                                  if ( v1207 <= 0 )
                                  {
LABEL_1705:
                                    v1208 = v1560;
                                    if ( v1084 >= 0 )
                                    {
                                      v1084 = -2147467259;
                                      goto LABEL_1707;
                                    }
LABEL_1716:
                                    if ( v1084 == -805306333 )
                                    {
                                      v1084 = -2147024774;
                                      goto LABEL_1718;
                                    }
LABEL_1707:
                                    if ( v1084 >= 0 )
                                    {
                                      v1209 = 0LL;
                                      if ( v1208 < 4 )
                                      {
                                        v1210 = -1073741762;
LABEL_1796:
                                        v1203 = 0LL;
LABEL_1797:
                                        v1084 = v1210 | 0x10000000;
                                        if ( v1084 >= 0 )
                                        {
                                          v1674 = 0LL;
                                          v1673 = 0LL;
                                          if ( v1203 )
                                          {
                                            v1254 = (unsigned __int8 *)v1203[1];
                                            v1469 = (SIZE_T)v1254;
                                            if ( v1254 )
                                            {
                                              v1255 = *(unsigned int *)v1203;
                                              if ( (_DWORD)v1255 )
                                              {
                                                v1256 = v1255 - 8;
                                                v1413 = (LPVOID)(v1255 - 8);
                                                v1481 = sub_140009BF0(v1255 - 8);
                                                v1257 = (int *)v1481;
                                                if ( v1481 )
                                                {
                                                  v1258 = 0;
                                                  v1724 = 0x7F1137FAB69605ELL;
                                                  v1574 = 0;
                                                  v1259 = v1254;
                                                  v1260 = (_BYTE *)v1481;
                                                  v1261 = v1256 & 7;
                                                  if ( (v1256 & 7) != 0 )
                                                  {
                                                    v1575 = -1;
                                                    v1488 = 0;
                                                    v1262 = 0;
                                                    v1263 = 0;
                                                    v1264 = 56;
                                                    do
                                                    {
                                                      v1265 = v1259 + 1;
                                                      v1266 = *v1259;
                                                      if ( v1263 >= 4 )
                                                      {
                                                        v1267 = (v1266 << v1264) | v1488;
                                                        v1488 = v1267;
                                                      }
                                                      else
                                                      {
                                                        v1267 = v1488;
                                                        v1262 |= v1266 << (v1264 - 32);
                                                      }
                                                      ++v1263;
                                                      v1264 -= 8;
                                                      v1259 = v1265;
                                                    }
                                                    while ( v1263 < (int)v1261 );
                                                    v1388 = v1262;
                                                    v1268 = v1262 ^ 0x92F65A5;
                                                    v1269 = v1267 ^ 0x699A899C;
                                                    v1574 = v1262 ^ 0x92F65A5;
                                                    v1270 = 0;
                                                    v1575 = v1269;
                                                    if ( (v1256 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v1270 >= 4 )
                                                        {
                                                          v1269 = __ROL4__(v1269, 8);
                                                          v1271 = v1269;
                                                        }
                                                        else
                                                        {
                                                          v1268 = __ROL4__(v1268, 8);
                                                          v1271 = v1268;
                                                        }
                                                        ++v1270;
                                                        *v1260++ = v1271;
                                                      }
                                                      while ( v1270 < (int)v1261 );
                                                      v1268 = v1574;
                                                      v1269 = v1575;
                                                    }
                                                    if ( v1261 <= 4 )
                                                    {
                                                      v1575 = 0;
                                                      v1272 = 0;
                                                      if ( v1261 < 4 )
                                                      {
                                                        v1268 = v1268 >> (8 * (4 - v1261)) << (8 * (4 - v1261));
                                                        v1574 = v1268;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1272 = v1269 >> (8 * (8 - v1261)) << (8 * (8 - v1261));
                                                      v1575 = v1272;
                                                    }
                                                    v1258 = 0;
                                                  }
                                                  else
                                                  {
                                                    v1388 = 0;
                                                    v1272 = 0;
                                                    v1575 = 0;
                                                    v1268 = 0;
                                                  }
                                                  if ( v1256 >> 3 )
                                                  {
                                                    v1273 = HIDWORD(v1724);
                                                    v1274 = v1260 + 7;
                                                    v1275 = v1256 >> 3;
                                                    v1276 = v1259 + 2;
                                                    v1277 = v1388;
                                                    v1780 = WORD2(v1724);
                                                    v1278 = HIWORD(HIDWORD(v1724));
                                                    v1450 = HIDWORD(v1724) ^ 0xAB69605E;
                                                    v1455 = WORD1(v1724);
                                                    do
                                                    {
                                                      v1279 = *(v1276 - 1);
                                                      v1280 = *(v1276 - 2);
                                                      v1281 = v1276[2];
                                                      v1276 += 8;
                                                      v1282 = *(v1276 - 7) | ((*(v1276 - 8) | ((v1279 | (v1280 << 8)) << 8)) << 8);
                                                      v1283 = v1282 ^ v1268;
                                                      v1284 = *(v1276 - 3) | ((*(v1276 - 4) | ((*(v1276 - 5) | (v1281 << 8)) << 8)) << 8);
                                                      v1285 = v1273 ^ v1283 ^ v1284 ^ v1272 ^ 0xAB69605E;
                                                      v1286 = (__ROL4__(v1285, 10)
                                                             + v1780 * __ROL4__(v1285 + 1419157410, 5)) ^ v1283;
                                                      v1287 = (WORD1(v1724) * __ROR4__(v1273 + v1286, 9)
                                                             - __ROL4__(v1286, 2)) ^ v1285;
                                                      v1288 = (24670 * (v1287 - v1780) - (v1287 >> 13)) ^ v1286;
                                                      v1289 = (v1278 * __ROL4__(WORD1(v1724) ^ v1288, 6)
                                                             - __ROL4__(v1288, 2)) ^ v1287;
                                                      v1290 = (v1273 - (v1289 ^ 0xAB69605E)) ^ v1288;
                                                      v1291 = (v1455 * (v1290 ^ v1780)) ^ __ROR4__(v1290, 6) ^ v1289;
                                                      v1292 = (__ROL4__(v1291, 2) + 24670 * __ROR4__(v1273 + v1291, 15)) ^ v1290;
                                                      v1293 = (v1278 * __ROR4__(v1292 + 1419157410, 14)
                                                             - __ROL4__(v1292, 8)) ^ v1291;
                                                      v1294 = __ROR4__(v1293, 10) ^ (v1780
                                                                                   * __ROR4__(v1293 ^ 0xAB69605E, 12)) ^ v1292;
                                                      v1295 = (v1294 >> 10) ^ (WORD1(v1724) * (v1294 ^ v1278)) ^ v1293;
                                                      v1296 = (v1278 * (__ROR4__(~v1295, 5) + 24670)) ^ v1294;
                                                      v1297 = (v1296 - v1278) ^ 0xAB69605E ^ v1295;
                                                      v1298 = ((v1297 >> 2) + v1780 * __ROL4__(v1297 ^ v1278, 2)) ^ v1296;
                                                      v1299 = (__ROL4__(v1298, 7)
                                                             + WORD1(v1724) * __ROR4__(v1298 - v1273, 6)) ^ v1297;
                                                      v1300 = (24670 * (v1299 ^ v1780) + __ROR4__(v1299, 9)) ^ v1298;
                                                      v1301 = (__ROL4__(v1300, 7)
                                                             + v1278 * __ROL4__(WORD1(v1724) ^ v1300, 5)) ^ v1299;
                                                      v1302 = v1301 ^ v1450 ^ v1300;
                                                      v1303 = (v1780 * (__ROR4__(v1302, 3) - WORD1(v1724))) ^ v1301;
                                                      v1304 = (24670 * __ROR4__(v1303 - v1273, 1) - __ROR4__(v1303, 6)) ^ v1302;
                                                      v1274 += 8;
                                                      v1305 = (__ROL4__(v1304, 14)
                                                             + v1278 * __ROL4__(v1304 - 1419157410, 3)) ^ v1303;
                                                      v1306 = (v1780 * __ROL4__(v1305 - 1419157410, 15)
                                                             - __ROR4__(v1305, 14)) ^ v1304;
                                                      v1307 = (v1306 >> 3) ^ (WORD1(v1724) * (v1306 ^ 0x605E)) ^ v1305;
                                                      v1575 = v1488 ^ v1307;
                                                      v1488 = v1284;
                                                      v1308 = v1277 ^ __ROL4__(v1307, 2) ^ (24670
                                                                                          * __ROL4__(v1307 ^ v1273, 4));
                                                      v1277 = v1282;
                                                      v1574 = v1308 ^ v1306;
                                                      *(v1274 - 12) = v1308 ^ v1306;
                                                      v1574 = __ROR4__(v1574, 8);
                                                      *(v1274 - 8) = v1575;
                                                      v1575 = __ROR4__(v1575, 8);
                                                      *(v1274 - 13) = v1574;
                                                      v1574 = __ROR4__(v1574, 8);
                                                      *(v1274 - 9) = v1575;
                                                      v1575 = __ROR4__(v1575, 8);
                                                      *(v1274 - 14) = v1574;
                                                      v1574 = __ROR4__(v1574, 8);
                                                      *(v1274 - 10) = v1575;
                                                      v1575 = __ROR4__(v1575, 8);
                                                      *(v1274 - 15) = v1574;
                                                      *(v1274 - 11) = v1575;
                                                      v1268 = __ROR4__(v1574, 8);
                                                      v1272 = __ROR4__(v1575, 8);
                                                      v1574 = v1268;
                                                      v1575 = v1272;
                                                      --v1275;
                                                    }
                                                    while ( v1275 );
                                                    v86 = v1471;
                                                    v1256 = (unsigned __int64)v1413;
                                                    v1257 = (int *)v1481;
                                                    v1258 = 0;
                                                    v1254 = (unsigned __int8 *)v1469;
                                                  }
                                                  v1309 = 0LL;
                                                  if ( v1256 )
                                                  {
                                                    if ( v1256 >= 0x20 )
                                                    {
                                                      v1310 = 0LL;
                                                      v1311 = 0LL;
                                                      do
                                                      {
                                                        v1310 = _mm_xor_si128(
                                                                  _mm_loadu_si128((const __m128i *)((char *)v1257 + v1309)),
                                                                  v1310);
                                                        v1312 = _mm_loadu_si128((const __m128i *)((char *)v1257
                                                                                                + v1309
                                                                                                + 16));
                                                        v1309 += 32LL;
                                                        v1313 = _mm_xor_si128(v1312, v1311);
                                                        v1311 = v1313;
                                                      }
                                                      while ( v1309 < (v1256 & 0xFFFFFFFFFFFFFFE0uLL) );
                                                      v1314 = _mm_xor_si128(v1313, v1310);
                                                      v1315 = _mm_xor_si128(v1314, _mm_srli_si128(v1314, 8));
                                                      v1316 = _mm_xor_si128(v1315, _mm_srli_si128(v1315, 4));
                                                      v1317 = _mm_xor_si128(v1316, _mm_srli_si128(v1316, 2));
                                                      v1258 = _mm_cvtsi128_si32(_mm_xor_si128(v1317, _mm_srli_si128(v1317, 1)));
                                                    }
                                                    for ( ; v1309 < v1256; ++v1309 )
                                                      v1258 ^= *((_BYTE *)v1257 + v1309);
                                                  }
                                                  if ( v1258 == *(_QWORD *)&v1254[v1256] )
                                                  {
                                                    v1076 = v1257;
                                                    v1482 = v1257;
                                                    v1203 = v1476;
                                                    v1084 = 0x10000000;
                                                    v1674 = v1256;
                                                    v1673 = 0LL;
                                                    v1577 = v1256;
                                                    goto LABEL_1837;
                                                  }
                                                  sub_140038BF0(v1257);
                                                }
                                                v1203 = v1476;
                                                v1084 = -805306367;
                                                v1318 = v1673;
                                                if ( v1673 )
                                                {
                                                  v1319 = GetProcessHeap();
                                                  HeapFree(v1319, 0, v1318);
                                                  v1673 = 0LL;
                                                }
                                                LODWORD(v1256) = v1577;
                                                v1076 = 0LL;
LABEL_1837:
                                                if ( v1084 < 0 )
                                                {
LABEL_1880:
                                                  v1073 = (_QWORD *)v1483;
                                                  v1182 = v1484;
LABEL_1888:
                                                  v1080 = v1462;
LABEL_1889:
                                                  if ( v1080 )
                                                  {
                                                    v1337 = GetProcessHeap();
                                                    HeapFree(v1337, 0, v1080);
                                                    v1076 = (int *)v1482;
                                                    v1182 = v1484;
                                                  }
                                                  v1338 = v1658;
                                                  if ( v1658 )
                                                  {
                                                    v1339 = (void *)*((_QWORD *)v1658 + 1);
                                                    if ( v1339 )
                                                    {
                                                      v1340 = GetProcessHeap();
                                                      HeapFree(v1340, 0, v1339);
                                                      v1338[1] = 0LL;
                                                    }
                                                    v1341 = (void *)v1338[3];
                                                    if ( v1341 )
                                                    {
                                                      v1342 = GetProcessHeap();
                                                      HeapFree(v1342, 0, v1341);
                                                      v1338[3] = 0LL;
                                                    }
                                                    v1343 = (void *)v1338[5];
                                                    if ( v1343 )
                                                    {
                                                      v1344 = GetProcessHeap();
                                                      HeapFree(v1344, 0, v1343);
                                                      v1338[5] = 0LL;
                                                    }
                                                    v1345 = GetProcessHeap();
                                                    HeapFree(v1345, 0, v1338);
                                                    v1076 = (int *)v1482;
                                                    v1182 = v1484;
                                                    v1658 = 0LL;
                                                  }
                                                  if ( v1182 )
                                                  {
                                                    v1346 = GetProcessHeap();
                                                    HeapFree(v1346, 0, v1484);
                                                    v1076 = (int *)v1482;
                                                  }
                                                  if ( v1073 )
                                                  {
                                                    v1347 = GetProcessHeap();
                                                    HeapFree(v1347, 0, v1073);
                                                    v1076 = (int *)v1482;
                                                  }
                                                  if ( v1203 )
                                                  {
                                                    v1348 = (void *)v1203[1];
                                                    if ( v1348 )
                                                    {
                                                      v1349 = GetProcessHeap();
                                                      HeapFree(v1349, 0, v1348);
                                                      v1203[1] = 0LL;
                                                    }
                                                    v1350 = (void *)v1203[3];
                                                    if ( v1350 )
                                                    {
                                                      v1351 = GetProcessHeap();
                                                      HeapFree(v1351, 0, v1350);
                                                      v1203[3] = 0LL;
                                                    }
                                                    v1352 = (void *)v1203[5];
                                                    if ( v1352 )
                                                    {
                                                      v1353 = GetProcessHeap();
                                                      HeapFree(v1353, 0, v1352);
                                                      v1203[5] = 0LL;
                                                    }
                                                    v1354 = GetProcessHeap();
                                                    HeapFree(v1354, 0, v1203);
                                                    v1076 = (int *)v1482;
                                                  }
                                                  if ( v1076 )
                                                  {
                                                    v1355 = GetProcessHeap();
                                                    HeapFree(v1355, 0, v1482);
                                                  }
                                                  if ( v1084 >= 0 )
                                                  {
                                                    if ( (_DWORD)v1695 )
                                                    {
                                                      v1356 = (unsigned int *)v1696;
                                                      if ( v1696 )
                                                      {
                                                        v1679[0] = (__int64)v1696;
                                                        if ( (int)sub_140001858((unsigned __int64)v1696, 4LL, v1679) >= 0 )
                                                        {
                                                          v1359 = (int *)v1679[0];
                                                          v1578[1] = v1357;
                                                          if ( !v1357 )
                                                            v1359 = 0LL;
                                                          v1679[0] = (__int64)v1359;
                                                          v1679[1] = (__int64)v1359;
                                                          if ( v1357 == 4 )
                                                          {
                                                            v1539 = *v1359;
                                                            if ( v1539 >= 0 )
                                                            {
                                                              if ( v1358 > 1 )
                                                              {
                                                                for ( v1680[0] = (__int64)v1356;
                                                                      (int)sub_140001858(
                                                                             (unsigned __int64)v1356,
                                                                             4LL,
                                                                             v1680) >= 0
                                                                   && (int)sub_140001858(v1680[0], *v1356, v1680) >= 0;
                                                                      v1356 = (unsigned int *)v1680[0] )
                                                                {
                                                                  if ( v1360 != -1 )
                                                                  {
                                                                    v1361 = *(_DWORD *)v1680[0];
                                                                    if ( (int)sub_140001858(v1680[0], 4LL, v1680) >= 0 )
                                                                    {
                                                                      v1362 = (__int64 *)v1680[0];
                                                                      v1578[2] = v1361;
                                                                      if ( !v1361 )
                                                                        v1362 = 0LL;
                                                                      v1680[0] = (__int64)v1362;
                                                                      v1680[1] = (__int64)v1362;
                                                                      if ( v1361 == 8 )
                                                                        v1680[2] = *v1362;
                                                                    }
                                                                    break;
                                                                  }
                                                                }
                                                              }
                                                              v454 = (WCHAR *)lpModuleName;
                                                              v455 = v1489;
                                                              goto LABEL_1934;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  goto LABEL_1541;
                                                }
                                                v1576 = 0;
                                                v1675 = v1076;
                                                if ( (unsigned int)v1256 < 4 )
                                                {
                                                  v1320 = -1073741762;
LABEL_1879:
                                                  v1084 = v1320 | 0x10000000;
                                                  goto LABEL_1880;
                                                }
                                                v1802 = *v1076;
                                                v1320 = sub_140001858((unsigned __int64)v1076, 4LL, (__int64 *)&v1675);
                                                if ( v1320 < 0 )
                                                  goto LABEL_1879;
                                                v1320 = sub_14000183C(0, 4, (int *)&v1576);
                                                if ( v1320 < 0 )
                                                  goto LABEL_1879;
                                                if ( (unsigned int)v1256 - v1576 < 4 )
                                                {
                                                  v1320 = -1073741762;
                                                  goto LABEL_1879;
                                                }
                                                v1321 = *(unsigned int *)v1675;
                                                v1320 = sub_140001858((unsigned __int64)v1675, 4LL, (__int64 *)&v1675);
                                                if ( v1320 >= 0 )
                                                {
                                                  v1320 = sub_14000183C(v1322, 4, (int *)&v1576);
                                                  if ( v1320 >= 0 )
                                                  {
                                                    if ( (unsigned int)v1256 - v1576 < (unsigned int)v1321 )
                                                      goto LABEL_1877;
                                                    v1320 = sub_14000183C(v1576, v1321, (int *)&v1576);
                                                    if ( v1320 < 0 )
                                                      goto LABEL_1878;
                                                    v1324 = (unsigned int)v1256;
                                                    v1325 = v1675;
                                                    if ( (char *)v1076 + v1324 < (char *)v1675 + v1321
                                                      || (unsigned __int64)v1076 + v1324 - v1321 - (_QWORD)v1675 >= 8 )
                                                    {
LABEL_1877:
                                                      v1320 = -1073741762;
                                                      goto LABEL_1878;
                                                    }
                                                    v1326 = 0;
                                                    v1327 = 0LL;
                                                    v1389 = 0;
                                                    v1320 = 0;
                                                    if ( !v1675 )
                                                      goto LABEL_1867;
                                                    v1320 = sub_140001858(
                                                              (unsigned __int64)v1675,
                                                              (unsigned int)v1321,
                                                              (__int64 *)&v1676);
                                                    if ( v1320 < 0 )
                                                      goto LABEL_1874;
                                                    v1329 = v1676;
                                                    if ( (unsigned __int64)v1325 < v1676 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v1320 = sub_140001858(v1328, 4LL, (__int64 *)&v1677);
                                                        if ( v1320 < 0 )
                                                          break;
                                                        if ( v1677 > v1331 )
                                                          goto LABEL_1862;
                                                        v1332 = sub_14000183C(4u, *v1330, v1578);
                                                        v1320 = v1332;
                                                        if ( v1332 >= 0 )
                                                          v1334 = v1578[0];
                                                        v1589[1] = v1334;
                                                        if ( v1332 < 0 )
                                                          break;
                                                        v1320 = sub_140001858(v1333, v1334, (__int64 *)&v1678);
                                                        if ( v1320 < 0 )
                                                          break;
                                                        v1328 = v1678;
                                                        if ( v1678 > v1329 )
                                                        {
LABEL_1862:
                                                          v1076 = (int *)v1482;
                                                          v1320 = -1073741811;
                                                          goto LABEL_1878;
                                                        }
                                                        v1326 = ++v1389;
                                                        if ( v1678 >= v1329 )
                                                        {
                                                          v1323 = v1802;
                                                          goto LABEL_1864;
                                                        }
                                                      }
                                                      v1323 = v1802;
                                                      v1076 = (int *)v1482;
                                                      goto LABEL_1874;
                                                    }
                                                    v1326 = 0;
LABEL_1864:
                                                    v54 = v1328 == v1329;
                                                    v1076 = (int *)v1482;
                                                    if ( v54 )
                                                    {
LABEL_1867:
                                                      if ( (_DWORD)v1321 )
                                                      {
                                                        v1335 = GetProcessHeap();
                                                        v1336 = HeapAlloc(v1335, 8u, v1321);
                                                        v1323 = v1802;
                                                        v1327 = v1336;
                                                        v1076 = (int *)v1482;
                                                        if ( !v1336 )
                                                        {
                                                          v1320 = -1073741801;
                                                          goto LABEL_1874;
                                                        }
                                                        v1326 = v1389;
                                                        v1320 = 0;
                                                      }
                                                      if ( v1325 )
                                                      {
                                                        memcpy(v1327, v1325, v1321);
                                                        v1326 = v1389;
                                                        v1323 = v1802;
                                                        v1076 = (int *)v1482;
                                                      }
                                                      v1696 = v1327;
                                                      v1695 = __PAIR64__(v1321, v1326);
LABEL_1874:
                                                      if ( v1320 >= 0 )
                                                      {
                                                        v1203 = v1476;
                                                        if ( v1323 != (_DWORD)v1695 )
                                                          v1320 = -1073741762;
                                                        goto LABEL_1879;
                                                      }
                                                      goto LABEL_1878;
                                                    }
                                                    v1320 = -1073741811;
                                                  }
                                                }
LABEL_1878:
                                                v1203 = v1476;
                                                goto LABEL_1879;
                                              }
                                            }
                                            v1073 = (_QWORD *)v1483;
                                          }
                                          v1084 = -805306355;
                                        }
LABEL_1886:
                                        v1182 = v1484;
                                        goto LABEL_1887;
                                      }
                                      v1213 = *(unsigned int *)v1073;
                                      v1801 = *(_DWORD *)v1073;
                                      v1214 = -1LL;
                                      v1215 = -1LL;
                                      if ( (_QWORD *)((char *)v1073 + 4) >= v1073 )
                                        v1215 = (unsigned __int64)v1073 + 4;
                                      v1210 = (_QWORD *)((char *)v1073 + 4) < v1073 ? 0xC0000095 : 0;
                                      if ( (_QWORD *)((char *)v1073 + 4) < v1073 )
                                        goto LABEL_1796;
                                      if ( v1208 - 4 < (unsigned int)v1213 )
                                      {
                                        v1210 = -1073741762;
                                        goto LABEL_1796;
                                      }
                                      v1468 = *(unsigned int *)v1073;
                                      v1216 = -1LL;
                                      if ( v1215 + v1213 >= v1215 )
                                        v1216 = v1215 + v1213;
                                      v1210 = v1215 + v1213 < v1215 ? 0xC0000095 : 0;
                                      if ( v1215 + v1213 < v1215 )
                                        goto LABEL_1796;
                                      v1217 = v1213 + 4;
                                      v1218 = -1;
                                      if ( v1217 >= 4 )
                                        v1218 = v1217;
                                      v1210 = v1217 < 4 ? 0xC0000095 : 0;
                                      if ( v1217 < 4 )
                                        goto LABEL_1796;
                                      if ( v1208 - v1218 < 4 )
                                      {
                                        v1210 = -1073741762;
                                        goto LABEL_1796;
                                      }
                                      v1219 = *(unsigned int *)v1216;
                                      v1387 = *(_DWORD *)v1216;
                                      v1220 = -1LL;
                                      if ( v1216 + 4 >= v1216 )
                                        v1220 = v1216 + 4;
                                      v1210 = v1216 + 4 < v1216 ? 0xC0000095 : 0;
                                      if ( v1216 + 4 < v1216 )
                                        goto LABEL_1795;
                                      v1221 = v1218 + 4;
                                      v1222 = -1;
                                      v1223 = -1;
                                      if ( v1218 + 4 >= v1218 )
                                        v1223 = v1218 + 4;
                                      v1210 = v1221 < v1218 ? 0xC0000095 : 0;
                                      if ( v1221 < v1218 )
                                      {
LABEL_1795:
                                        v1073 = (_QWORD *)v1483;
                                        goto LABEL_1796;
                                      }
                                      if ( v1208 - v1223 < (unsigned int)v1219 )
                                      {
                                        v1210 = -1073741762;
                                        goto LABEL_1795;
                                      }
                                      if ( v1219 + v1220 >= v1220 )
                                        v1214 = v1219 + v1220;
                                      v1210 = v1219 + v1220 < v1220 ? 0xC0000095 : 0;
                                      if ( v1219 + v1220 < v1220 )
                                        goto LABEL_1795;
                                      v1224 = v1219 + v1223;
                                      if ( (unsigned int)v1219 + v1223 >= v1223 )
                                        v1222 = v1219 + v1223;
                                      v1210 = v1224 < v1223 ? 0xC0000095 : 0;
                                      if ( v1224 < v1223 )
                                        goto LABEL_1795;
                                      if ( v1208 - v1222 < 4 )
                                      {
                                        v1210 = -1073741762;
                                        goto LABEL_1795;
                                      }
                                      v1225 = *(_DWORD *)v1214;
                                      v1779 = *(_DWORD *)v1214;
                                      v1226 = -1LL;
                                      if ( v1214 + 4 >= v1214 )
                                        v1226 = v1214 + 4;
                                      v1210 = v1214 + 4 < v1214 ? 0xC0000095 : 0;
                                      v1412 = (const void *)v1226;
                                      if ( v1214 + 4 < v1214 )
                                        goto LABEL_1795;
                                      v1227 = v1222 + 4;
                                      v1228 = -1;
                                      if ( v1222 + 4 >= v1222 )
                                        v1228 = v1222 + 4;
                                      v1210 = v1227 < v1222 ? 0xC0000095 : 0;
                                      if ( v1227 < v1222 )
                                        goto LABEL_1795;
                                      if ( v1208 - v1228 < v1225 )
                                      {
                                        v1210 = -1073741762;
                                        goto LABEL_1795;
                                      }
                                      v1229 = v1225 + v1228;
                                      v1230 = -1;
                                      if ( v1225 + v1228 >= v1228 )
                                        v1230 = v1225 + v1228;
                                      v1210 = v1229 < v1228 ? 0xC0000095 : 0;
                                      if ( v1229 < v1228 )
                                        goto LABEL_1795;
                                      if ( v1208 != v1230 )
                                      {
                                        v1210 = -1073741762;
                                        goto LABEL_1795;
                                      }
                                      if ( v1801 + v1225 + (unsigned int)v1219 + 12LL != v1208 )
                                      {
                                        v1210 = -1073741762;
                                        goto LABEL_1795;
                                      }
                                      v1231 = GetProcessHeap();
                                      v1232 = HeapAlloc(v1231, 8u, 0x30uLL);
                                      v1233 = v1232;
                                      if ( !v1232 )
                                      {
                                        v1210 = -1073741801;
LABEL_1785:
                                        if ( v1210 >= 0 )
                                        {
                                          v1073 = (_QWORD *)v1483;
                                          v1203 = v1209;
                                          v1476 = v1209;
                                          goto LABEL_1797;
                                        }
                                        if ( v1209 )
                                        {
                                          v1247 = (void *)v1209[1];
                                          if ( v1247 )
                                          {
                                            v1248 = GetProcessHeap();
                                            HeapFree(v1248, 0, v1247);
                                            v1209[1] = 0LL;
                                          }
                                          v1249 = (void *)v1209[3];
                                          if ( v1249 )
                                          {
                                            v1250 = GetProcessHeap();
                                            HeapFree(v1250, 0, v1249);
                                            v1209[3] = 0LL;
                                          }
                                          v1251 = (void *)v1209[5];
                                          if ( v1251 )
                                          {
                                            v1252 = GetProcessHeap();
                                            HeapFree(v1252, 0, v1251);
                                            v1209[5] = 0LL;
                                          }
                                          v1253 = GetProcessHeap();
                                          HeapFree(v1253, 0, v1209);
                                        }
                                        goto LABEL_1795;
                                      }
                                      if ( v1215 )
                                      {
                                        *(_DWORD *)v1232 = v1801;
                                        v1234 = GetProcessHeap();
                                        v1235 = HeapAlloc(v1234, 8u, v1468);
                                        if ( !v1235 )
                                          goto LABEL_1776;
                                        v1233[1] = v1235;
                                        memcpy(v1235, (const void *)v1215, v1468);
                                      }
                                      else
                                      {
                                        *(_DWORD *)v1232 = 0;
                                        v1232[1] = 0LL;
                                      }
                                      if ( v1220 )
                                      {
                                        *((_DWORD *)v1233 + 4) = v1387;
                                        v1236 = GetProcessHeap();
                                        v1237 = HeapAlloc(v1236, 8u, v1387);
                                        if ( !v1237 )
                                          goto LABEL_1776;
                                        v1233[3] = v1237;
                                        memcpy(v1237, (const void *)v1220, v1387);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v1233 + 4) = 0;
                                        v1233[3] = 0LL;
                                      }
                                      if ( !v1412 )
                                      {
                                        *((_DWORD *)v1233 + 8) = 0;
                                        v1233[5] = 0LL;
                                        goto LABEL_1784;
                                      }
                                      *((_DWORD *)v1233 + 8) = v1779;
                                      v1238 = GetProcessHeap();
                                      v1239 = HeapAlloc(v1238, 8u, v1779);
                                      if ( v1239 )
                                      {
                                        v1233[5] = v1239;
                                        memcpy(v1239, v1412, v1779);
LABEL_1784:
                                        v1209 = v1233;
                                        v1210 = 0;
                                        goto LABEL_1785;
                                      }
LABEL_1776:
                                      v1240 = (void *)v1233[1];
                                      if ( v1240 )
                                      {
                                        v1241 = GetProcessHeap();
                                        HeapFree(v1241, 0, v1240);
                                        v1233[1] = 0LL;
                                      }
                                      v1242 = (void *)v1233[3];
                                      if ( v1242 )
                                      {
                                        v1243 = GetProcessHeap();
                                        HeapFree(v1243, 0, v1242);
                                        v1233[3] = 0LL;
                                      }
                                      v1244 = (void *)v1233[5];
                                      if ( v1244 )
                                      {
                                        v1245 = GetProcessHeap();
                                        HeapFree(v1245, 0, v1244);
                                        v1233[5] = 0LL;
                                      }
                                      v1246 = GetProcessHeap();
                                      HeapFree(v1246, 0, v1233);
                                      v1210 = -1073741801;
                                      goto LABEL_1785;
                                    }
LABEL_1718:
                                    v1203 = 0LL;
                                    goto LABEL_1886;
                                  }
                                }
                                else
                                {
                                  v1207 = GetLastError();
                                  v1084 = v1207;
                                  if ( v1207 <= 0 )
                                    goto LABEL_1705;
                                }
                                v1084 = (unsigned __int16)v1207 | 0x80070000;
                                goto LABEL_1705;
                              }
LABEL_1689:
                              v1203 = 0LL;
                              v1073 = 0LL;
                              goto LABEL_1886;
                            }
                          }
                        }
LABEL_1541:
                        v454 = (WCHAR *)lpModuleName;
                        v455 = v1489;
                        goto LABEL_1934;
                      }
                      v845 = v1690;
                      v1636 = v1690;
                      memset(v1711, 0, 0x68uLL);
                      v846 = 1;
                      v847 = ((__int64 (__fastcall *)(__int64, __int64))off_1400A5050[0])(v1475, 7LL);
                      if ( !v847
                        || !((unsigned int (__fastcall *)(__int64, __int64, _QWORD *))off_1400A5068[0])(
                              v847,
                              104LL,
                              v1711)
                        || WORD1(v1711[2]) != 32
                        || !v1711[3]
                        || SHIDWORD(v1711[0]) <= 0
                        || SLODWORD(v1711[1]) <= 0 )
                      {
                        v846 = 0;
                      }
                      v1522 = v846;
                      if ( v846 || v1441 == 1 )
                      {
                        ((void (__fastcall *)(char *, _QWORD, _QWORD))off_1400A5150)(
                          (char *)&v1720[7] + 4,
                          v845,
                          HIDWORD(v1636));
                        ((void (__fastcall *)(char *, _QWORD, _QWORD))off_1400A5150)(
                          (char *)&v1720[9] + 4,
                          v845,
                          HIDWORD(v1636));
                        v848 = v1441;
                        if ( v1441 == 1 )
                          v1466 = off_1400A5028();
                      }
                      else
                      {
                        v848 = v1441;
                      }
                      v453 = v1475;
                      v1762 = ((__int64 (__fastcall *)(__int64, __int64))off_1400A5080[0])(v1475, 1LL);
                      v849 = 2064;
                      if ( LODWORD(v1720[0]) )
                        v849 = 133138;
                      v1786 = v849;
                      if ( v1522 )
                      {
                        v850 = v1720[1];
                        v1392 = HIDWORD(v1720[0]);
                        v1406 = v1720[4];
                        v1418 = v1720[1];
                        memset(v1712, 0, 0x68uLL);
                        memset(v1713, 0, 0x68uLL);
                        v1791 = 0LL;
                        v1430 = 0;
                        v851 = 0;
                        v1372 = 0;
                        memset(v1741, 0, 0x2CuLL);
                        v54 = v850 == 0LL;
                        v1725 = 0LL;
                        v453 = v1475;
                        v1726 = 0LL;
                        if ( v54 )
                          goto LABEL_1432;
                        v852 = ((__int64 (__fastcall *)(__int64, __int64))off_1400A5050[0])(v1475, 7LL);
                        if ( v852 )
                        {
                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _QWORD *))off_1400A5068[0])(
                                 v852,
                                 104LL,
                                 v1712) )
                          {
                            v851 = HIDWORD(v1712[0]);
                            v1791 = (char *)v1712[3];
                            v1372 = v1712[1];
                            v1430 = HIDWORD(v1712[0]);
                          }
                          v853 = ((__int64 (__fastcall *)(__int64))off_1400A5010[0])(v1475);
                          if ( v853 )
                          {
                            v1637 = 0LL;
                            v854 = 0;
                            memset(v1741, 0, 0x2CuLL);
                            v1741[1] = HIDWORD(v1720[8]) - HIDWORD(v1720[7]);
                            v1741[2] = LODWORD(v1720[8]) - LODWORD(v1720[9]);
                            v1741[3] = 2097153;
                            LODWORD(retaddr) = 0;
                            v1741[0] = 40;
                            v855 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD))off_1400A5018[0])(
                                     v853,
                                     v1741,
                                     0LL,
                                     &v1637,
                                     0LL);
                            v1379 = v855;
                            if ( v855 )
                            {
                              v857 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))off_1400A5068[0])(
                                       v855,
                                       104LL,
                                       v1713);
                              v858 = 0LL;
                              if ( v857 )
                                v858 = v1713[3];
                              LODWORD(v1726) = HIDWORD(v1720[8]) - HIDWORD(v1720[7]);
                              HIDWORD(v1726) = LODWORD(v1720[9]) - LODWORD(v1720[8]);
                              v1770 = v858;
                              ((void (__fastcall *)(__int64, SIZE_T))off_1400A5078[0])(v853, v1379);
                              ((void (__fastcall *)(__int64, __int64))off_1400A5080[0])(v853, 1LL);
                              v1407 = (LPVOID)((__int64 (__fastcall *)(__int64, LPVOID))off_1400A5078[0])(v853, v1406);
                              v859 = ((__int64 (__fastcall *)(_QWORD))off_1400A5070[0])(0LL);
                              ((void (__fastcall *)(__int64, __int64 *, __int64))off_1400A50E8[0])(v853, &v1725, v859);
                              retaddr = 0LL;
                              ((void (__fastcall *)(__int64, void *, __int64, __int64 *, int))off_1400A50D8[0])(
                                v853,
                                v1418,
                                0xFFFFFFFFLL,
                                &v1725,
                                v1786);
                              if ( v1441 == 1 )
                              {
                                if ( v1392 )
                                  v1393 = ((__int64 (__fastcall *)(__int64))off_1400A5118[0])(8LL);
                                else
                                  v1393 = 0xFFFFFF;
                              }
                              else
                              {
                                v1393 = -5723992;
                              }
                              v860 = 0;
                              v861 = -HIDWORD(v1720[7]);
                              v862 = 0;
                              if ( SHIDWORD(v1720[7]) >= 0 )
                              {
                                v860 = HIDWORD(v1720[7]);
                                v861 = 0;
                              }
                              v863 = -LODWORD(v1720[8]);
                              if ( SLODWORD(v1720[8]) >= 0 )
                              {
                                v862 = (int)v1720[8];
                                v863 = 0;
                              }
                              v864 = v1726 - v861;
                              if ( (int)v1726 - v861 >= v851 - v860 )
                                v864 = v851 - v860;
                              v865 = HIDWORD(v1726) - v863;
                              if ( HIDWORD(v1726) - v863 >= v1372 - v862 )
                                v865 = v1372 - v862;
                              v1373 = v865;
                              if ( v864 > 0 && v865 > 0 )
                              {
                                v866 = (unsigned __int8 *)(v1770 + 4 * (v861 + (__int64)(v863 * (int)v1726)));
                                v1419 = v866;
                                v867 = 4LL * (int)v1726;
                                v868 = &v1791[4 * v860 + 4 * (__int64)(v862 * v1430)];
                                v869 = 4LL * v1430;
                                v1792 = v868;
                                v1431 = 0;
                                v870 = v869;
                                do
                                {
                                  v1452 = 0;
                                  v871 = 0;
                                  v872 = v866 + 2;
                                  v873 = v868 - (char *)v866;
                                  do
                                  {
                                    if ( (unsigned __int8)((*v872 + *(v872 - 2) + 2 * (unsigned int)*(v872 - 1)) >> 2) != 0xFF )
                                    {
                                      v874 = (unsigned __int8)~((*v872 + *(v872 - 2) + 2 * (unsigned int)*(v872 - 1)) >> 2);
                                      v872[v873] -= ~((*v872 + *(v872 - 2) + 2 * (unsigned int)*(v872 - 1)) >> 2)
                                                  * (v1393 - v872[v873]);
                                      v875 = v872[v873 - 1];
                                      v876 = (unsigned __int64)(2155905153LL * v874 * (BYTE1(v1393) - v875)) >> 32;
                                      v872[v873 - 1] = v875 + (v876 >> 7 < 0) + (v876 >> 7);
                                      v877 = v872[v873 - 2];
                                      v878 = (unsigned __int64)(2155905153LL * v874 * (BYTE2(v1393) - v877)) >> 32;
                                      v872[v873 - 2] = v877 + (v878 >> 7 < 0) + (v878 >> 7);
                                      v879 = v872[v873 + 1];
                                      v880 = v874 * (255 - v879);
                                      v871 = v1452;
                                      v872[v873 + 1] = v879 + v880 / 255;
                                    }
                                    ++v871;
                                    v872 += 4;
                                    v1452 = v871;
                                  }
                                  while ( v871 < v864 );
                                  v881 = v1431;
                                  v866 = &v1419[v867];
                                  v868 = &v1792[v870];
                                  v1419 += v867;
                                  v1792 += v870;
                                  ++v1431;
                                }
                                while ( v881 + 1 < v1373 );
                                v86 = v1471;
                              }
                              ((void (__fastcall *)(SIZE_T))off_1400A5038[0])(v1379);
                              if ( v1407 )
                                ((void (__fastcall *)(__int64, LPVOID))off_1400A5078[0])(v853, v1407);
                            }
                            else
                            {
                              v856 = GetLastError();
                              v854 = v856;
                              if ( v856 > 0 )
                                v854 = (unsigned __int16)v856 | 0x80070000;
                              if ( v854 >= 0 )
                                v854 = -2147467259;
                            }
                            ((void (__fastcall *)(__int64))off_1400A5030[0])(v853);
                            if ( v854 < 0 )
                              goto LABEL_1431;
                            v882 = v1720[2];
                            v1453 = HIDWORD(v1720[0]);
                            v1408 = v1720[5];
                            v1420 = v1720[2];
                            memset(v1714, 0, 0x68uLL);
                            memset(v1715, 0, 0x68uLL);
                            v1793 = 0LL;
                            v1394 = 0;
                            v883 = 0;
                            v1432 = 0;
                            memset(v1742, 0, 0x2CuLL);
                            v54 = v882 == 0LL;
                            v1727 = 0LL;
                            v453 = v1475;
                            v1728 = 0LL;
                            if ( v54 )
                              goto LABEL_1432;
                            v884 = ((__int64 (__fastcall *)(__int64, __int64))off_1400A5050[0])(v1475, 7LL);
                            if ( !v884 )
                              goto LABEL_1333;
                            if ( ((unsigned int (__fastcall *)(__int64, __int64, _QWORD *))off_1400A5068[0])(
                                   v884,
                                   104LL,
                                   v1714) )
                            {
                              v883 = HIDWORD(v1714[0]);
                              v1793 = (char *)v1714[3];
                              v1432 = v1714[1];
                              v1394 = HIDWORD(v1714[0]);
                            }
                            v885 = ((__int64 (__fastcall *)(__int64))off_1400A5010[0])(v1475);
                            if ( !v885 )
                              goto LABEL_1333;
                            v1638 = 0LL;
                            v886 = 0;
                            memset(v1742, 0, 0x2CuLL);
                            v1742[1] = HIDWORD(v1720[10]) - HIDWORD(v1720[9]);
                            v1742[2] = LODWORD(v1720[10]) - LODWORD(v1720[11]);
                            v1742[3] = 2097153;
                            LODWORD(retaddr) = 0;
                            v1742[0] = 40;
                            v887 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD))off_1400A5018[0])(
                                     v885,
                                     v1742,
                                     0LL,
                                     &v1638,
                                     0LL);
                            v1380 = v887;
                            if ( !v887 )
                            {
                              v888 = GetLastError();
                              v886 = v888;
                              if ( v888 > 0 )
                                v886 = (unsigned __int16)v888 | 0x80070000;
                              if ( v886 >= 0 )
                                v886 = -2147467259;
LABEL_1330:
                              ((void (__fastcall *)(__int64))off_1400A5030[0])(v885);
                              if ( v886 < 0 )
                              {
LABEL_1431:
                                v453 = v1475;
LABEL_1432:
                                if ( v1466 )
                                  ((void (__fastcall *)(SIZE_T))off_1400A5038[0])(v1466);
                                goto LABEL_1434;
                              }
                              v910 = v1475;
                              v911 = 0LL;
LABEL_1425:
                              ((void (__fastcall *)(__int64, _QWORD))off_1400A5080[0])(v910, v1762);
                              goto LABEL_1427;
                            }
                            v889 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))off_1400A5068[0])(
                                     v887,
                                     104LL,
                                     v1715);
                            v890 = 0LL;
                            if ( v889 )
                              v890 = v1715[3];
                            LODWORD(v1728) = HIDWORD(v1720[10]) - HIDWORD(v1720[9]);
                            HIDWORD(v1728) = LODWORD(v1720[11]) - LODWORD(v1720[10]);
                            v1771 = v890;
                            ((void (__fastcall *)(__int64, SIZE_T))off_1400A5078[0])(v885, v1380);
                            ((void (__fastcall *)(__int64, __int64))off_1400A5080[0])(v885, 1LL);
                            v1409 = (LPVOID)((__int64 (__fastcall *)(__int64, LPVOID))off_1400A5078[0])(v885, v1408);
                            v891 = ((__int64 (__fastcall *)(_QWORD))off_1400A5070[0])(0LL);
                            ((void (__fastcall *)(__int64, __int64 *, __int64))off_1400A50E8[0])(v885, &v1727, v891);
                            retaddr = 0LL;
                            ((void (__fastcall *)(__int64, void *, __int64, __int64 *, int))off_1400A50D8[0])(
                              v885,
                              v1420,
                              0xFFFFFFFFLL,
                              &v1727,
                              v1786);
                            if ( v1441 == 1 )
                            {
                              if ( !v1453 )
                              {
                                v1454 = 0xFFFFFF;
LABEL_1312:
                                v893 = 0;
                                v894 = -HIDWORD(v1720[9]);
                                v895 = 0;
                                if ( SHIDWORD(v1720[9]) >= 0 )
                                {
                                  v893 = HIDWORD(v1720[9]);
                                  v894 = 0;
                                }
                                v896 = -LODWORD(v1720[10]);
                                if ( SLODWORD(v1720[10]) >= 0 )
                                {
                                  v895 = (int)v1720[10];
                                  v896 = 0;
                                }
                                v897 = v1728 - v894;
                                if ( (int)v1728 - v894 >= v883 - v893 )
                                  v897 = v883 - v893;
                                v898 = HIDWORD(v1728) - v896;
                                if ( HIDWORD(v1728) - v896 >= v1432 - v895 )
                                  v898 = v1432 - v895;
                                v1442 = v898;
                                if ( v897 > 0 && v898 > 0 )
                                {
                                  v899 = (unsigned __int8 *)(v1771 + 4 * (v894 + (__int64)((int)v1728 * v896)));
                                  v1421 = v899;
                                  v900 = &v1793[4 * v893 + 4 * (__int64)(v1394 * v895)];
                                  v1772 = 4LL * (int)v1728;
                                  v1794 = v900;
                                  v1787 = 0;
                                  v1446 = 4LL * v1394;
                                  do
                                  {
                                    v901 = 0;
                                    v902 = v899 + 2;
                                    v903 = v900 - (char *)v899;
                                    do
                                    {
                                      if ( (unsigned __int8)((*v902 + *(v902 - 2) + 2 * (unsigned int)*(v902 - 1)) >> 2) != 0xFF )
                                      {
                                        v904 = (unsigned __int8)~((*v902 + *(v902 - 2) + 2 * (unsigned int)*(v902 - 1)) >> 2);
                                        v902[v903] -= ~((*v902 + *(v902 - 2) + 2 * (unsigned int)*(v902 - 1)) >> 2)
                                                    * (v1401 - v902[v903]);
                                        v905 = v902[v903 - 1];
                                        v906 = (unsigned __int64)(2155905153LL * v904 * (BYTE1(v1454) - v905)) >> 32;
                                        v902[v903 - 1] = v905 + (v906 >> 7 < 0) + (v906 >> 7);
                                        v907 = v902[v903 - 2];
                                        v908 = (unsigned __int64)(2155905153LL * v904 * (BYTE2(v1454) - v907)) >> 32;
                                        v902[v903 - 2] = v907 + (v908 >> 7 < 0) + (v908 >> 7);
                                        v902[v903 + 1] += v904 * (255 - v902[v903 + 1]) / 255;
                                      }
                                      v902 += 4;
                                      ++v901;
                                    }
                                    while ( v901 < v897 );
                                    v909 = v1787;
                                    v899 = &v1421[v1772];
                                    v900 = &v1794[v1446];
                                    v1421 += v1772;
                                    v1794 += v1446;
                                    ++v1787;
                                  }
                                  while ( v909 + 1 < v1442 );
                                }
                                ((void (__fastcall *)(SIZE_T))off_1400A5038[0])(v1380);
                                if ( v1409 )
                                  ((void (__fastcall *)(__int64, LPVOID))off_1400A5078[0])(v885, v1409);
                                goto LABEL_1330;
                              }
                              v892 = ((__int64 (__fastcall *)(__int64))off_1400A5118[0])(8LL);
                            }
                            else
                            {
                              v892 = -5723992;
                            }
                            v1454 = v892;
                            v1401 = v892;
                            goto LABEL_1312;
                          }
                        }
LABEL_1333:
                        GetLastError();
                        goto LABEL_1432;
                      }
                      v1689 = 0uLL;
                      v1699 = 0uLL;
                      v1410 = (void *)((__int64 (__fastcall *)(__int64))off_1400A5010[0])(v1475);
                      if ( !v1410 )
                        goto LABEL_1333;
                      if ( v848 == 1 )
                      {
                        v912 = 0;
                        v913 = HIDWORD(v1720[10]) - HIDWORD(v1720[9]);
                        v914 = HIDWORD(v1720[10]) - HIDWORD(v1720[9]);
                        if ( HIDWORD(v1720[10]) - HIDWORD(v1720[9]) <= HIDWORD(v1720[8]) - HIDWORD(v1720[7]) )
                          v914 = HIDWORD(v1720[8]) - HIDWORD(v1720[7]);
                        v1395 = v914;
                        v1433 = LODWORD(v1720[11]) - LODWORD(v1720[8]);
                        v915 = 0;
                        if ( LODWORD(v1720[0]) )
                        {
                          v912 = HIDWORD(v1720[7]) + v914 - HIDWORD(v1720[8]);
                          v915 = HIDWORD(v1720[9]) + v914 - HIDWORD(v1720[10]);
                          LODWORD(v1689) = v912;
                          LODWORD(v1699) = v915;
                        }
                        v916 = v913 + v915;
                        v1478 = LODWORD(v1720[10]) - LODWORD(v1720[8]);
                        DWORD1(v1699) = LODWORD(v1720[10]) - LODWORD(v1720[8]);
                        v917 = HIDWORD(v1720[8]) + v912 - HIDWORD(v1720[7]);
                        v918 = LODWORD(v1720[9]) - LODWORD(v1720[8]);
                        v1447 = LODWORD(v1720[11]) - LODWORD(v1720[8]);
                        HIDWORD(v1699) = LODWORD(v1720[11]) - LODWORD(v1720[8]);
                        v919 = v1395;
                        DWORD2(v1689) = v917;
                        HIDWORD(v1689) = LODWORD(v1720[9]) - LODWORD(v1720[8]);
                        DWORD2(v1699) = v913 + v915;
                      }
                      else
                      {
                        v919 = v1691;
                        v1689 = *(_OWORD *)((char *)&v1720[7] + 4);
                        v918 = (int)v1720[9];
                        v917 = HIDWORD(v1720[8]);
                        v1433 = HIDWORD(v1691);
                        v1699 = *(_OWORD *)((char *)&v1720[9] + 4);
                        v916 = HIDWORD(v1720[10]);
                        v1447 = (int)v1720[11];
                        v1478 = (int)v1720[10];
                        v1395 = v1691;
                      }
                      v1374 = v916;
                      v1639 = 0LL;
                      memset(v1740, 0, 0x2CuLL);
                      LODWORD(retaddr) = 0;
                      v1740[2] = -v1433;
                      v1740[0] = 40;
                      v1740[3] = 2097153;
                      v1740[1] = v919;
                      v920 = (void *)((__int64 (__fastcall *)(void *, _DWORD *, _QWORD, __int64 *, _QWORD))off_1400A5018[0])(
                                       v1410,
                                       v1740,
                                       0LL,
                                       &v1639,
                                       0LL);
                      v1482 = v920;
                      if ( !v920 )
                      {
                        GetLastError();
                        v911 = v1410;
LABEL_1429:
                        if ( v911 )
                          ((void (__fastcall *)(void *))off_1400A5030[0])(v911);
                        goto LABEL_1431;
                      }
                      ((void (__fastcall *)(void *, void *))off_1400A5078[0])(v1410, v920);
                      if ( v1441 == 1 && v1466 )
                      {
                        v1731 = v1433;
                        v1729 = 0LL;
                        v1730 = v919;
                        ((void (__fastcall *)(void *, __int64 *))off_1400A50E8[0])(v1410, &v1729);
                      }
                      v921 = v1720[1];
                      v1773 = HIDWORD(v1720[0]);
                      v1422 = v1720[4];
                      v1483 = (__int64)v1720[1];
                      memset(v1716, 0, 0x68uLL);
                      memset(v1717, 0, 0x68uLL);
                      v1489 = 0LL;
                      v1381 = 0;
                      v1795 = 0;
                      memset(v1743, 0, 0x2CuLL);
                      v54 = v921 == 0LL;
                      v1732 = 0LL;
                      v911 = v1410;
                      v1733 = 0LL;
                      if ( !v54 )
                      {
                        v922 = ((__int64 (__fastcall *)(void *, __int64))off_1400A5050[0])(v1410, 7LL);
                        if ( !v922 )
                          goto LABEL_1389;
                        if ( ((unsigned int (__fastcall *)(__int64, __int64, _QWORD *))off_1400A5068[0])(
                               v922,
                               104LL,
                               v1716) )
                        {
                          v1489 = (char *)v1716[3];
                          v1381 = HIDWORD(v1716[0]);
                          v1795 = v1716[1];
                        }
                        v1484 = (void *)((__int64 (__fastcall *)(void *))off_1400A5010[0])(v1410);
                        if ( !v1484 )
                        {
LABEL_1389:
                          GetLastError();
                          goto LABEL_1427;
                        }
                        v1643 = 0LL;
                        v923 = 0;
                        memset(v1743, 0, 0x2CuLL);
                        v924 = v917 - v1689;
                        v1743[2] = DWORD1(v1689) - v918;
                        LODWORD(retaddr) = 0;
                        v1743[3] = 2097153;
                        v1743[0] = 40;
                        v1743[1] = v924;
                        v925 = (const WCHAR *)((__int64 (__fastcall *)(void *, _DWORD *, _QWORD, __int64 *, _QWORD))off_1400A5018[0])(
                                                v1484,
                                                v1743,
                                                0LL,
                                                &v1643,
                                                0LL);
                        lpModuleName = v925;
                        if ( v925 )
                        {
                          v928 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _QWORD *))off_1400A5068[0])(
                                   v925,
                                   104LL,
                                   v1717);
                          v929 = 0LL;
                          LODWORD(v1733) = v924;
                          v927 = v1484;
                          if ( v928 )
                            v929 = (char *)v1717[3];
                          v1457 = v929;
                          HIDWORD(v1733) = v918 - DWORD1(v1689);
                          ((void (__fastcall *)(void *, LPCWSTR))off_1400A5078[0])(v1484, lpModuleName);
                          ((void (__fastcall *)(void *, __int64))off_1400A5080[0])(v927, 1LL);
                          v1423 = (void *)((__int64 (__fastcall *)(void *, void *))off_1400A5078[0])(v927, v1422);
                          v930 = ((__int64 (__fastcall *)(_QWORD))off_1400A5070[0])(0LL);
                          ((void (__fastcall *)(void *, __int64 *, __int64))off_1400A50E8[0])(v927, &v1732, v930);
                          retaddr = 0LL;
                          ((void (__fastcall *)(void *, __int64, __int64, __int64 *, int))off_1400A50D8[0])(
                            v927,
                            v1483,
                            0xFFFFFFFFLL,
                            &v1732,
                            v1786);
                          if ( v1441 == 1 )
                          {
                            if ( v1773 )
                              v1774 = ((__int64 (__fastcall *)(__int64))off_1400A5118[0])(8LL);
                            else
                              v1774 = 0xFFFFFF;
                          }
                          else
                          {
                            v1774 = -5723992;
                          }
                          v931 = 0;
                          v932 = -(int)v1689;
                          v933 = 0;
                          if ( (int)v1689 >= 0 )
                          {
                            v931 = v1689;
                            v932 = 0;
                          }
                          v934 = -DWORD1(v1689);
                          if ( (SDWORD1(v1689) & 0x80000000) == 0 )
                          {
                            v933 = DWORD1(v1689);
                            v934 = 0;
                          }
                          v935 = v1733 - v932;
                          if ( (int)v1733 - v932 >= v1381 - v931 )
                            v935 = v1381 - v931;
                          v936 = HIDWORD(v1733) - v934;
                          if ( HIDWORD(v1733) - v934 >= v1795 - v933 )
                            v936 = v1795 - v933;
                          if ( v935 > 0 && v936 > 0 )
                          {
                            v937 = (unsigned __int8 *)&v1457[4 * v932 + 4 * (__int64)((int)v1733 * v934)];
                            v1458 = v937;
                            v938 = 4LL * v1381;
                            v939 = &v1489[4 * v931 + 4 * (__int64)(v1381 * v933)];
                            v1483 = 4LL * (int)v1733;
                            v1489 = v939;
                            v1796 = 0;
                            do
                            {
                              v1382 = 0;
                              v940 = 0;
                              v941 = v937 + 2;
                              v942 = v939 - (char *)v937;
                              do
                              {
                                if ( (unsigned __int8)((*v941 + *(v941 - 2) + 2 * (unsigned int)*(v941 - 1)) >> 2) != 0xFF )
                                {
                                  v943 = (unsigned __int8)~((*v941 + *(v941 - 2) + 2 * (unsigned int)*(v941 - 1)) >> 2);
                                  v941[v942] -= ~((*v941 + *(v941 - 2) + 2 * (unsigned int)*(v941 - 1)) >> 2)
                                              * (v1774 - v941[v942]);
                                  v944 = v941[v942 - 1];
                                  v945 = (unsigned __int64)(2155905153LL * v943 * (BYTE1(v1774) - v944)) >> 32;
                                  v941[v942 - 1] = v944 + (v945 >> 7 < 0) + (v945 >> 7);
                                  v946 = v941[v942 - 2];
                                  v947 = (unsigned __int64)(2155905153LL * v943 * (BYTE2(v1774) - v946)) >> 32;
                                  v941[v942 - 2] = v946 + (v947 >> 7 < 0) + (v947 >> 7);
                                  v948 = v941[v942 + 1];
                                  v949 = v943 * (255 - v948);
                                  v940 = v1382;
                                  v941[v942 + 1] = v948 + v949 / 255;
                                }
                                ++v940;
                                v941 += 4;
                                v1382 = v940;
                              }
                              while ( v940 < v935 );
                              v950 = v1796;
                              v937 = &v1458[v1483];
                              v939 = &v1489[v938];
                              v1458 += v1483;
                              v1489 += v938;
                              ++v1796;
                            }
                            while ( v950 + 1 < v936 );
                            v927 = v1484;
                          }
                          ((void (__fastcall *)(LPCWSTR))off_1400A5038[0])(lpModuleName);
                          if ( v1423 )
                            ((void (__fastcall *)(void *, void *))off_1400A5078[0])(v927, v1423);
                        }
                        else
                        {
                          v926 = GetLastError();
                          v923 = v926;
                          if ( v926 > 0 )
                            v923 = (unsigned __int16)v926 | 0x80070000;
                          v927 = v1484;
                          if ( v923 >= 0 )
                            v923 = -2147467259;
                        }
                        ((void (__fastcall *)(void *))off_1400A5030[0])(v927);
                        if ( v923 >= 0 )
                        {
                          v951 = v1720[2];
                          v1797 = HIDWORD(v1720[0]);
                          v1459 = v1720[5];
                          lpModuleName = (LPCWSTR)v1720[2];
                          memset(v1718, 0, 0x68uLL);
                          memset(v1719, 0, 0x68uLL);
                          v1484 = 0LL;
                          v1383 = 0;
                          v1775 = 0;
                          memset(v1744, 0, 0x2CuLL);
                          v911 = v1410;
                          v1734 = 0LL;
                          v1735 = 0LL;
                          if ( !v951 )
                            goto LABEL_1427;
                          v952 = ((__int64 (__fastcall *)(void *, __int64))off_1400A5050[0])(v1410, 7LL);
                          if ( !v952 )
                            goto LABEL_1389;
                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _QWORD *))off_1400A5068[0])(
                                 v952,
                                 104LL,
                                 v1718) )
                          {
                            v1484 = (void *)v1718[3];
                            v1383 = HIDWORD(v1718[0]);
                            v1775 = v1718[1];
                          }
                          v953 = ((__int64 (__fastcall *)(void *))off_1400A5010[0])(v1410);
                          if ( !v953 )
                            goto LABEL_1389;
                          v1646 = 0LL;
                          v954 = 0;
                          memset(v1744, 0, 0x2CuLL);
                          v1375 = v1374 - v1699;
                          v1744[1] = v1375;
                          v1744[2] = v1478 - v1447;
                          v1744[3] = 2097153;
                          LODWORD(retaddr) = 0;
                          v1744[0] = 40;
                          v955 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD))off_1400A5018[0])(
                                   v953,
                                   v1744,
                                   0LL,
                                   &v1646,
                                   0LL);
                          v1489 = (char *)v955;
                          if ( !v955 )
                          {
                            v956 = GetLastError();
                            v954 = v956;
                            if ( v956 > 0 )
                              v954 = (unsigned __int16)v956 | 0x80070000;
                            if ( v954 >= 0 )
                              v954 = -2147467259;
LABEL_1421:
                            ((void (__fastcall *)(__int64))off_1400A5030[0])(v953);
                            v64 = v954 < 0;
                            v911 = v1410;
                            if ( v64 )
                              goto LABEL_1427;
                            v910 = v1475;
                            retaddr = v1410;
                            if ( v1441 == 1 )
                            {
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int))off_1400A5000[0])(
                                v1475,
                                HIDWORD(v1720[7]),
                                LODWORD(v1720[8]),
                                v1395,
                                v1433);
                            }
                            else
                            {
                              LODWORD(vars0) = v1433;
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))off_1400A5040[0])(
                                v1475,
                                (unsigned int)v1690,
                                HIDWORD(v1690));
                            }
                            goto LABEL_1425;
                          }
                          v957 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))off_1400A5068[0])(
                                   v955,
                                   104LL,
                                   v1719);
                          v958 = 0LL;
                          LODWORD(v1735) = v1375;
                          if ( v957 )
                            v958 = v1719[3];
                          HIDWORD(v1735) = v1447 - v1478;
                          v1483 = v958;
                          ((void (__fastcall *)(__int64, char *))off_1400A5078[0])(v953, v1489);
                          ((void (__fastcall *)(__int64, __int64))off_1400A5080[0])(v953, 1LL);
                          v1460 = (void *)((__int64 (__fastcall *)(__int64, void *))off_1400A5078[0])(v953, v1459);
                          v959 = ((__int64 (__fastcall *)(_QWORD))off_1400A5070[0])(0LL);
                          ((void (__fastcall *)(__int64, __int64 *, __int64))off_1400A50E8[0])(v953, &v1734, v959);
                          retaddr = 0LL;
                          ((void (__fastcall *)(__int64, LPCWSTR, __int64, __int64 *, int))off_1400A50D8[0])(
                            v953,
                            lpModuleName,
                            0xFFFFFFFFLL,
                            &v1734,
                            v1786);
                          if ( v1441 == 1 )
                          {
                            if ( !v1797 )
                            {
                              v1798 = 0xFFFFFF;
LABEL_1403:
                              v961 = v1383;
                              v962 = -(int)v1699;
                              v963 = 0;
                              v964 = 0;
                              if ( (int)v1699 >= 0 )
                              {
                                v963 = v1699;
                                v962 = 0;
                              }
                              v965 = -v1478;
                              if ( v1478 >= 0 )
                              {
                                v964 = v1478;
                                v965 = 0;
                              }
                              v966 = v1735 - v962;
                              if ( (int)v1735 - v962 >= v1383 - v963 )
                                v966 = v1383 - v963;
                              v967 = HIDWORD(v1735) - v965;
                              if ( HIDWORD(v1735) - v965 >= v1775 - v964 )
                                v967 = v1775 - v964;
                              v1384 = v967;
                              if ( v966 > 0 && v967 > 0 )
                              {
                                v968 = (const WCHAR *)(v1483 + 4 * (v962 + (__int64)((int)v1735 * v965)));
                                lpModuleName = v968;
                                v1483 = 4LL * (int)v1735;
                                v969 = (char *)v1484 + 4 * v963 + 4 * (__int64)((int)v961 * v964);
                                v1424 = (void *)(4 * v961);
                                v1484 = v969;
                                v1776 = 0;
                                do
                                {
                                  v970 = 0;
                                  v971 = (unsigned __int8 *)(v968 + 1);
                                  v972 = v969 - (char *)v968;
                                  do
                                  {
                                    if ( (unsigned __int8)((*v971 + *(v971 - 2) + 2 * (unsigned int)*(v971 - 1)) >> 2) != 0xFF )
                                    {
                                      v973 = (unsigned __int8)~((*v971 + *(v971 - 2) + 2 * (unsigned int)*(v971 - 1)) >> 2);
                                      v971[v972] -= ~((*v971 + *(v971 - 2) + 2 * (unsigned int)*(v971 - 1)) >> 2)
                                                  * (v1401 - v971[v972]);
                                      v974 = v971[v972 - 1];
                                      v975 = (unsigned __int64)(2155905153LL * v973 * (BYTE1(v1798) - v974)) >> 32;
                                      v971[v972 - 1] = v974 + (v975 >> 7 < 0) + (v975 >> 7);
                                      v976 = v971[v972 - 2];
                                      v977 = (unsigned __int64)(2155905153LL * v973 * (BYTE2(v1798) - v976)) >> 32;
                                      v971[v972 - 2] = v976 + (v977 >> 7 < 0) + (v977 >> 7);
                                      v971[v972 + 1] += v973 * (255 - v971[v972 + 1]) / 255;
                                    }
                                    v971 += 4;
                                    ++v970;
                                  }
                                  while ( v970 < v966 );
                                  v978 = v1776;
                                  v968 = (LPCWSTR)((char *)lpModuleName + v1483);
                                  v969 = (char *)v1484 + (_QWORD)v1424;
                                  lpModuleName = (LPCWSTR)((char *)lpModuleName + v1483);
                                  v1484 = (char *)v1484 + (_QWORD)v1424;
                                  ++v1776;
                                }
                                while ( v978 + 1 < v1384 );
                              }
                              ((void (__fastcall *)(char *))off_1400A5038[0])(v1489);
                              if ( v1460 )
                                ((void (__fastcall *)(__int64, void *))off_1400A5078[0])(v953, v1460);
                              goto LABEL_1421;
                            }
                            v960 = ((__int64 (__fastcall *)(__int64))off_1400A5118[0])(8LL);
                          }
                          else
                          {
                            v960 = -5723992;
                          }
                          v1798 = v960;
                          v1401 = v960;
                          goto LABEL_1403;
                        }
                        v911 = v1410;
                      }
LABEL_1427:
                      if ( v1482 )
                        ((void (__fastcall *)(void *))off_1400A5038[0])(v1482);
                      goto LABEL_1429;
                    }
                    v1631 = 0LL;
                    v606 = 0LL;
                    v1632 = 0LL;
                    v1630 = 0LL;
                    v1633 = 0LL;
                    v605 = 0;
                    v1634 = 0LL;
                    v1585 = 0LL;
                    v1527 = 0;
                    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400A50A0[0])(
                           8LL,
                           &v1528,
                           0LL,
                           &v1527) )
                    {
                      v608 = sub_140009BF0(2LL * v1527);
                      sub_140038BB8(&v1634, v608);
                      if ( v1634 )
                      {
                        v609 = sub_140009BF0(4LL * (v1528 + 1));
                        sub_140038BB8(&v1585, v609);
                        v610 = v1585;
                        if ( v1585 )
                        {
                          if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, __int64, unsigned int *))off_1400A50A0[0])(
                                 8LL,
                                 &v1528,
                                 v1634,
                                 &v1527) )
                          {
                            v612 = v610;
                            if ( v1528 )
                            {
                              v613 = v1634;
                              v614 = v610;
                              for ( i1 = 0; i1 < v1528; ++i1 )
                              {
                                *v614 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400A50B0[0])(v613, 0LL);
                                v616 = -1LL;
                                do
                                  v54 = *(_WORD *)(v613 + 2 * v616++ + 2) == 0;
                                while ( !v54 );
                                ++v614;
                                v613 += 2 * v616 + 2;
                              }
                              v86 = v1471;
                              v1585 = v614;
                              v612 = v614;
                            }
                            *v612 = 1033;
                            v606 = v610;
                            v1585 = 0LL;
                            i3 = v1528 + 1;
                            v1630 = v610;
                          }
                          else
                          {
                            v611 = GetLastError();
                            v605 = v611;
                            if ( v611 > 0 )
                              v605 = (unsigned __int16)v611 | 0x80070000;
                            if ( v605 >= 0 )
                              v605 = -2147467259;
                          }
                        }
                        else
                        {
                          v605 = -2147024882;
                        }
                      }
                      else
                      {
                        v605 = -2147024882;
                      }
                    }
                    else
                    {
                      v607 = GetLastError();
                      v605 = v607;
                      if ( v607 > 0 )
                        v605 = (unsigned __int16)v607 | 0x80070000;
                      if ( v605 >= 0 )
                        v605 = -2147467259;
                    }
                    sub_140038C1C(&v1585);
                    sub_140038C1C(&v1634);
                    if ( v605 < 0 )
                    {
                      v660 = v1702;
                      v1790 = v1701;
                      v1415 = v1700;
                      v1377 = v1702;
LABEL_1115:
                      if ( v1631 )
                        memset(v1631, 0, v1632);
                      sub_140038C1C(&v1633);
                      sub_140038C1C(&v1631);
                      sub_140038C1C(&v1630);
                      if ( v605 < 0 )
                        goto LABEL_1230;
                      v805 = 0;
                      v605 = 0;
                      v1720[1] = *v1627;
                      v1720[2] = v1627[1];
                      v1720[3] = v1627[2];
                      v1694[1] = 0LL;
                      v1694[0] = 16LL;
                      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, _QWORD))off_1400A5168)(
                                           66LL,
                                           0LL,
                                           v1694,
                                           0LL) )
                      {
                        v805 = BYTE4(v1694[0]) & 1;
                      }
                      else
                      {
                        v806 = GetLastError();
                        v605 = v806;
                        if ( v806 > 0 )
                          v605 = (unsigned __int16)v806 | 0x80070000;
                        if ( v605 >= 0 )
                          v605 = -2147467259;
                      }
                      HIDWORD(v1720[0]) = v805;
                      if ( v605 < 0 )
                        goto LABEL_1230;
                      v807 = 42;
                      if ( v1441 != 1 )
                      {
                        if ( v1441 == 2 )
                        {
                          v1760 = 15;
                          v1784 = 11;
                        }
                        else if ( v1441 == 3 )
                        {
                          v807 = 225;
                          v1784 = 225;
LABEL_1131:
                          v1760 = v807;
                        }
                        v808 = 96;
                        v1429 = 96;
                        memset(v1748, 0, 0xDCuLL);
                        LOWORD(v1748[17]) = 220;
                        if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _DWORD *))off_1400A50E0[0])(
                               0LL,
                               0xFFFFFFFFLL,
                               v1748) )
                        {
                          v808 = HIWORD(v1748[41]);
                          v1693 = *(_QWORD *)&v1748[43];
                          if ( HIWORD(v1748[41]) < 0x60u )
                            v808 = 96;
                          v1429 = v808;
                          v1692 = 0LL;
                        }
                        if ( v1441 == 1 )
                          v660 = (SIZE_T)v1415;
                        memset(v1745, 0, 0x5CuLL);
                        v605 = 0;
                        v1769 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50F8[0])(0LL, 0LL, 1027LL);
                        if ( v1769 )
                        {
                          v810 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50B8[0])(v1760, v808, 72LL);
                          v1745[4] = 400;
                          BYTE2(v1745[6]) = 5;
                          v1745[0] = -v810;
                          sub_14002B870(&v1745[7], 32LL, v660);
                          v811 = (void *)((__int64 (__fastcall *)(_DWORD *))off_1400A5020[0])(v1745);
                          if ( v811 )
                          {
                            v1720[4] = v811;
                          }
                          else
                          {
                            v812 = GetLastError();
                            v605 = v812;
                            if ( v812 > 0 )
                              v605 = (unsigned __int16)v812 | 0x80070000;
                            if ( v605 >= 0 )
                              v605 = -2147467259;
                          }
                          ((void (__fastcall *)(_QWORD, SIZE_T))off_1400A5160[0])(0LL, v1769);
                        }
                        else
                        {
                          v809 = GetLastError();
                          v605 = v809;
                          if ( v809 > 0 )
                            v605 = (unsigned __int16)v809 | 0x80070000;
                          if ( v605 < 0 )
                            goto LABEL_1230;
                          v605 = -2147467259;
                        }
                        if ( v605 < 0 )
                          goto LABEL_1230;
                        v813 = v1377;
                        if ( v1441 == 1 )
                          v813 = (SIZE_T)v1415;
                        v1378 = v813;
                        memset(v1746, 0, 0x5CuLL);
                        v605 = 0;
                        v814 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50F8[0])(0LL, 0LL, 1027LL);
                        if ( v814 )
                        {
                          v816 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50B8[0])(v1784, v808, 72LL);
                          v1746[4] = 400;
                          v1746[0] = -v816;
                          BYTE2(v1746[6]) = 5;
                          sub_14002B870(&v1746[7], 32LL, v1378);
                          v817 = (void *)((__int64 (__fastcall *)(_DWORD *))off_1400A5020[0])(v1746);
                          if ( v817 )
                          {
                            v1720[5] = v817;
                          }
                          else
                          {
                            v818 = GetLastError();
                            v605 = v818;
                            if ( v818 > 0 )
                              v605 = (unsigned __int16)v818 | 0x80070000;
                            if ( v605 >= 0 )
                              v605 = -2147467259;
                          }
                          ((void (__fastcall *)(_QWORD, __int64))off_1400A5160[0])(0LL, v814);
                        }
                        else
                        {
                          v815 = GetLastError();
                          v605 = v815;
                          if ( v815 > 0 )
                            v605 = (unsigned __int16)v815 | 0x80070000;
                          if ( v605 < 0 )
                            goto LABEL_1230;
                          v605 = -2147467259;
                        }
                        if ( v605 < 0 )
                          goto LABEL_1230;
                        v819 = 0;
                        v820 = 0;
                        if ( v1441 != 1 )
                        {
                          if ( v1441 == 2 )
                          {
                            v820 = 0;
                            v819 = (int)v1693 / 4;
LABEL_1170:
                            v1691 = __PAIR64__(v820, v819);
                            if ( v1441 == 1 )
                            {
                              v821 = 150;
                              v1371 = 32;
                            }
                            else
                            {
                              if ( (unsigned int)(v1441 - 2) > 1 )
                              {
                                v821 = v1434;
                                v1371 = v1434;
                                v822 = v1434;
LABEL_1177:
                                v1761 = v821;
                                v1785 = v822;
                                v823 = v819 - v821 - v822;
                                v605 = 0;
                                v824 = v1720[1];
                                HIDWORD(v1720[10]) = v823;
                                HIDWORD(v1720[8]) = v823;
                                retaddr = 0LL;
                                v1416 = (void *)((__int64 (__fastcall *)(LPVOID, void *))off_1400A5078[0])(
                                                  v1405,
                                                  v1720[4]);
                                if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, char *, int))off_1400A50D8[0])(
                                        v1405,
                                        v824,
                                        0xFFFFFFFFLL,
                                        (char *)&v1720[7] + 4,
                                        3152) )
                                  v605 = -2147467259;
                                if ( v1416 )
                                  ((void (__fastcall *)(LPVOID, void *))off_1400A5078[0])(v1405, v1416);
                                if ( v605 < 0 )
                                  goto LABEL_1230;
                                v605 = 0;
                                v825 = v1720[2];
                                retaddr = 0LL;
                                v1417 = (void *)((__int64 (__fastcall *)(LPVOID, void *))off_1400A5078[0])(
                                                  v1405,
                                                  v1720[5]);
                                if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, char *, int))off_1400A50D8[0])(
                                        v1405,
                                        v825,
                                        0xFFFFFFFFLL,
                                        (char *)&v1720[9] + 4,
                                        3152) )
                                  v605 = -2147467259;
                                if ( v1417 )
                                  ((void (__fastcall *)(LPVOID, void *))off_1400A5078[0])(v1405, v1417);
                                if ( v605 < 0 )
                                  goto LABEL_1230;
                                if ( (unsigned int)(v1441 - 2) <= 1 )
                                {
                                  v823 = HIDWORD(v1720[10]);
                                  if ( SHIDWORD(v1720[8]) > SHIDWORD(v1720[10]) )
                                    v823 = HIDWORD(v1720[8]);
                                }
                                if ( LODWORD(v1720[0]) )
                                {
                                  off_1400A5150((struct _exception *)((char *)&v1720[7] + 4));
                                  v826 = v823 + v1785 - HIDWORD(v1720[10]);
                                }
                                else
                                {
                                  off_1400A5150((struct _exception *)((char *)&v1720[7] + 4));
                                  v826 = v1761;
                                }
                                ((void (__fastcall *)(char *, __int64, _QWORD))off_1400A5150)(
                                  (char *)&v1720[9] + 4,
                                  v826,
                                  (unsigned int)(LODWORD(v1720[9]) + v1371));
                                if ( (unsigned int)(v1441 - 2) <= 1 )
                                {
                                  v1691 = __PAIR64__((unsigned int)v1720[11], v823);
                                  LODWORD(v1720[7]) = -5723992;
                                  goto LABEL_1217;
                                }
                                if ( v1441 != 1 )
                                  goto LABEL_1217;
                                LODWORD(v1720[7]) = 0xFFFFFF;
                                memset(v1747, 0, 0x5CuLL);
                                v605 = 0;
                                v827 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50F8[0])(
                                         0LL,
                                         0LL,
                                         1027LL);
                                if ( v827 )
                                {
                                  v829 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400A50B8[0])(11LL, v1429);
                                  v1747[4] = 400;
                                  v1747[0] = -v829;
                                  BYTE2(v1747[6]) = 5;
                                  sub_14002B870(&v1747[7], 32LL, v1790);
                                  v830 = (void *)((__int64 (__fastcall *)(_DWORD *))off_1400A5020[0])(v1747);
                                  if ( v830 )
                                  {
                                    v1720[6] = v830;
                                  }
                                  else
                                  {
                                    v831 = GetLastError();
                                    v605 = v831;
                                    if ( v831 > 0 )
                                      v605 = (unsigned __int16)v831 | 0x80070000;
                                    if ( v605 >= 0 )
                                      v605 = -2147467259;
                                  }
                                  ((void (__fastcall *)(_QWORD, __int64))off_1400A5160[0])(0LL, v827);
                                }
                                else
                                {
                                  v828 = GetLastError();
                                  v605 = v828;
                                  if ( v828 > 0 )
                                    v605 = (unsigned __int16)v828 | 0x80070000;
                                  if ( v605 < 0 )
                                    goto LABEL_1230;
                                  v605 = -2147467259;
                                }
                                if ( v605 >= 0 )
                                {
                                  v605 = 0;
                                  v832 = v1720[3];
                                  HIDWORD(v1720[12]) = v823;
                                  retaddr = 0LL;
                                  v833 = ((__int64 (__fastcall *)(LPVOID, void *))off_1400A5078[0])(v1405, v1720[6]);
                                  if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, char *, int))off_1400A50D8[0])(
                                          v1405,
                                          v832,
                                          0xFFFFFFFFLL,
                                          (char *)&v1720[11] + 4,
                                          1120) )
                                    v605 = -2147467259;
                                  if ( v833 )
                                    ((void (__fastcall *)(LPVOID, __int64))off_1400A5078[0])(v1405, v833);
                                  if ( v605 >= 0 )
                                  {
                                    v834 = HIDWORD(v1720[12]) + 24;
                                    if ( HIDWORD(v1720[12]) + 24 < 90 )
                                      v834 = 90;
                                    HIDWORD(v1720[12]) = v834;
                                    LODWORD(v1720[13]) = 32;
                                    HIDWORD(v1720[11]) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50B8[0])(
                                                           HIDWORD(v1720[11]),
                                                           v1429,
                                                           96LL);
                                    LODWORD(v1720[12]) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50B8[0])(
                                                           LODWORD(v1720[12]),
                                                           v1429,
                                                           96LL);
                                    HIDWORD(v1720[12]) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50B8[0])(
                                                           HIDWORD(v1720[12]),
                                                           v1429,
                                                           96LL);
                                    LODWORD(v1720[13]) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400A50B8[0])(
                                                           LODWORD(v1720[13]),
                                                           v1429,
                                                           96LL);
                                    off_1400A5150((struct _exception *)((char *)&v1720[11] + 4));
LABEL_1217:
                                    v835 = (int)v1720[0];
                                    v836 = HIDWORD(v1691);
                                    v837 = v1691;
                                    switch ( v1441 )
                                    {
                                      case 1:
                                        v1690 = 0LL;
                                        goto LABEL_1229;
                                      case 2:
                                        memset(v1739, 0, sizeof(v1739));
                                        v841 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400A5148[0])(0LL, 1LL);
                                        v1739[0] = 40;
                                        if ( !((unsigned int (__fastcall *)(__int64, _DWORD *))off_1400A5108[0])(
                                                v841,
                                                v1739) )
                                        {
LABEL_1229:
                                          v605 = 0;
                                          goto LABEL_1230;
                                        }
                                        ((void (__fastcall *)(_QWORD, _DWORD *))off_1400A5140[0])(0LL, &v1739[5]);
                                        ((void (__fastcall *)(_QWORD, _DWORD *))off_1400A5140[0])(0LL, &v1739[7]);
                                        if ( v835 )
                                          v839 = v1739[5] + 5 * v1739[7] / 100;
                                        else
                                          v839 = 95 * (v1739[7] - v837) / 100;
                                        v840 = 95 * (v1739[8] - v836);
                                        break;
                                      case 3:
                                        memset(v1738, 0, sizeof(v1738));
                                        v838 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400A5148[0])(0LL, 1LL);
                                        v1738[0] = 40;
                                        if ( !((unsigned int (__fastcall *)(__int64, _DWORD *))off_1400A5108[0])(
                                                v838,
                                                v1738) )
                                          goto LABEL_1229;
                                        ((void (__fastcall *)(_QWORD, _DWORD *))off_1400A5140[0])(0LL, &v1738[5]);
                                        ((void (__fastcall *)(_QWORD, _DWORD *))off_1400A5140[0])(0LL, &v1738[7]);
                                        v839 = 50 * (v1738[7] - v837) / 100;
                                        v840 = 50 * (v1738[8] - v836);
                                        break;
                                      default:
                                        goto LABEL_1229;
                                    }
                                    LODWORD(v1690) = v839;
                                    HIDWORD(v1690) = v840 / 100;
                                    goto LABEL_1229;
                                  }
                                }
LABEL_1230:
                                ((void (__fastcall *)(_QWORD, LPVOID))off_1400A5160[0])(0LL, v1405);
                                v453 = v1475;
                                goto LABEL_1231;
                              }
                              v821 = 0;
                              v1371 = 0;
                            }
                            v822 = 0;
                            goto LABEL_1177;
                          }
                          if ( v1441 != 3 )
                            goto LABEL_1170;
                        }
                        v819 = v1693;
                        v820 = HIDWORD(v1693);
                        goto LABEL_1170;
                      }
                      v1784 = 11;
                      goto LABEL_1131;
                    }
                    v1427 = 0;
                    v617 = 0;
                    if ( i3 )
                    {
                      v618 = 0LL;
                      while ( 2 )
                      {
                        v619 = 0;
                        v620 = &unk_1400955D0;
                        do
                        {
                          if ( v606[v618] == *v620 )
                          {
                            v621 = v619;
                            v1427 = v619;
                            goto LABEL_875;
                          }
                          ++v619;
                          ++v620;
                        }
                        while ( v619 < 0x26 );
                        ++v617;
                        ++v618;
                        if ( v617 < i3 )
                          continue;
                        break;
                      }
                      v621 = 0;
                    }
                    else
                    {
                      v621 = 0;
                    }
LABEL_875:
                    v1391 = 0;
                    if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400A50A8[0])(
                           *((unsigned int *)&unk_1400955D0 + v621),
                           v1754,
                           85LL)
                      && ((int (__fastcall *)(_BYTE *, __int64, char *))off_1400A5090[0])(v1754, 88LL, &v1736) > 0 )
                    {
                      v1391 = (v1737 >> 27) & 1;
                    }
                    v1751[0] = L"Segoe UI Light";
                    v622 = -1LL;
                    do
                      v54 = aSegoeUiLight[++v622] == 0;
                    while ( !v54 );
                    v623 = &aSegoeUiLight[v622];
                    v624 = -1LL;
                    v625 = v623 + 1;
                    v1751[1] = v625;
                    do
                      v54 = v625[++v624] == 0;
                    while ( !v54 );
                    v626 = &v625[v624];
                    v627 = -1LL;
                    v628 = v626 + 1;
                    v1751[2] = v628;
                    do
                      ++v627;
                    while ( v628[v627] );
                    v629 = &v628[v627 + 1];
                    v630 = -1LL;
                    v1751[3] = v629;
                    do
                      ++v630;
                    while ( v629[v630] );
                    v631 = &v629[v630 + 1];
                    v632 = -1LL;
                    v1751[4] = v631;
                    do
                      ++v632;
                    while ( v631[v632] );
                    v633 = &v631[v632 + 1];
                    v634 = -1LL;
                    v1751[5] = v633;
                    do
                      ++v634;
                    while ( v633[v634] );
                    v635 = &v633[v634 + 1];
                    v636 = -1LL;
                    v1751[6] = v635;
                    do
                      ++v636;
                    while ( v635[v636] );
                    v637 = &v635[v636 + 1];
                    v638 = -1LL;
                    v1751[7] = v637;
                    do
                      ++v638;
                    while ( v637[v638] );
                    v639 = (__int64)&v637[v638 + 1];
                    v640 = -1LL;
                    v1751[8] = v639;
                    do
                      ++v640;
                    while ( *(_WORD *)(v639 + 2 * v640) );
                    v641 = v639 + 2 * (v640 + 1);
                    v642 = -1LL;
                    v1751[9] = v641;
                    do
                      ++v642;
                    while ( *(_WORD *)(v641 + 2 * v642) );
                    v643 = v641 + 2 * (v642 + 1);
                    v644 = -1LL;
                    v1751[10] = v643;
                    do
                      ++v644;
                    while ( *(_WORD *)(v643 + 2 * v644) );
                    v645 = v643 + 2 * (v644 + 1);
                    v646 = -1LL;
                    v1751[11] = v645;
                    do
                      ++v646;
                    while ( *(_WORD *)(v645 + 2 * v646) );
                    v647 = v645 + 2 * (v646 + 1);
                    v648 = -1LL;
                    v1751[12] = v647;
                    do
                      ++v648;
                    while ( *(_WORD *)(v647 + 2 * v648) );
                    v649 = v647 + 2 * (v648 + 1);
                    v650 = -1LL;
                    v1751[13] = v649;
                    do
                      ++v650;
                    while ( *(_WORD *)(v649 + 2 * v650) );
                    v651 = v649 + 2 * (v650 + 1);
                    v652 = -1LL;
                    v1751[14] = v651;
                    do
                      ++v652;
                    while ( *(_WORD *)(v651 + 2 * v652) );
                    v653 = v651 + 2 * (v652 + 1);
                    v654 = -1LL;
                    v1751[15] = v653;
                    do
                      ++v654;
                    while ( *(_WORD *)(v653 + 2 * v654) );
                    v655 = v653 + 2 * (v654 + 1);
                    v656 = -1LL;
                    v1751[16] = v655;
                    do
                      ++v656;
                    while ( *(_WORD *)(v655 + 2 * v656) );
                    v657 = v655 + 2 * (v656 + 1);
                    v658 = -1LL;
                    v1751[17] = v657;
                    do
                      v54 = *(_WORD *)(v657 + 2 * v658++ + 2) == 0;
                    while ( !v54 );
                    v1751[18] = v657 + 2 + 2 * v658;
                    v1415 = (void *)v1751[*((unsigned __int8 *)&unk_14008EBD0 + 3 * v621)];
                    v1700 = v1415;
                    v1790 = (LPVOID)v1751[*((unsigned __int8 *)&unk_14008EBD1 + 3 * v621)];
                    v1701 = v1790;
                    v1377 = v1751[*((unsigned __int8 *)&unk_14008EBD2 + 3 * v621)];
                    v1702 = v1377;
                    v605 = 0;
                    v659 = sub_140009BF0(7312LL);
                    v1766 = (_BYTE *)v659;
                    if ( !v659 )
                    {
                      v660 = v1377;
                      v605 = -2147024882;
                      goto LABEL_1115;
                    }
                    v661 = 0;
                    v662 = -1;
                    v663 = v659 + 7;
                    v1529 = 0;
                    v664 = (char *)&unk_140093932;
                    v665 = 0;
                    v666 = 0;
                    v667 = 914LL;
                    do
                    {
                      v668 = (unsigned __int8)*(v664 - 1);
                      v669 = (unsigned __int8)*(v664 - 2);
                      v670 = (unsigned __int8)v664[2];
                      v664 += 8;
                      v671 = (unsigned __int8)*(v664 - 7) | (((unsigned __int8)*(v664 - 8) | ((v668 | (v669 << 8)) << 8)) << 8);
                      v672 = v671 ^ v666;
                      v673 = (unsigned __int8)*(v664 - 3) | (((unsigned __int8)*(v664 - 4) | (((unsigned __int8)*(v664 - 5) | (v670 << 8)) << 8)) << 8);
                      v674 = v661 ^ v673 ^ v672 ^ 0xAC987321;
                      v675 = (__ROL4__(v674, 10) + 4991 * __ROL4__(v674 + 1419157410, 5)) ^ v672;
                      v676 = (43881 * __ROR4__(v675 + 133239679, 9) - __ROL4__(v675, 2)) ^ v674;
                      v677 = (24670 * v676 - (v676 >> 13) - 123127970) ^ v675;
                      v678 = (2033 * __ROL4__(v677 ^ 0xAB69, 6) - __ROL4__(v677, 2)) ^ v676;
                      v679 = (133239679 - (v678 ^ 0xAB69605E)) ^ v677;
                      v680 = (43881 * (v679 ^ 0x137F)) ^ __ROR4__(v679, 6) ^ v678;
                      v681 = (__ROL4__(v680, 2) + 24670 * __ROR4__(v680 + 133239679, 15)) ^ v679;
                      v682 = (2033 * __ROR4__(v681 + 1419157410, 14) - __ROL4__(v681, 8)) ^ v680;
                      v683 = __ROR4__(v682, 10) ^ (4991 * __ROR4__(v682 ^ 0xAB69605E, 12)) ^ v681;
                      v684 = v682 ^ (v683 >> 10) ^ (43881 * (v683 ^ 0x7F1));
                      v685 = (2033 * (__ROR4__(~v684, 5) + 24670)) ^ v683;
                      v686 = v684 ^ (v685 - 2033) ^ 0xAB69605E;
                      v687 = ((v686 >> 2) + 4991 * __ROL4__(v684 ^ (v685 - 2033) ^ 0xAB6967AF, 2)) ^ v685;
                      v688 = (__ROL4__(v687, 7) + 43881 * __ROR4__(v687 - 133239679, 6)) ^ v686;
                      v689 = (24670 * (v688 ^ 0x137F) + __ROR4__(v688, 9)) ^ v687;
                      v690 = (__ROL4__(v689, 7) + 2033 * __ROL4__(v689 ^ 0xAB69, 5)) ^ v688;
                      v691 = v689 ^ v690 ^ 0xAC987321;
                      v692 = (4991 * __ROR4__(v691, 3) - 219010071) ^ v690;
                      v693 = (24670 * __ROR4__(v692 - 133239679, 1) - __ROR4__(v692, 6)) ^ v691;
                      v694 = (__ROL4__(v693, 14) + 2033 * __ROL4__(v693 - 1419157410, 3)) ^ v692;
                      v695 = (4991 * __ROL4__(v694 - 1419157410, 15) - __ROR4__(v694, 14)) ^ v693;
                      v663 += 8LL;
                      v696 = (v695 >> 3) ^ (43881 * (v695 ^ 0x605E)) ^ v694;
                      v1529 = v662 ^ v696;
                      v662 = v673;
                      v697 = v665 ^ __ROL4__(v696, 2) ^ (24670 * __ROL4__(v696 ^ 0x7F1137F, 4));
                      v665 = v671;
                      v698 = v697 ^ v695;
                      *(_BYTE *)(v663 - 12) = v698;
                      v1435 = __ROR4__(v698, 8);
                      *(_BYTE *)(v663 - 8) = v1529;
                      v1529 = __ROR4__(v1529, 8);
                      *(_BYTE *)(v663 - 13) = v1435;
                      v1436 = __ROR4__(v1435, 8);
                      *(_BYTE *)(v663 - 9) = v1529;
                      v1529 = __ROR4__(v1529, 8);
                      *(_BYTE *)(v663 - 14) = v1436;
                      v1437 = __ROR4__(v1436, 8);
                      *(_BYTE *)(v663 - 10) = v1529;
                      v1529 = __ROR4__(v1529, 8);
                      *(_BYTE *)(v663 - 15) = v1437;
                      *(_BYTE *)(v663 - 11) = v1529;
                      v666 = __ROR4__(v1437, 8);
                      v661 = __ROR4__(v1529, 8);
                      v1434 = v666;
                      v1529 = v661;
                      --v667;
                    }
                    while ( v667 );
                    v86 = v1471;
                    v699 = 0LL;
                    v700 = 0LL;
                    v701 = 0LL;
                    do
                    {
                      v700 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1766[v699]), v700);
                      v702 = _mm_loadu_si128((const __m128i *)&v1766[v699 + 16]);
                      v699 += 32LL;
                      v703 = _mm_xor_si128(v702, v701);
                      v701 = v703;
                    }
                    while ( v699 < 0x1C80 );
                    v704 = _mm_xor_si128(v703, v700);
                    v705 = _mm_xor_si128(v704, _mm_srli_si128(v704, 8));
                    v706 = _mm_xor_si128(v705, _mm_srli_si128(v705, 4));
                    v707 = _mm_xor_si128(v706, _mm_srli_si128(v706, 2));
                    for ( i2 = _mm_cvtsi128_si32(_mm_xor_si128(v707, _mm_srli_si128(v707, 1))); v699 < 0x1C90; ++v699 )
                      i2 ^= v1766[v699];
                    if ( i2 == 127LL )
                    {
                      v1631 = v1766;
                      v1632 = 7312LL;
                    }
                    else
                    {
                      v605 = -1073425151;
                      sub_140038BF0(v1766);
                    }
                    if ( v605 < 0 )
                    {
LABEL_1097:
                      v660 = v1377;
                      goto LABEL_1115;
                    }
                    v709 = v1631;
                    v710 = v1749;
                    v711 = 6LL;
                    do
                    {
                      if ( !v1427 )
                        *v710 = (__int64)v709;
                      v712 = -1LL;
                      do
                        ++v712;
                      while ( v709[v712] );
                      v713 = &v709[v712 + 1];
                      if ( v1427 == 1 )
                        *v710 = (__int64)v713;
                      v714 = -1LL;
                      do
                        ++v714;
                      while ( v713[v714] );
                      v715 = (__int64)&v713[v714 + 1];
                      if ( v1427 == 2 )
                        *v710 = v715;
                      v716 = -1LL;
                      do
                        ++v716;
                      while ( *(_BYTE *)(v715 + v716) );
                      v717 = v716 + v715 + 1;
                      if ( v1427 == 3 )
                        *v710 = v717;
                      v718 = -1LL;
                      do
                        ++v718;
                      while ( *(_BYTE *)(v717 + v718) );
                      v719 = v718 + v717 + 1;
                      if ( v1427 == 4 )
                        *v710 = v719;
                      v720 = -1LL;
                      do
                        ++v720;
                      while ( *(_BYTE *)(v719 + v720) );
                      v721 = v720 + v719 + 1;
                      if ( v1427 == 5 )
                        *v710 = v721;
                      v722 = -1LL;
                      do
                        ++v722;
                      while ( *(_BYTE *)(v721 + v722) );
                      v723 = v722 + v721 + 1;
                      if ( v1427 == 6 )
                        *v710 = v723;
                      v724 = -1LL;
                      do
                        ++v724;
                      while ( *(_BYTE *)(v723 + v724) );
                      v725 = v724 + v723 + 1;
                      if ( v1427 == 7 )
                        *v710 = v725;
                      v726 = -1LL;
                      do
                        ++v726;
                      while ( *(_BYTE *)(v725 + v726) );
                      v727 = v726 + v725 + 1;
                      if ( v1427 == 8 )
                        *v710 = v727;
                      v728 = -1LL;
                      do
                        ++v728;
                      while ( *(_BYTE *)(v727 + v728) );
                      v729 = v728 + v727 + 1;
                      if ( v1427 == 9 )
                        *v710 = v729;
                      v730 = -1LL;
                      do
                        ++v730;
                      while ( *(_BYTE *)(v729 + v730) );
                      v731 = v730 + v729 + 1;
                      if ( v1427 == 10 )
                        *v710 = v731;
                      v732 = -1LL;
                      do
                        ++v732;
                      while ( *(_BYTE *)(v731 + v732) );
                      v733 = v732 + v731 + 1;
                      if ( v1427 == 11 )
                        *v710 = v733;
                      v734 = -1LL;
                      do
                        ++v734;
                      while ( *(_BYTE *)(v733 + v734) );
                      v735 = v734 + v733 + 1;
                      if ( v1427 == 12 )
                        *v710 = v735;
                      v736 = -1LL;
                      do
                        ++v736;
                      while ( *(_BYTE *)(v735 + v736) );
                      v737 = v736 + v735 + 1;
                      if ( v1427 == 13 )
                        *v710 = v737;
                      v738 = -1LL;
                      do
                        ++v738;
                      while ( *(_BYTE *)(v737 + v738) );
                      v739 = v738 + v737 + 1;
                      if ( v1427 == 14 )
                        *v710 = v739;
                      v740 = -1LL;
                      do
                        ++v740;
                      while ( *(_BYTE *)(v739 + v740) );
                      v741 = v740 + v739 + 1;
                      if ( v1427 == 15 )
                        *v710 = v741;
                      v742 = -1LL;
                      do
                        ++v742;
                      while ( *(_BYTE *)(v741 + v742) );
                      v743 = v742 + v741 + 1;
                      if ( v1427 == 16 )
                        *v710 = v743;
                      v744 = -1LL;
                      do
                        ++v744;
                      while ( *(_BYTE *)(v743 + v744) );
                      v745 = v744 + v743 + 1;
                      if ( v1427 == 17 )
                        *v710 = v745;
                      v746 = -1LL;
                      do
                        ++v746;
                      while ( *(_BYTE *)(v745 + v746) );
                      v747 = v746 + v745 + 1;
                      if ( v1427 == 18 )
                        *v710 = v747;
                      v748 = -1LL;
                      do
                        ++v748;
                      while ( *(_BYTE *)(v747 + v748) );
                      v749 = v748 + v747 + 1;
                      if ( v1427 == 19 )
                        *v710 = v749;
                      v750 = -1LL;
                      do
                        ++v750;
                      while ( *(_BYTE *)(v749 + v750) );
                      v751 = v750 + v749 + 1;
                      if ( v1427 == 20 )
                        *v710 = v751;
                      v752 = -1LL;
                      do
                        ++v752;
                      while ( *(_BYTE *)(v751 + v752) );
                      v753 = v752 + v751 + 1;
                      if ( v1427 == 21 )
                        *v710 = v753;
                      v754 = -1LL;
                      do
                        ++v754;
                      while ( *(_BYTE *)(v753 + v754) );
                      v755 = v754 + v753 + 1;
                      if ( v1427 == 22 )
                        *v710 = v755;
                      v756 = -1LL;
                      do
                        ++v756;
                      while ( *(_BYTE *)(v755 + v756) );
                      v757 = v756 + v755 + 1;
                      if ( v1427 == 23 )
                        *v710 = v757;
                      v758 = -1LL;
                      do
                        ++v758;
                      while ( *(_BYTE *)(v757 + v758) );
                      v759 = v758 + v757 + 1;
                      if ( v1427 == 24 )
                        *v710 = v759;
                      v760 = -1LL;
                      do
                        ++v760;
                      while ( *(_BYTE *)(v759 + v760) );
                      v761 = v760 + v759 + 1;
                      if ( v1427 == 25 )
                        *v710 = v761;
                      v762 = -1LL;
                      do
                        ++v762;
                      while ( *(_BYTE *)(v761 + v762) );
                      v763 = v762 + v761 + 1;
                      if ( v1427 == 26 )
                        *v710 = v763;
                      v764 = -1LL;
                      do
                        ++v764;
                      while ( *(_BYTE *)(v763 + v764) );
                      v765 = v764 + v763 + 1;
                      if ( v1427 == 27 )
                        *v710 = v765;
                      v766 = -1LL;
                      do
                        ++v766;
                      while ( *(_BYTE *)(v765 + v766) );
                      v767 = v766 + v765 + 1;
                      if ( v1427 == 28 )
                        *v710 = v767;
                      v768 = -1LL;
                      do
                        ++v768;
                      while ( *(_BYTE *)(v767 + v768) );
                      v769 = v768 + v767 + 1;
                      if ( v1427 == 29 )
                        *v710 = v769;
                      v770 = -1LL;
                      do
                        ++v770;
                      while ( *(_BYTE *)(v769 + v770) );
                      v771 = v770 + v769 + 1;
                      if ( v1427 == 30 )
                        *v710 = v771;
                      v772 = -1LL;
                      do
                        ++v772;
                      while ( *(_BYTE *)(v771 + v772) );
                      v773 = v772 + v771 + 1;
                      if ( v1427 == 31 )
                        *v710 = v773;
                      v774 = -1LL;
                      do
                        ++v774;
                      while ( *(_BYTE *)(v773 + v774) );
                      v775 = v774 + v773 + 1;
                      if ( v1427 == 32 )
                        *v710 = v775;
                      v776 = -1LL;
                      do
                        ++v776;
                      while ( *(_BYTE *)(v775 + v776) );
                      v777 = v776 + v775 + 1;
                      if ( v1427 == 33 )
                        *v710 = v777;
                      v778 = -1LL;
                      do
                        ++v778;
                      while ( *(_BYTE *)(v777 + v778) );
                      v779 = v778 + v777 + 1;
                      if ( v1427 == 34 )
                        *v710 = v779;
                      v780 = -1LL;
                      do
                        ++v780;
                      while ( *(_BYTE *)(v779 + v780) );
                      v781 = v780 + v779 + 1;
                      if ( v1427 == 35 )
                        *v710 = v781;
                      v782 = -1LL;
                      do
                        ++v782;
                      while ( *(_BYTE *)(v781 + v782) );
                      v783 = v782 + v781 + 1;
                      if ( v1427 == 36 )
                        *v710 = v783;
                      v784 = -1LL;
                      do
                        ++v784;
                      while ( *(_BYTE *)(v783 + v784) );
                      v785 = v784 + v783 + 1;
                      if ( v1427 == 37 )
                        *v710 = v785;
                      v786 = -1LL;
                      do
                        ++v786;
                      while ( *(_BYTE *)(v785 + v786) );
                      ++v710;
                      v709 = (_BYTE *)(v786 + v785 + 1);
                      --v711;
                    }
                    while ( v711 );
                    v787 = sub_140009BF0(24LL);
                    sub_140038BB8(&v1633, v787);
                    v788 = v1633;
                    if ( !v1633 )
                    {
                      v660 = v1377;
                      v605 = -2147024882;
                      goto LABEL_1115;
                    }
                    v1428 = 0;
                    *v1633 = 0LL;
                    v789 = (__int16 *)&v1752;
                    v788[1] = 0LL;
                    v790 = 0;
                    v788[2] = 0LL;
                    v791 = v788;
                    v1767 = v788;
                    v1445 = &v1752;
                    while ( 2 )
                    {
                      v792 = *v789;
                      v793 = &unk_140095668;
                      v794 = 0LL;
                      while ( v792 != *v793 )
                      {
                        v794 = (unsigned int)(v794 + 1);
                        ++v793;
                        if ( (unsigned int)v794 >= 6 )
                          goto LABEL_1095;
                      }
                      v795 = v1749[v794];
                      v796 = -1LL;
                      do
                        v54 = *(_BYTE *)(v795 + v796++ + 1) == 0;
                      while ( !v54 );
                      LODWORD(retaddr) = 0;
                      v797 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))off_1400A50C0[0])(
                               65001LL,
                               0LL,
                               v795,
                               (unsigned int)(v796 + 1),
                               0LL);
                      v1370 = v797;
                      if ( v797 )
                      {
                        v798 = sub_140009BF0(2LL * v797);
                        *v1767 = v798;
                        if ( !v798 )
                        {
                          v605 = -2147024882;
                          goto LABEL_1107;
                        }
                        v799 = -1LL;
                        do
                          v54 = *(_BYTE *)(v795 + v799++ + 1) == 0;
                        while ( !v54 );
                        LODWORD(retaddr) = v1370;
                        if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64))off_1400A50C0[0])(
                               65001LL,
                               0LL,
                               v795,
                               (unsigned int)(v799 + 1),
                               v798) )
                        {
                          v791 = v1767;
                          v790 = v1428;
LABEL_1095:
                          ++v790;
                          v789 = (__int16 *)v1445 + 1;
                          v1428 = v790;
                          ++v791;
                          v1445 = (int *)((char *)v1445 + 2);
                          v1767 = v791;
                          if ( v790 < 3 )
                            continue;
                          LODWORD(v1720[0]) = v1391;
                          v1633 = 0LL;
                          v1627 = (void **)v788;
                          goto LABEL_1097;
                        }
                        v800 = GetLastError();
                        v605 = v800;
                        if ( v800 > 0 )
                          v605 = (unsigned __int16)v800 | 0x80070000;
                        if ( v605 < 0 )
                        {
LABEL_1107:
                          v802 = 3LL;
                          v1768 = 3LL;
                          do
                          {
                            v803 = (_WORD *)*v788;
                            if ( *v788 )
                            {
                              v804 = -1LL;
                              do
                                v54 = v803[++v804] == 0;
                              while ( !v54 );
                              memset(v803, 0, 2 * v804 + 2);
                              sub_140038BF0(*v788);
                              v802 = v1768;
                            }
                            ++v788;
                            v1768 = --v802;
                          }
                          while ( v802 );
                          v660 = v1377;
                          goto LABEL_1115;
                        }
                      }
                      else
                      {
                        v801 = GetLastError();
                        v605 = v801;
                        if ( v801 > 0 )
                          v605 = (unsigned __int16)v801 | 0x80070000;
                        if ( v605 < 0 )
                          goto LABEL_1107;
                      }
                      break;
                    }
                    v605 = -2147467259;
                    goto LABEL_1107;
                  }
                  v539 = dword_1400AA2A8;
                  v453 = v1475;
LABEL_838:
                  dword_1400AA2A8 = v539 + 1;
                  goto LABEL_839;
                }
                while ( 1 )
                {
                  v590 = (const WCHAR *)v541;
                  v591 = -1LL;
                  do
                    v54 = *(_WORD *)&v541[2 * v591++ + 2] == 0;
                  while ( !v54 );
                  v592 = &v541[2 * v591];
                  v1404 = (char *)&unk_1400AA550 + 24 * v1426;
                  if ( !GetModuleHandleExW(0, v590, (HMODULE *)v1404) )
                    break;
                  v593 = (HMODULE *)((char *)&unk_1400AA550 + 24 * v1426);
                  v580 = 0;
                  if ( **(_WORD **)v1404 == 23117 )
                  {
                    v594 = *(int *)(*(_QWORD *)v1404 + 60LL);
                    if ( (unsigned int)v594 < 0x10000000 )
                    {
                      v595 = *(_QWORD *)v1404 + v594;
                      if ( v595 >= *(_QWORD *)v1404 )
                      {
                        if ( *(_DWORD *)v595 == 17744 )
                        {
                          if ( ((*(_WORD *)(v595 + 24) - 267) & 0xFEFF) != 0 )
                          {
                            v580 = -1073741811;
                          }
                          else
                          {
                            *(_QWORD *)(v1404 + 12) = *(_QWORD *)(v595 + 136);
                            *((_DWORD *)v1404 + 2) = *(_DWORD *)(v595 + 80);
                          }
                        }
                        else
                        {
                          v580 = -1073741701;
                        }
                      }
                      else
                      {
                        v580 = -1073741701;
                      }
                    }
                    else
                    {
                      v580 = -1073741701;
                    }
                  }
                  else
                  {
                    v580 = -1073741701;
                  }
                  v596 = *(_DWORD *)(v592 + 2);
                  v597 = 0;
                  v541 = v592 + 6;
                  v1440 = v596;
                  for ( i3 = 0; v597 < v1440; i3 = v597 )
                  {
                    v598 = v541;
                    v599 = -1LL;
                    do
                      ++v599;
                    while ( v541[v599] );
                    v541 += v599 + 1;
                    if ( v580 >= 0 )
                    {
                      v600 = GetProcAddress(*v593, v598);
                      if ( !v600 )
                        goto LABEL_829;
                      v593 = (HMODULE *)((char *)&unk_1400AA550 + 24 * v1426);
                      off_1400A5000[v1400] = v600;
                      v597 = i3;
                    }
                    ++v1400;
                    ++v597;
                  }
                  ++v1426;
                  if ( !*v541 )
                    goto LABEL_829;
                }
              }
              else
              {
                sub_140038BF0(v541);
              }
            }
            v580 = -1073741702;
            goto LABEL_829;
          }
          v474 = dword_1400AA2A8;
          v453 = v1475;
LABEL_791:
          dword_1400AA2A8 = v474 + 1;
          goto LABEL_792;
        }
        while ( 1 )
        {
          v525 = (const WCHAR *)v476;
          v526 = -1LL;
          do
            v54 = *(_WORD *)&v476[2 * v526++ + 2] == 0;
          while ( !v54 );
          v527 = &v476[2 * v526];
          v1403 = (char *)&unk_1400AA550 + 24 * v1399;
          if ( !GetModuleHandleExW(0, v525, (HMODULE *)v1403) )
            break;
          v528 = (HMODULE *)((char *)&unk_1400AA550 + 24 * v1399);
          v515 = 0;
          if ( **(_WORD **)v1403 == 23117 )
          {
            v529 = *(int *)(*(_QWORD *)v1403 + 60LL);
            if ( (unsigned int)v529 < 0x10000000 )
            {
              v530 = *(_QWORD *)v1403 + v529;
              if ( v530 >= *(_QWORD *)v1403 )
              {
                if ( *(_DWORD *)v530 == 17744 )
                {
                  if ( ((*(_WORD *)(v530 + 24) - 267) & 0xFEFF) != 0 )
                  {
                    v515 = -1073741811;
                  }
                  else
                  {
                    *(_QWORD *)(v1403 + 12) = *(_QWORD *)(v530 + 136);
                    *((_DWORD *)v1403 + 2) = *(_DWORD *)(v530 + 80);
                  }
                }
                else
                {
                  v515 = -1073741701;
                }
              }
              else
              {
                v515 = -1073741701;
              }
            }
            else
            {
              v515 = -1073741701;
            }
          }
          else
          {
            v515 = -1073741701;
          }
          v531 = *(_DWORD *)(v527 + 2);
          v532 = 0;
          v476 = v527 + 6;
          v1783 = v531;
          for ( i3 = 0; v532 < v1783; i3 = v532 )
          {
            v533 = v476;
            v534 = -1LL;
            do
              ++v534;
            while ( v476[v534] );
            v476 += v534 + 1;
            if ( v515 >= 0 )
            {
              v535 = GetProcAddress(*v528, v533);
              if ( !v535 )
                goto LABEL_782;
              v528 = (HMODULE *)((char *)&unk_1400AA550 + 24 * v1399);
              off_1400A5000[v1759] = v535;
              v532 = i3;
            }
            ++v1759;
            ++v532;
          }
          ++v1399;
          if ( !*v476 )
            goto LABEL_782;
        }
      }
      else
      {
        sub_140038BF0(v476);
      }
    }
    v515 = -1073741702;
    goto LABEL_782;
  }
  v3 = 4LL;
LABEL_1943:
  v377 = Buffer;
  v376 = (HMODULE *)&unk_1400AA550;
LABEL_448:
  while ( _InterlockedCompareExchange(&dword_1400AA9C0, 1, 0) )
    ;
  v378 = dword_1400AA2A8;
  if ( dword_1400AA2A8 > 0 )
  {
    --dword_1400AA2A8;
    if ( v378 == 1 )
    {
      do
      {
        if ( *v376 )
          FreeLibrary(*v376);
        v376 += 3;
        --v3;
      }
      while ( v3 );
      memset(&unk_1400AA550, 0, 0x60uLL);
      qword_1400A50D0 = 0LL;
      off_1400A5000[0] = sub_140073E00;
      off_1400A5008[0] = sub_140073E00;
      off_1400A5010[0] = sub_140073E00;
      off_1400A5018[0] = sub_140073E00;
      off_1400A5020[0] = sub_140073E00;
      off_1400A5028 = sub_140073E00;
      off_1400A5030[0] = sub_140073E00;
      off_1400A5038[0] = sub_140073E00;
      off_1400A5040[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
      off_1400A5048[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
      off_1400A5050[0] = sub_140073E00;
      off_1400A5058[0] = sub_140073E00;
      off_1400A5060[0] = sub_140073E00;
      off_1400A5068[0] = sub_140073E00;
      off_1400A5070[0] = sub_140073E00;
      off_1400A5078[0] = sub_140073E00;
      off_1400A5080[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
      off_1400A5088[0] = sub_140073E00;
      off_1400A5090[0] = sub_140073E00;
      off_1400A5098[0] = sub_140073E00;
      off_1400A50A0[0] = sub_140073E00;
      off_1400A50A8[0] = sub_140073E00;
      off_1400A50B0[0] = sub_140073E00;
      off_1400A50B8[0] = sub_140031D40;
      off_1400A50C0[0] = sub_140073E00;
      off_1400A50C8 = sub_140073E00;
      off_1400A50D8[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
      off_1400A50E0[0] = sub_140073E00;
      off_1400A50E8[0] = sub_140073E00;
      off_1400A50F0[0] = sub_140073E00;
      off_1400A50F8[0] = sub_140073E00;
      off_1400A5100[0] = sub_140073E00;
      off_1400A5108[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
      off_1400A5110[0] = sub_140073E00;
      off_1400A5118[0] = sub_140073E00;
      off_1400A5120[0] = sub_140073E00;
      off_1400A5128[0] = sub_140073E00;
      off_1400A5130[0] = sub_140073E00;
      off_1400A5138[0] = sub_140073E00;
      off_1400A5140[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
      off_1400A5148[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
      off_1400A5150 = UserMathErrorFunction;
      off_1400A5158[0] = (__int64 (__fastcall *)())UserMathErrorFunction;
      off_1400A5160[0] = sub_140073E00;
      off_1400A5168 = sub_140073E00;
    }
  }
  _InterlockedExchange(&dword_1400AA9C0, 0);
  sub_140009B40(&v1481);
  if ( v86 >= 0 && v377 == 4 )
    v1582 = *(_DWORD *)sub_140009CF4(&v1605);
  sub_140009B40(&v1605);
  v379 = v1582;
  sub_14000482C();
  return (unsigned int)(v379 - 3) > 2;
}
