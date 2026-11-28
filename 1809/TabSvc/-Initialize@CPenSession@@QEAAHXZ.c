/*
 * XREFs of ?Initialize@CPenSession@@QEAAHXZ @ 0x180007AF0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005F60 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180005C70 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180007870 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800079F0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C9D0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000CA10 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CA1C (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000DE12 (memcpy_0.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001FE3C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x18002011C (WPP_SF_sSd.c)
 *     ??1StringSd@@QEAA@XZ @ 0x180020464 (--1StringSd@@QEAA@XZ.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18002063C (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=47
__int64 __fastcall CPenSession::Initialize(CPenSession *this)
{
  CPenSession *v1; // r15
  HANDLE v2; // rsi
  signed int v3; // ebx
  PSID *v4; // rdi
  unsigned int v5; // r14d
  unsigned __int16 *v6; // r15
  char *v7; // rbx
  char *v8; // rcx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  char *v11; // rax
  char *v12; // rbx
  void *v13; // rcx
  char *v14; // rcx
  unsigned __int16 *v15; // rbx
  __int64 v16; // rax
  _DWORD *v17; // rdi
  __int64 v18; // r14
  unsigned int v19; // eax
  char *v20; // rax
  char *v21; // rsi
  void *v22; // rdi
  char *v23; // rcx
  __int64 v24; // r14
  unsigned int v25; // eax
  char *v26; // rax
  char *v27; // rsi
  void *v28; // rdi
  __int64 v29; // rdi
  unsigned int v30; // ecx
  unsigned int v31; // edx
  char *v32; // rbx
  unsigned int v33; // ecx
  unsigned int v34; // edx
  __int64 v35; // rbx
  unsigned int v36; // ebx
  unsigned __int64 v37; // rcx
  char *v38; // rax
  char *v39; // rdi
  void *v40; // rcx
  const unsigned __int16 *v41; // r12
  _WORD *v42; // rbx
  __int64 v43; // rax
  _DWORD *v44; // rdi
  __int64 v45; // r14
  unsigned int v46; // eax
  char *v47; // rax
  char *v48; // rsi
  void *v49; // rdi
  char *v50; // rcx
  __int64 v51; // r14
  unsigned int v52; // eax
  char *v53; // rax
  char *v54; // rsi
  void *v55; // rdi
  __int64 v56; // rsi
  char *v57; // rdi
  __int64 v58; // rbx
  unsigned int v59; // ebx
  unsigned int v60; // ecx
  unsigned int v61; // edx
  char *v62; // rax
  char *v63; // rsi
  void *v64; // rcx
  PSECURITY_DESCRIPTOR v65; // rsi
  unsigned int v66; // r14d
  HANDLE v67; // rbx
  unsigned int v68; // r8d
  NTSTATUS v69; // eax
  int v70; // r8d
  HANDLE v71; // rax
  WCHAR *v72; // rax
  const WCHAR *v73; // rbx
  WCHAR *v74; // rcx
  WCHAR *v75; // rcx
  unsigned int v76; // ecx
  unsigned int v77; // eax
  WCHAR *v78; // rax
  const WCHAR *v79; // rbx
  WCHAR *v80; // rcx
  WCHAR *v81; // rcx
  _WORD *v82; // rbx
  __int64 v83; // rax
  _DWORD *v84; // rdi
  __int64 v85; // r14
  unsigned int v86; // eax
  char *v87; // rax
  char *v88; // rsi
  void *v89; // rdi
  char *v90; // rcx
  __int64 v91; // r14
  unsigned int v92; // eax
  char *v93; // rax
  char *v94; // rsi
  void *v95; // rdi
  __int64 v96; // rdi
  char *v97; // r12
  unsigned int v98; // ecx
  unsigned int v99; // edx
  const WCHAR *v100; // rbx
  unsigned int v101; // ecx
  unsigned int v102; // edx
  unsigned __int64 v103; // rcx
  const WCHAR *v104; // rbx
  unsigned int v105; // ecx
  unsigned int v106; // edx
  __int64 v107; // rbx
  unsigned int v108; // ebx
  unsigned __int64 v109; // rcx
  WCHAR *v110; // rax
  const WCHAR *v111; // rdi
  WCHAR *v112; // rcx
  const unsigned __int16 *v113; // r13
  _WORD *v114; // rbx
  __int64 v115; // rax
  unsigned __int16 *v116; // rdi
  __int64 v117; // r14
  unsigned int v118; // eax
  unsigned __int16 *v119; // rax
  unsigned __int16 *v120; // rsi
  unsigned __int16 *v121; // rdi
  unsigned __int16 *v122; // rcx
  __int64 v123; // r14
  unsigned int v124; // eax
  unsigned __int16 *v125; // rax
  unsigned __int16 *v126; // rsi
  unsigned __int16 *v127; // rdi
  __int64 v128; // rsi
  unsigned __int16 *v129; // rdi
  __int64 v130; // rbx
  unsigned int v131; // ebx
  unsigned int v132; // ecx
  unsigned int v133; // edx
  WCHAR *v134; // rax
  const WCHAR *v135; // rsi
  WCHAR *v136; // rcx
  PSECURITY_DESCRIPTOR v137; // rsi
  unsigned int v138; // r14d
  HANDLE v139; // rbx
  unsigned int v140; // r8d
  NTSTATUS v141; // eax
  int v142; // r8d
  HANDLE v143; // rax
  WCHAR *v144; // rax
  const WCHAR *v145; // rbx
  WCHAR *v146; // rcx
  WCHAR *v147; // rcx
  unsigned int v148; // ecx
  unsigned int v149; // eax
  WCHAR *v150; // rax
  const WCHAR *v151; // rbx
  WCHAR *v152; // rcx
  WCHAR *v153; // rcx
  _WORD *v154; // rbx
  __int64 v155; // rax
  _DWORD *v156; // rdi
  __int64 v157; // r14
  unsigned int v158; // eax
  char *v159; // rax
  char *v160; // rsi
  void *v161; // rdi
  char *v162; // rcx
  __int64 v163; // r14
  unsigned int v164; // eax
  char *v165; // rax
  char *v166; // rsi
  void *v167; // rdi
  __int64 v168; // rsi
  char *v169; // rdi
  unsigned int v170; // ecx
  unsigned int v171; // edx
  const WCHAR *v172; // rbx
  unsigned int v173; // ecx
  int v174; // edx
  unsigned __int64 v175; // rcx
  const WCHAR *v176; // rbx
  unsigned int v177; // ecx
  int v178; // edx
  __int64 v179; // rbx
  unsigned int v180; // ebx
  unsigned __int64 v181; // rcx
  WCHAR *v182; // rax
  const WCHAR *v183; // rsi
  WCHAR *v184; // rcx
  PSECURITY_DESCRIPTOR v185; // rsi
  unsigned int v186; // r14d
  HANDLE v187; // rbx
  unsigned int v188; // r8d
  NTSTATUS v189; // eax
  int v190; // r8d
  HANDLE v191; // rax
  WCHAR *v192; // rax
  const WCHAR *v193; // rbx
  WCHAR *v194; // rcx
  WCHAR *v195; // rcx
  unsigned int v196; // ecx
  unsigned int v197; // eax
  WCHAR *v198; // rax
  const WCHAR *v199; // rbx
  WCHAR *v200; // rcx
  WCHAR *v201; // rcx
  _WORD *v202; // rbx
  __int64 v203; // rax
  _DWORD *v204; // rdi
  __int64 v205; // r14
  unsigned int v206; // eax
  char *v207; // rax
  char *v208; // rsi
  void *v209; // rdi
  char *v210; // rcx
  __int64 v211; // r14
  unsigned int v212; // eax
  char *v213; // rax
  char *v214; // rsi
  void *v215; // rdi
  __int64 v216; // rdi
  char *v217; // r12
  unsigned int v218; // ecx
  unsigned int v219; // edx
  const WCHAR *v220; // rbx
  unsigned int v221; // ecx
  unsigned int v222; // edx
  unsigned __int64 v223; // rcx
  const WCHAR *v224; // rbx
  unsigned int v225; // ecx
  unsigned int v226; // edx
  __int64 v227; // rbx
  unsigned int v228; // ebx
  unsigned __int64 v229; // rcx
  WCHAR *v230; // rax
  const WCHAR *v231; // rdi
  WCHAR *v232; // rcx
  const unsigned __int16 *v233; // r13
  _WORD *v234; // rbx
  __int64 v235; // rax
  unsigned __int16 *v236; // rdi
  __int64 v237; // r14
  unsigned int v238; // eax
  unsigned __int16 *v239; // rax
  unsigned __int16 *v240; // rsi
  unsigned __int16 *v241; // rdi
  unsigned __int16 *v242; // rcx
  __int64 v243; // r14
  unsigned int v244; // eax
  unsigned __int16 *v245; // rax
  unsigned __int16 *v246; // rsi
  unsigned __int16 *v247; // rdi
  __int64 v248; // rsi
  unsigned __int16 *v249; // rdi
  __int64 v250; // rbx
  unsigned int v251; // ebx
  unsigned int v252; // ecx
  unsigned int v253; // edx
  WCHAR *v254; // rax
  const WCHAR *v255; // rsi
  WCHAR *v256; // rcx
  PSECURITY_DESCRIPTOR v257; // rsi
  unsigned int v258; // r14d
  HANDLE v259; // rbx
  unsigned int v260; // r8d
  NTSTATUS v261; // eax
  int v262; // r8d
  HANDLE v263; // rax
  WCHAR *v264; // rax
  const WCHAR *v265; // rbx
  WCHAR *v266; // rcx
  WCHAR *v267; // rcx
  unsigned int v268; // ecx
  unsigned int v269; // eax
  WCHAR *v270; // rax
  const WCHAR *v271; // rbx
  WCHAR *v272; // rcx
  WCHAR *v273; // rcx
  _WORD *v274; // rbx
  __int64 v275; // rax
  _DWORD *v276; // rdi
  __int64 v277; // r14
  unsigned int v278; // eax
  char *v279; // rax
  char *v280; // rsi
  void *v281; // rdi
  char *v282; // rcx
  __int64 v283; // r14
  unsigned int v284; // eax
  char *v285; // rax
  char *v286; // rsi
  void *v287; // rdi
  __int64 v288; // rdi
  char *v289; // r12
  unsigned int v290; // ecx
  unsigned int v291; // edx
  const WCHAR *v292; // rbx
  unsigned int v293; // ecx
  unsigned int v294; // edx
  unsigned __int64 v295; // rcx
  const WCHAR *v296; // rbx
  unsigned int v297; // ecx
  unsigned int v298; // edx
  __int64 v299; // rbx
  unsigned int v300; // ebx
  unsigned __int64 v301; // rcx
  WCHAR *v302; // rax
  const WCHAR *v303; // rdi
  WCHAR *v304; // rcx
  const unsigned __int16 *v305; // r13
  _WORD *v306; // rbx
  __int64 v307; // rax
  unsigned __int16 *v308; // rdi
  __int64 v309; // r14
  unsigned int v310; // eax
  unsigned __int16 *v311; // rax
  unsigned __int16 *v312; // rsi
  unsigned __int16 *v313; // rdi
  unsigned __int16 *v314; // rcx
  __int64 v315; // r14
  unsigned int v316; // eax
  unsigned __int16 *v317; // rax
  unsigned __int16 *v318; // rsi
  unsigned __int16 *v319; // rdi
  __int64 v320; // rsi
  unsigned __int16 *v321; // rdi
  __int64 v322; // rbx
  unsigned int v323; // ebx
  unsigned int v324; // ecx
  unsigned int v325; // edx
  WCHAR *v326; // rax
  const WCHAR *v327; // rsi
  WCHAR *v328; // rcx
  PSECURITY_DESCRIPTOR v329; // rsi
  unsigned int v330; // r14d
  HANDLE v331; // rbx
  unsigned int v332; // r8d
  NTSTATUS v333; // eax
  int v334; // r8d
  HANDLE v335; // rax
  WCHAR *v336; // rax
  const WCHAR *v337; // rbx
  WCHAR *v338; // rcx
  WCHAR *v339; // rcx
  unsigned int v340; // ecx
  unsigned int v341; // eax
  WCHAR *v342; // rax
  const WCHAR *v343; // rbx
  WCHAR *v344; // rcx
  WCHAR *v345; // rcx
  _WORD *v346; // rbx
  __int64 v347; // rax
  _DWORD *v348; // rdi
  __int64 v349; // r14
  unsigned int v350; // eax
  char *v351; // rax
  char *v352; // rsi
  void *v353; // rdi
  char *v354; // rcx
  __int64 v355; // r14
  unsigned int v356; // eax
  char *v357; // rax
  char *v358; // rsi
  void *v359; // rdi
  __int64 v360; // rdi
  char *v361; // r12
  unsigned int v362; // ecx
  unsigned int v363; // edx
  const WCHAR *v364; // rbx
  unsigned int v365; // ecx
  unsigned int v366; // edx
  unsigned __int64 v367; // rcx
  const WCHAR *v368; // rbx
  unsigned int v369; // ecx
  unsigned int v370; // edx
  __int64 v371; // rbx
  unsigned int v372; // ebx
  unsigned __int64 v373; // rcx
  WCHAR *v374; // rax
  const WCHAR *v375; // rdi
  WCHAR *v376; // rcx
  const unsigned __int16 *v377; // r13
  _WORD *v378; // rbx
  __int64 v379; // rax
  unsigned __int16 *v380; // rdi
  __int64 v381; // r14
  unsigned int v382; // eax
  unsigned __int16 *v383; // rax
  unsigned __int16 *v384; // rsi
  unsigned __int16 *v385; // rdi
  unsigned __int16 *v386; // rcx
  __int64 v387; // r14
  unsigned int v388; // eax
  unsigned __int16 *v389; // rax
  unsigned __int16 *v390; // rsi
  unsigned __int16 *v391; // rdi
  __int64 v392; // rsi
  unsigned __int16 *v393; // rdi
  __int64 v394; // rbx
  unsigned int v395; // ebx
  unsigned int v396; // ecx
  unsigned int v397; // edx
  WCHAR *v398; // rax
  const WCHAR *v399; // rsi
  WCHAR *v400; // rcx
  PSECURITY_DESCRIPTOR v401; // rsi
  unsigned int v402; // r14d
  HANDLE v403; // rbx
  unsigned int v404; // r8d
  NTSTATUS v405; // eax
  int v406; // r8d
  HANDLE v407; // rax
  WCHAR *v408; // rax
  const WCHAR *v409; // rbx
  WCHAR *v410; // rcx
  WCHAR *v411; // rcx
  unsigned int v412; // ecx
  unsigned int v413; // eax
  WCHAR *v414; // rax
  const WCHAR *v415; // rbx
  WCHAR *v416; // rcx
  WCHAR *v417; // rcx
  _WORD *v418; // rbx
  __int64 v419; // rax
  _DWORD *v420; // rdi
  __int64 v421; // r14
  unsigned int v422; // eax
  char *v423; // rax
  char *v424; // rsi
  void *v425; // rdi
  char *v426; // rcx
  __int64 v427; // r14
  unsigned int v428; // eax
  char *v429; // rax
  char *v430; // rsi
  void *v431; // rdi
  __int64 v432; // rdi
  char *v433; // rsi
  unsigned int v434; // ecx
  unsigned int v435; // edx
  const WCHAR *v436; // rbx
  unsigned int v437; // ecx
  unsigned int v438; // edx
  unsigned __int64 v439; // rcx
  const WCHAR *v440; // rbx
  unsigned int v441; // eax
  unsigned int v442; // edx
  __int64 v443; // rbx
  unsigned int v444; // ebx
  unsigned __int64 v445; // rcx
  WCHAR *v446; // rax
  const WCHAR *v447; // rdi
  WCHAR *v448; // rcx
  const unsigned __int16 *v449; // r12
  _WORD *v450; // rbx
  __int64 v451; // rax
  unsigned __int16 *v452; // rdi
  __int64 v453; // r14
  unsigned int v454; // eax
  unsigned __int16 *v455; // rax
  unsigned __int16 *v456; // r15
  unsigned __int16 *v457; // rdi
  unsigned __int16 *v458; // rcx
  __int64 v459; // rdi
  unsigned int v460; // eax
  unsigned __int16 *v461; // rax
  unsigned __int16 *v462; // r15
  unsigned __int16 *v463; // r14
  __int64 v464; // r14
  unsigned __int16 *v465; // rdi
  __int64 v466; // rbx
  unsigned int v467; // ebx
  __int64 v468; // rax
  unsigned int v469; // edx
  WCHAR *v470; // rax
  const WCHAR *v471; // r14
  WCHAR *v472; // rcx
  PSECURITY_DESCRIPTOR v473; // r15
  unsigned int v474; // r14d
  HANDLE v475; // rbx
  unsigned int v476; // r8d
  NTSTATUS v477; // eax
  int v478; // r8d
  HANDLE v479; // rax
  char v481; // al
  unsigned int v482; // eax
  unsigned __int16 *v483; // rax
  void *v484; // rsi
  unsigned __int16 *v485; // rcx
  void *v486; // rcx
  char *v487; // rax
  void *v488; // rcx
  unsigned int v489; // eax
  char *v490; // rax
  void *v491; // r14
  void *v492; // rcx
  signed int LastError; // eax
  signed int v494; // eax
  void *v495; // rcx
  unsigned __int16 *v496; // rcx
  WCHAR *v497; // rcx
  WCHAR *v498; // rcx
  unsigned int v499; // eax
  char *v500; // rax
  void *v501; // rsi
  WCHAR *v502; // rax
  WCHAR *v503; // rcx
  WCHAR *v504; // rax
  WCHAR *v505; // rcx
  unsigned int v506; // eax
  unsigned __int16 *v507; // rax
  unsigned __int16 *v508; // r14
  signed int v509; // eax
  signed int v510; // eax
  unsigned int v511; // eax
  char *v512; // rax
  void *v513; // r14
  WCHAR *v514; // rax
  WCHAR *v515; // rcx
  WCHAR *v516; // rax
  WCHAR *v517; // rcx
  signed int v518; // eax
  signed int v519; // eax
  unsigned int v520; // eax
  char *v521; // rax
  void *v522; // rsi
  WCHAR *v523; // rax
  WCHAR *v524; // rcx
  WCHAR *v525; // rax
  WCHAR *v526; // rcx
  unsigned int v527; // eax
  unsigned __int16 *v528; // rax
  unsigned __int16 *v529; // r14
  unsigned __int16 *v530; // rcx
  signed int v531; // eax
  signed int v532; // eax
  unsigned int v533; // eax
  char *v534; // rax
  void *v535; // rsi
  WCHAR *v536; // rax
  WCHAR *v537; // rcx
  WCHAR *v538; // rax
  WCHAR *v539; // rcx
  unsigned int v540; // eax
  unsigned __int16 *v541; // rax
  unsigned __int16 *v542; // r14
  unsigned __int16 *v543; // rcx
  signed int v544; // eax
  signed int v545; // eax
  unsigned int v546; // eax
  char *v547; // rax
  void *v548; // rsi
  WCHAR *v549; // rax
  WCHAR *v550; // rcx
  WCHAR *v551; // rax
  WCHAR *v552; // rcx
  unsigned int v553; // eax
  unsigned __int16 *v554; // rax
  unsigned __int16 *v555; // r14
  unsigned __int16 *v556; // rcx
  signed int v557; // eax
  signed int v558; // eax
  unsigned int v559; // eax
  char *v560; // rax
  void *v561; // r14
  WCHAR *v562; // rax
  WCHAR *v563; // rcx
  WCHAR *v564; // rax
  WCHAR *v565; // rcx
  unsigned int v566; // eax
  unsigned __int16 *v567; // rax
  unsigned __int16 *v568; // r15
  unsigned __int16 *v569; // rcx
  signed int v570; // eax
  signed int v571; // eax
  __int64 v572; // [rsp+28h] [rbp-D8h]
  void *Src; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v574; // [rsp+38h] [rbp-C8h]
  unsigned int v575; // [rsp+3Ch] [rbp-C4h]
  unsigned __int16 *v576; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v577; // [rsp+48h] [rbp-B8h]
  unsigned int v578; // [rsp+4Ch] [rbp-B4h]
  LPCWSTR v579; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v580; // [rsp+58h] [rbp-A8h]
  unsigned int v581; // [rsp+5Ch] [rbp-A4h]
  __int16 v582; // [rsp+60h] [rbp-A0h]
  LPCWSTR StringSecurityDescriptor; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v584; // [rsp+70h] [rbp-90h]
  unsigned int v585; // [rsp+74h] [rbp-8Ch]
  __int16 v586; // [rsp+78h] [rbp-88h]
  LPCWSTR v587; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v588; // [rsp+88h] [rbp-78h]
  unsigned int v589; // [rsp+8Ch] [rbp-74h]
  __int16 v590; // [rsp+90h] [rbp-70h]
  LPCWSTR v591; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v592; // [rsp+A0h] [rbp-60h]
  unsigned int v593; // [rsp+A4h] [rbp-5Ch]
  __int16 v594; // [rsp+A8h] [rbp-58h]
  LPCWSTR v595; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v596; // [rsp+B8h] [rbp-48h]
  unsigned int v597; // [rsp+BCh] [rbp-44h]
  __int16 v598; // [rsp+C0h] [rbp-40h]
  void *Block; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v600; // [rsp+D0h] [rbp-30h]
  unsigned int v601; // [rsp+D4h] [rbp-2Ch]
  __int16 v602; // [rsp+D8h] [rbp-28h]
  LPCWSTR v603; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v604; // [rsp+E8h] [rbp-18h]
  unsigned int v605; // [rsp+ECh] [rbp-14h]
  __int16 v606; // [rsp+F0h] [rbp-10h]
  _WORD *v607; // [rsp+F8h] [rbp-8h]
  int v608; // [rsp+100h] [rbp+0h]
  int v609; // [rsp+104h] [rbp+4h]
  HANDLE v610; // [rsp+108h] [rbp+8h] BYREF
  HANDLE v611; // [rsp+110h] [rbp+10h] BYREF
  HANDLE v612; // [rsp+118h] [rbp+18h] BYREF
  HANDLE v613; // [rsp+120h] [rbp+20h] BYREF
  HANDLE v614; // [rsp+128h] [rbp+28h] BYREF
  HANDLE v615; // [rsp+130h] [rbp+30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+138h] [rbp+38h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+140h] [rbp+40h] BYREF
  PSECURITY_DESCRIPTOR v618; // [rsp+148h] [rbp+48h] BYREF
  PSECURITY_DESCRIPTOR v619; // [rsp+150h] [rbp+50h] BYREF
  PSECURITY_DESCRIPTOR v620; // [rsp+158h] [rbp+58h] BYREF
  PSECURITY_DESCRIPTOR v621; // [rsp+160h] [rbp+60h] BYREF
  PSECURITY_DESCRIPTOR v622; // [rsp+168h] [rbp+68h] BYREF
  HANDLE phToken; // [rsp+170h] [rbp+70h] BYREF
  _OBJECT_ATTRIBUTES v624; // [rsp+178h] [rbp+78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1A8h] [rbp+A8h] BYREF
  _OBJECT_ATTRIBUTES v626; // [rsp+1D8h] [rbp+D8h] BYREF
  _OBJECT_ATTRIBUTES v627; // [rsp+208h] [rbp+108h] BYREF
  _OBJECT_ATTRIBUTES v628; // [rsp+238h] [rbp+138h] BYREF
  _OBJECT_ATTRIBUTES v629; // [rsp+268h] [rbp+168h] BYREF
  _OBJECT_ATTRIBUTES v630; // [rsp+298h] [rbp+198h] BYREF
  _UNICODE_STRING v631; // [rsp+2C8h] [rbp+1C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v633; // [rsp+2E8h] [rbp+1E8h]
  _UNICODE_STRING v634; // [rsp+2F0h] [rbp+1F0h] BYREF
  _UNICODE_STRING v635; // [rsp+300h] [rbp+200h] BYREF
  _UNICODE_STRING v636; // [rsp+310h] [rbp+210h] BYREF
  _UNICODE_STRING v637; // [rsp+320h] [rbp+220h] BYREF
  _UNICODE_STRING v638; // [rsp+330h] [rbp+230h] BYREF
  DWORD TokenInformationLength; // [rsp+398h] [rbp+298h] BYREF
  LPWSTR StringSid; // [rsp+3A0h] [rbp+2A0h] BYREF
  HANDLE EventHandle; // [rsp+3A8h] [rbp+2A8h] BYREF

  v633 = -2LL;
  v1 = this;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      *((_DWORD *)this + 1));
  phToken = 0LL;
  if ( WTSQueryUserToken(*((_DWORD *)v1 + 1), &phToken) )
  {
    StringSid = 0LL;
    v2 = phToken;
    v3 = -2147467259;
    TokenInformationLength = 0;
    if ( !GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
    {
      v4 = (PSID *)operator new[](TokenInformationLength);
      if ( v4 )
      {
        if ( GetTokenInformation(v2, TokenLogonSid, v4, TokenInformationLength, &TokenInformationLength)
          && *(_DWORD *)v4 == 1
          && ConvertSidToStringSidW(v4[1], &StringSid) )
        {
          v3 = 0;
        }
        operator delete[](v4);
      }
    }
    v5 = 1;
    if ( v3 < 0 )
      goto LABEL_841;
    if ( *((_QWORD *)v1 + 2) )
      goto LABEL_134;
    v6 = 0LL;
    Block = 0LL;
    v600 = 0;
    v602 = 0;
    v601 = 3;
    v7 = (char *)operator new(6uLL);
    if ( v7 )
    {
      operator delete(Block);
      Block = v7;
      v8 = &v7[2 * v600];
      *(_DWORD *)v8 = *(_DWORD *)L"O:";
      *((_WORD *)v8 + 2) = aO[2];
      v600 += 2;
      if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"SY") >= 0 )
      {
        v9 = v600;
        if ( 0x7FFFFFFF - v600 >= 3 && v601 <= 0x3FFFFFFF )
        {
          v10 = v600 + 3;
          if ( v600 + 3 <= v601 )
          {
            v12 = (char *)Block;
          }
          else
          {
            if ( v10 <= 2 * v601 )
              v10 = 2 * v601;
            v601 = v10;
            v11 = (char *)operator new(saturated_mul(v10, 2uLL));
            v12 = v11;
            if ( !v11 )
              goto LABEL_918;
            v13 = Block;
            if ( Block )
            {
              memcpy_0(v11, Block, 2LL * v600);
              v13 = Block;
            }
            operator delete(v13);
            Block = v12;
            v9 = v600;
          }
          v14 = &v12[2 * v9];
          *(_DWORD *)v14 = *(_DWORD *)L"G:";
          *((_WORD *)v14 + 2) = aG[2];
          v600 += 2;
          if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"SY") >= 0 )
          {
            v15 = (unsigned __int16 *)operator new(0x16uLL);
            *(_DWORD *)v15 = 7864368;
            v15[10] = 0;
            v15[9] = a0123456789abcd[3];
            v15[8] = a0123456789abcd[0];
            v15[7] = a0123456789abcd[0];
            v15[6] = a0123456789abcd[0];
            v15[5] = a0123456789abcd[15];
            v15[4] = a0123456789abcd[1];
            v15[3] = a0123456789abcd[0];
            v15[2] = a0123456789abcd[0];
            v576 = v15;
            v16 = -1LL;
            do
              ++v16;
            while ( v15[v16] );
            v577 = v16;
            v578 = v16;
            Src = 0LL;
            v574 = 0;
            v575 = 2;
            v17 = operator new(4uLL);
            if ( v17 )
            {
              operator delete(0LL);
              Src = v17;
              *v17 = *(_DWORD *)L"(";
              v574 = 1;
              if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"A") >= 0 )
              {
                v18 = v574;
                if ( 0x7FFFFFFF - v574 >= 3 && v575 <= 0x3FFFFFFF )
                {
                  if ( v574 + 3 <= v575 )
                  {
                    v21 = (char *)Src;
                    goto LABEL_40;
                  }
                  v19 = 2 * v575;
                  if ( v574 + 3 > 2 * v575 )
                    v19 = v574 + 3;
                  v575 = v19;
                  v20 = (char *)operator new(saturated_mul(v19, 2uLL));
                  v21 = v20;
                  if ( v20 )
                  {
                    v22 = Src;
                    if ( Src )
                      memcpy_0(v20, Src, 2 * v18);
                    operator delete(v22);
                    Src = v21;
LABEL_40:
                    v23 = &v21[2 * v18];
                    *(_DWORD *)v23 = *(_DWORD *)L";;";
                    *((_WORD *)v23 + 2) = asc_18002D69C[2];
                    v574 = v18 + 2;
                    if ( (int)StringBuffer::Append((StringBuffer *)&Src, v15) >= 0 )
                    {
                      v24 = v574;
                      if ( 0x7FFFFFFF - v574 >= 4 && v575 <= 0x3FFFFFFF )
                      {
                        if ( v574 + 4 <= v575 )
                        {
                          v27 = (char *)Src;
                          goto LABEL_50;
                        }
                        v25 = 2 * v575;
                        if ( v574 + 4 > 2 * v575 )
                          v25 = v574 + 4;
                        v575 = v25;
                        v26 = (char *)operator new(saturated_mul(v25, 2uLL));
                        v27 = v26;
                        if ( v26 )
                        {
                          v28 = Src;
                          if ( Src )
                            memcpy_0(v26, Src, 2 * v24);
                          operator delete(v28);
                          Src = v27;
LABEL_50:
                          *(_QWORD *)&v27[2 * v24] = *(_QWORD *)L";;;";
                          v574 = v24 + 3;
                          if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                          {
                            v29 = v574;
                            if ( 0x7FFFFFFF - v574 >= 2 && v575 <= 0x3FFFFFFF )
                            {
                              if ( v574 + 2 <= v575 )
                              {
                                v6 = (unsigned __int16 *)Src;
LABEL_55:
                                *(_DWORD *)&v6[v29] = *(_DWORD *)L")";
                                operator delete(0LL);
                                goto LABEL_56;
                              }
                              v482 = 2 * v575;
                              if ( v574 + 2 > 2 * v575 )
                                v482 = v574 + 2;
                              v575 = v482;
                              v483 = (unsigned __int16 *)operator new(saturated_mul(v482, 2uLL));
                              v6 = v483;
                              if ( v483 )
                              {
                                v484 = Src;
                                if ( Src )
                                  memcpy_0(v483, Src, 2 * v29);
                                operator delete(v484);
                                goto LABEL_55;
                              }
                            }
                          }
                        }
                      }
                    }
                    StringSd::~StringSd((StringSd *)&Src);
                    v6 = 0LL;
                    goto LABEL_56;
                  }
                  v6 = 0LL;
                }
              }
            }
            StringSd::~StringSd((StringSd *)&Src);
LABEL_56:
            operator delete(v15);
            v576 = v6;
            if ( !v6 )
            {
              v3 = -2147024882;
              v485 = 0LL;
LABEL_869:
              operator delete[](v485);
              v486 = Block;
LABEL_870:
              operator delete(v486);
              v5 = 1;
LABEL_841:
              if ( phToken )
                CloseHandle(phToken);
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                WPP_SF_sd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  12,
                  (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
                  (unsigned int)"PENSERVICE_CPenSession::Initialize",
                  v3);
              }
              if ( v3 < 0 )
                v5 = 0;
              LocalFree(StringSid);
              return v5;
            }
            if ( (_BYTE)v602 )
            {
              v3 = StringSd::_AddAcl((StringSd *)&Block, 0LL, v6);
              goto LABEL_75;
            }
            LOBYTE(v602) = 1;
            if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"D") >= 0 )
            {
              v30 = v600;
              if ( 0x7FFFFFFF - v600 >= 2 && v601 <= 0x3FFFFFFF )
              {
                v31 = v600 + 2;
                if ( v600 + 2 <= v601 )
                {
                  v32 = (char *)Block;
                  goto LABEL_63;
                }
                if ( v31 <= 2 * v601 )
                  v31 = 2 * v601;
                v601 = v31;
                v487 = (char *)operator new(saturated_mul(v31, 2uLL));
                v32 = v487;
                if ( v487 )
                {
                  v488 = Block;
                  if ( Block )
                  {
                    memcpy_0(v487, Block, 2LL * v600);
                    v488 = Block;
                  }
                  operator delete(v488);
                  Block = v32;
                  v30 = v600;
LABEL_63:
                  *(_DWORD *)&v32[2 * v30] = *(_DWORD *)L":";
                  v33 = v600 + 2;
                  v34 = ++v600;
                  v35 = -1LL;
                  do
                    ++v35;
                  while ( v6[v35] );
                  v36 = v35 + 1;
                  if ( v36 <= 0x80000000 - v33 && v601 <= 0x3FFFFFFF )
                  {
                    v37 = v34 + v36;
                    if ( (unsigned int)v37 <= v601 )
                    {
                      v39 = (char *)Block;
LABEL_74:
                      memcpy_0(&v39[2 * v34], v6, 2LL * v36);
                      v600 = v36 + v600 - 1;
                      v3 = 0;
                      goto LABEL_75;
                    }
                    if ( (unsigned int)v37 <= 2 * v601 )
                      v37 = 2 * v601;
                    v601 = v37;
                    v38 = (char *)operator new(saturated_mul(v37, 2uLL));
                    v39 = v38;
                    if ( v38 )
                    {
                      v40 = Block;
                      if ( Block )
                      {
                        memcpy_0(v38, Block, 2LL * v600);
                        v40 = Block;
                      }
                      operator delete(v40);
                      Block = v39;
                      v34 = v600;
                      goto LABEL_74;
                    }
                  }
                }
              }
            }
            v3 = -2147467259;
LABEL_75:
            if ( v3 < 0 )
            {
LABEL_880:
              v485 = v6;
              goto LABEL_869;
            }
            v41 = (const unsigned __int16 *)StringSid;
            v42 = operator new(0x16uLL);
            *(_DWORD *)v42 = 7864368;
            v42[10] = 0;
            v42[9] = a0123456789abcd[2];
            v42[8] = a0123456789abcd[0];
            v42[7] = a0123456789abcd[0];
            v42[6] = a0123456789abcd[0];
            v42[5] = a0123456789abcd[0];
            v42[4] = a0123456789abcd[0];
            v42[3] = a0123456789abcd[0];
            v42[2] = a0123456789abcd[0];
            v607 = v42;
            v43 = -1LL;
            do
              ++v43;
            while ( v42[v43] );
            v608 = v43;
            v609 = v43;
            if ( !v41 )
              goto LABEL_893;
            Src = 0LL;
            v574 = 0;
            v575 = 2;
            v44 = operator new(4uLL);
            if ( v44 )
            {
              operator delete(0LL);
              Src = v44;
              *v44 = *(_DWORD *)L"(";
              v5 = 1;
              v574 = 1;
              if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
              {
                StringSd::~StringSd((StringSd *)&Src);
                goto LABEL_894;
              }
              v45 = v574;
              if ( 0x7FFFFFFF - v574 >= 3 && v575 <= 0x3FFFFFFF )
              {
                if ( v574 + 3 <= v575 )
                {
                  v48 = (char *)Src;
                }
                else
                {
                  v46 = 2 * v575;
                  if ( v574 + 3 > 2 * v575 )
                    v46 = v574 + 3;
                  v575 = v46;
                  v47 = (char *)operator new(saturated_mul(v46, 2uLL));
                  v48 = v47;
                  if ( !v47 )
                    goto LABEL_892;
                  v49 = Src;
                  if ( Src )
                    memcpy_0(v47, Src, 2 * v45);
                  operator delete(v49);
                  Src = v48;
                }
                v50 = &v48[2 * v45];
                *(_DWORD *)v50 = *(_DWORD *)L";;";
                *((_WORD *)v50 + 2) = asc_18002D69C[2];
                v574 = v45 + 2;
                if ( (int)StringBuffer::Append((StringBuffer *)&Src, v42) >= 0 )
                {
                  v51 = v574;
                  if ( 0x7FFFFFFF - v574 >= 4 && v575 <= 0x3FFFFFFF )
                  {
                    if ( v574 + 4 <= v575 )
                    {
                      v54 = (char *)Src;
                      goto LABEL_100;
                    }
                    v52 = 2 * v575;
                    if ( v574 + 4 > 2 * v575 )
                      v52 = v574 + 4;
                    v575 = v52;
                    v53 = (char *)operator new(saturated_mul(v52, 2uLL));
                    v54 = v53;
                    if ( v53 )
                    {
                      v55 = Src;
                      if ( Src )
                        memcpy_0(v53, Src, 2 * v51);
                      operator delete(v55);
                      Src = v54;
LABEL_100:
                      *(_QWORD *)&v54[2 * v51] = *(_QWORD *)L";;;";
                      v574 = v51 + 3;
                      if ( (int)StringBuffer::Append((StringBuffer *)&Src, v41) >= 0 )
                      {
                        v56 = v574;
                        if ( 0x7FFFFFFF - v574 >= 2 && v575 <= 0x3FFFFFFF )
                        {
                          if ( v574 + 2 <= v575 )
                          {
                            v57 = (char *)Src;
LABEL_105:
                            *(_DWORD *)&v57[2 * v56] = *(_DWORD *)L")";
                            operator delete(0LL);
                            v5 = 1;
                            goto LABEL_106;
                          }
                          v489 = 2 * v575;
                          if ( v574 + 2 > 2 * v575 )
                            v489 = v574 + 2;
                          v575 = v489;
                          v490 = (char *)operator new(saturated_mul(v489, 2uLL));
                          v57 = v490;
                          if ( v490 )
                          {
                            v491 = Src;
                            if ( Src )
                              memcpy_0(v490, Src, 2 * v56);
                            operator delete(v491);
                            goto LABEL_105;
                          }
                        }
                        StringSd::~StringSd((StringSd *)&Src);
                        v5 = 1;
LABEL_894:
                        v57 = 0LL;
LABEL_106:
                        operator delete(v42);
                        Src = v57;
                        if ( !v57 )
                        {
                          v3 = -2147024882;
                          v492 = 0LL;
                          goto LABEL_896;
                        }
                        if ( !(_BYTE)v602 )
                        {
                          LOBYTE(v602) = 1;
                          v3 = StringSd::_AddAcl((StringSd *)&Block, L"D", (const unsigned __int16 *)v57);
                          goto LABEL_120;
                        }
                        v58 = -1LL;
                        do
                          ++v58;
                        while ( *(_WORD *)&v57[2 * v58] );
                        v59 = v58 + 1;
                        v60 = v600;
                        if ( v59 <= 0x7FFFFFFF - v600 && v601 <= 0x3FFFFFFF )
                        {
                          v61 = v600 + v59;
                          if ( v600 + v59 <= v601 )
                          {
                            v63 = (char *)Block;
LABEL_119:
                            memcpy_0(&v63[2 * v60], v57, 2LL * v59);
                            v600 = v59 + v600 - 1;
                            v3 = 0;
LABEL_120:
                            if ( v3 >= 0 )
                            {
                              SecurityDescriptor = 0LL;
                              if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                      (LPCWSTR)Block,
                                      1u,
                                      &SecurityDescriptor,
                                      0LL) )
                              {
                                LastError = GetLastError();
                                v3 = LastError;
                                if ( LastError > 0 )
                                  v3 = (unsigned __int16)LastError | 0x80070000;
                                if ( v3 < 0 )
                                {
                                  LocalFree(SecurityDescriptor);
                                  v492 = v57;
                                  goto LABEL_896;
                                }
                              }
                              v65 = SecurityDescriptor;
                              v66 = *((_DWORD *)this + 1);
                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                              {
                                WPP_SF_s(
                                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                                  16LL,
                                  &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                  "PENSERVICE_CreateEventInSession");
                              }
                              EventHandle = 0LL;
                              v67 = _OpenSessionDirectory(v66);
                              if ( v67 )
                              {
                                RtlInitUnicodeString(
                                  &DestinationString,
                                  L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request");
                                ObjectAttributes.Length = 48;
                                ObjectAttributes.RootDirectory = v67;
                                ObjectAttributes.Attributes = 0;
                                ObjectAttributes.ObjectName = &DestinationString;
                                ObjectAttributes.SecurityDescriptor = v65;
                                ObjectAttributes.SecurityQualityOfService = 0LL;
                                v69 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
                                if ( v69 < 0 )
                                {
                                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                  {
                                    WPP_SF_sSd(
                                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                                      17,
                                      v70,
                                      (unsigned int)"PENSERVICE_CreateEventInSession",
                                      (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request",
                                      v69,
                                      Src);
                                  }
                                  EventHandle = 0LL;
                                }
                                NtClose(v67);
                              }
                              v71 = EventHandle;
                              if ( !EventHandle )
                              {
                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                {
                                  WPP_SF_s(
                                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                                    18LL,
                                    &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                    "PENSERVICE_CreateEventInSession");
                                }
                                v71 = OpenEventInSession(v66, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request", v68);
                                EventHandle = v71;
                              }
                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                              {
                                WPP_SF_s(
                                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                                  19LL,
                                  &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                  "PENSERVICE_CreateEventInSession");
                                v71 = EventHandle;
                              }
                              *((_QWORD *)this + 2) = v71;
                              if ( !EventHandle )
                              {
                                v494 = GetLastError();
                                v3 = v494;
                                if ( v494 > 0 )
                                  v3 = (unsigned __int16)v494 | 0x80070000;
                                if ( v3 < 0 )
                                {
                                  LocalFree(SecurityDescriptor);
                                  operator delete[](v57);
                                  goto LABEL_880;
                                }
                              }
                              LocalFree(SecurityDescriptor);
                              operator delete[](v57);
                              operator delete[](v6);
                              operator delete(Block);
                              v1 = this;
LABEL_134:
                              if ( *((_QWORD *)v1 + 3) )
                                goto LABEL_259;
                              StringSecurityDescriptor = 0LL;
                              v584 = 0;
                              v586 = 0;
                              v585 = 3;
                              v72 = (WCHAR *)operator new(6uLL);
                              v73 = v72;
                              if ( v72 )
                              {
                                v74 = (WCHAR *)StringSecurityDescriptor;
                                if ( StringSecurityDescriptor )
                                {
                                  memcpy_0(v72, StringSecurityDescriptor, 2LL * v584);
                                  v74 = (WCHAR *)StringSecurityDescriptor;
                                }
                                operator delete(v74);
                                StringSecurityDescriptor = v73;
                                v75 = (WCHAR *)&v73[v584];
                                *(_DWORD *)v75 = *(_DWORD *)L"O:";
                                v75[2] = aO[2];
                                v584 += 2;
                                if ( (int)StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") >= 0 )
                                {
                                  v76 = v584;
                                  if ( 0x7FFFFFFF - v584 >= 3 && v585 <= 0x3FFFFFFF )
                                  {
                                    v77 = v584 + 3;
                                    if ( v584 + 3 <= v585 )
                                    {
                                      v79 = StringSecurityDescriptor;
                                    }
                                    else
                                    {
                                      if ( v77 <= 2 * v585 )
                                        v77 = 2 * v585;
                                      v585 = v77;
                                      v78 = (WCHAR *)operator new(saturated_mul(v77, 2uLL));
                                      v79 = v78;
                                      if ( !v78 )
                                        goto LABEL_990;
                                      v80 = (WCHAR *)StringSecurityDescriptor;
                                      if ( StringSecurityDescriptor )
                                      {
                                        memcpy_0(v78, StringSecurityDescriptor, 2LL * v584);
                                        v80 = (WCHAR *)StringSecurityDescriptor;
                                      }
                                      operator delete(v80);
                                      StringSecurityDescriptor = v79;
                                      v76 = v584;
                                    }
                                    v81 = (WCHAR *)&v79[v76];
                                    *(_DWORD *)v81 = *(_DWORD *)L"G:";
                                    v81[2] = aG[2];
                                    v584 += 2;
                                    if ( (int)StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") >= 0 )
                                    {
                                      v82 = operator new(0x16uLL);
                                      *(_DWORD *)v82 = 7864368;
                                      v82[10] = 0;
                                      v82[9] = a0123456789abcd[3];
                                      v82[8] = a0123456789abcd[0];
                                      v82[7] = a0123456789abcd[0];
                                      v82[6] = a0123456789abcd[0];
                                      v82[5] = a0123456789abcd[15];
                                      v82[4] = a0123456789abcd[1];
                                      v82[3] = a0123456789abcd[0];
                                      v82[2] = a0123456789abcd[0];
                                      v607 = v82;
                                      v83 = -1LL;
                                      do
                                        ++v83;
                                      while ( v82[v83] );
                                      v608 = v83;
                                      v609 = v83;
                                      Src = 0LL;
                                      v574 = 0;
                                      v575 = 2;
                                      v84 = operator new(4uLL);
                                      if ( v84 )
                                      {
                                        operator delete(0LL);
                                        Src = v84;
                                        *v84 = *(_DWORD *)L"(";
                                        v5 = 1;
                                        v574 = 1;
                                        if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                        {
                                          StringSd::~StringSd((StringSd *)&Src);
LABEL_940:
                                          v97 = 0LL;
LABEL_178:
                                          operator delete(v82);
                                          Src = v97;
                                          if ( !v97 )
                                          {
                                            v3 = -2147024882;
                                            operator delete[](0LL);
                                            operator delete((void *)StringSecurityDescriptor);
                                            goto LABEL_841;
                                          }
                                          if ( (_BYTE)v586 )
                                          {
                                            v3 = StringSd::_AddAcl(
                                                   (StringSd *)&StringSecurityDescriptor,
                                                   0LL,
                                                   (const unsigned __int16 *)v97);
                                            goto LABEL_200;
                                          }
                                          LOBYTE(v586) = 1;
                                          v98 = v584;
                                          if ( 0x7FFFFFFF - v584 >= 2 && v585 <= 0x3FFFFFFF )
                                          {
                                            v99 = v584 + 2;
                                            if ( v584 + 2 > v585 )
                                            {
                                              if ( v99 <= 2 * v585 )
                                                v99 = 2 * v585;
                                              v585 = v99;
                                              v502 = (WCHAR *)operator new(saturated_mul(v99, 2uLL));
                                              v100 = v502;
                                              if ( !v502 )
                                                goto LABEL_956;
                                              v503 = (WCHAR *)StringSecurityDescriptor;
                                              if ( StringSecurityDescriptor )
                                              {
                                                memcpy_0(v502, StringSecurityDescriptor, 2LL * v584);
                                                v503 = (WCHAR *)StringSecurityDescriptor;
                                              }
                                              operator delete(v503);
                                              StringSecurityDescriptor = v100;
                                              v98 = v584;
                                            }
                                            else
                                            {
                                              v100 = StringSecurityDescriptor;
                                            }
                                            *(_DWORD *)&v100[v98] = *(_DWORD *)L"D";
                                            v101 = v584 + 2;
                                            v102 = ++v584;
                                            if ( 0x80000000 - v101 >= 2 && v585 <= 0x3FFFFFFF )
                                            {
                                              v103 = v101 + 1;
                                              if ( (unsigned int)v103 <= v585 )
                                              {
                                                v104 = StringSecurityDescriptor;
                                                goto LABEL_188;
                                              }
                                              if ( (unsigned int)v103 <= 2 * v585 )
                                                v103 = 2 * v585;
                                              v585 = v103;
                                              v504 = (WCHAR *)operator new(saturated_mul(v103, 2uLL));
                                              v104 = v504;
                                              if ( v504 )
                                              {
                                                v505 = (WCHAR *)StringSecurityDescriptor;
                                                if ( StringSecurityDescriptor )
                                                {
                                                  memcpy_0(v504, StringSecurityDescriptor, 2LL * v584);
                                                  v505 = (WCHAR *)StringSecurityDescriptor;
                                                }
                                                operator delete(v505);
                                                StringSecurityDescriptor = v104;
                                                v102 = v584;
LABEL_188:
                                                *(_DWORD *)&v104[v102] = *(_DWORD *)L":";
                                                v105 = v584 + 2;
                                                v106 = ++v584;
                                                v107 = -1LL;
                                                do
                                                  ++v107;
                                                while ( *(_WORD *)&v97[2 * v107] );
                                                v108 = v107 + 1;
                                                if ( v108 <= 0x80000000 - v105 && v585 <= 0x3FFFFFFF )
                                                {
                                                  v109 = v108 + v106;
                                                  if ( (unsigned int)v109 <= v585 )
                                                  {
                                                    v111 = StringSecurityDescriptor;
LABEL_199:
                                                    memcpy_0((void *)&v111[v106], v97, 2LL * v108);
                                                    v584 = v108 + v584 - 1;
                                                    v3 = 0;
                                                    goto LABEL_200;
                                                  }
                                                  if ( (unsigned int)v109 <= 2 * v585 )
                                                    v109 = 2 * v585;
                                                  v585 = v109;
                                                  v110 = (WCHAR *)operator new(saturated_mul(v109, 2uLL));
                                                  v111 = v110;
                                                  if ( v110 )
                                                  {
                                                    v112 = (WCHAR *)StringSecurityDescriptor;
                                                    if ( StringSecurityDescriptor )
                                                    {
                                                      memcpy_0(v110, StringSecurityDescriptor, 2LL * v584);
                                                      v112 = (WCHAR *)StringSecurityDescriptor;
                                                    }
                                                    operator delete(v112);
                                                    StringSecurityDescriptor = v111;
                                                    v106 = v584;
                                                    goto LABEL_199;
                                                  }
                                                }
                                              }
                                            }
                                          }
LABEL_956:
                                          v3 = -2147467259;
LABEL_200:
                                          if ( v3 < 0 )
                                          {
LABEL_925:
                                            operator delete[](v97);
                                            v498 = (WCHAR *)StringSecurityDescriptor;
LABEL_926:
                                            operator delete(v498);
                                            goto LABEL_841;
                                          }
                                          v113 = (const unsigned __int16 *)StringSid;
                                          v114 = operator new(0x16uLL);
                                          *(_DWORD *)v114 = 7864368;
                                          v114[10] = 0;
                                          v114[9] = a0123456789abcd[0];
                                          v114[8] = a0123456789abcd[0];
                                          v114[7] = a0123456789abcd[0];
                                          v114[6] = a0123456789abcd[0];
                                          v114[5] = a0123456789abcd[0];
                                          v114[4] = a0123456789abcd[1];
                                          v114[3] = a0123456789abcd[0];
                                          v114[2] = a0123456789abcd[0];
                                          v607 = v114;
                                          v115 = -1LL;
                                          do
                                            ++v115;
                                          while ( v114[v115] );
                                          v608 = v115;
                                          v609 = v115;
                                          if ( !v113 )
                                            goto LABEL_968;
                                          v576 = 0LL;
                                          v577 = 0;
                                          v578 = 2;
                                          v116 = (unsigned __int16 *)operator new(4uLL);
                                          if ( v116 )
                                          {
                                            operator delete(0LL);
                                            v576 = v116;
                                            *(_DWORD *)v116 = *(_DWORD *)L"(";
                                            v577 = 1;
                                            if ( (int)StringBuffer::Append((StringBuffer *)&v576, L"A") >= 0 )
                                            {
                                              v117 = v577;
                                              if ( 0x7FFFFFFF - v577 >= 3 && v578 <= 0x3FFFFFFF )
                                              {
                                                if ( v577 + 3 <= v578 )
                                                {
                                                  v120 = v576;
                                                }
                                                else
                                                {
                                                  v118 = 2 * v578;
                                                  if ( v577 + 3 > 2 * v578 )
                                                    v118 = v577 + 3;
                                                  v578 = v118;
                                                  v119 = (unsigned __int16 *)operator new(saturated_mul(v118, 2uLL));
                                                  v120 = v119;
                                                  if ( !v119 )
                                                    goto LABEL_967;
                                                  v121 = v576;
                                                  if ( v576 )
                                                    memcpy_0(v119, v576, 2 * v117);
                                                  operator delete(v121);
                                                  v576 = v120;
                                                }
                                                v122 = &v120[v117];
                                                *(_DWORD *)v122 = *(_DWORD *)L";;";
                                                v122[2] = asc_18002D69C[2];
                                                v577 = v117 + 2;
                                                if ( (int)StringBuffer::Append((StringBuffer *)&v576, v114) >= 0 )
                                                {
                                                  v123 = v577;
                                                  if ( 0x7FFFFFFF - v577 >= 4 && v578 <= 0x3FFFFFFF )
                                                  {
                                                    if ( v577 + 4 <= v578 )
                                                    {
                                                      v126 = v576;
                                                      goto LABEL_225;
                                                    }
                                                    v124 = 2 * v578;
                                                    if ( v577 + 4 > 2 * v578 )
                                                      v124 = v577 + 4;
                                                    v578 = v124;
                                                    v125 = (unsigned __int16 *)operator new(saturated_mul(v124, 2uLL));
                                                    v126 = v125;
                                                    if ( v125 )
                                                    {
                                                      v127 = v576;
                                                      if ( v576 )
                                                        memcpy_0(v125, v576, 2 * v123);
                                                      operator delete(v127);
                                                      v576 = v126;
LABEL_225:
                                                      *(_QWORD *)&v126[v123] = *(_QWORD *)L";;;";
                                                      v577 = v123 + 3;
                                                      if ( (int)StringBuffer::Append((StringBuffer *)&v576, v113) >= 0 )
                                                      {
                                                        v128 = v577;
                                                        if ( 0x7FFFFFFF - v577 >= 2 && v578 <= 0x3FFFFFFF )
                                                        {
                                                          if ( v577 + 2 <= v578 )
                                                          {
                                                            v129 = v576;
LABEL_230:
                                                            *(_DWORD *)&v129[v128] = *(_DWORD *)L")";
                                                            operator delete(0LL);
                                                            goto LABEL_231;
                                                          }
                                                          v506 = 2 * v578;
                                                          if ( v577 + 2 > 2 * v578 )
                                                            v506 = v577 + 2;
                                                          v578 = v506;
                                                          v507 = (unsigned __int16 *)operator new(saturated_mul(v506, 2uLL));
                                                          v129 = v507;
                                                          if ( v507 )
                                                          {
                                                            v508 = v576;
                                                            if ( v576 )
                                                              memcpy_0(v507, v576, 2 * v128);
                                                            operator delete(v508);
                                                            goto LABEL_230;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
LABEL_967:
                                          StringSd::~StringSd((StringSd *)&v576);
LABEL_968:
                                          v129 = 0LL;
LABEL_231:
                                          operator delete(v114);
                                          v576 = v129;
                                          if ( !v129 )
                                          {
                                            v3 = -2147024882;
                                            v496 = 0LL;
                                            goto LABEL_922;
                                          }
                                          if ( !(_BYTE)v586 )
                                          {
                                            LOBYTE(v586) = 1;
                                            v3 = StringSd::_AddAcl((StringSd *)&StringSecurityDescriptor, L"D", v129);
                                            goto LABEL_245;
                                          }
                                          v130 = -1LL;
                                          do
                                            ++v130;
                                          while ( v129[v130] );
                                          v131 = v130 + 1;
                                          v132 = v584;
                                          if ( v131 <= 0x7FFFFFFF - v584 && v585 <= 0x3FFFFFFF )
                                          {
                                            v133 = v131 + v584;
                                            if ( v131 + v584 <= v585 )
                                            {
                                              v135 = StringSecurityDescriptor;
LABEL_244:
                                              memcpy_0((void *)&v135[v132], v129, 2LL * v131);
                                              v584 = v131 + v584 - 1;
                                              v3 = 0;
LABEL_245:
                                              if ( v3 >= 0 )
                                              {
                                                hMem = 0LL;
                                                v5 = 1;
                                                if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                                        StringSecurityDescriptor,
                                                        1u,
                                                        &hMem,
                                                        0LL) )
                                                {
                                                  v509 = GetLastError();
                                                  v3 = v509;
                                                  if ( v509 > 0 )
                                                    v3 = (unsigned __int16)v509 | 0x80070000;
                                                  if ( v3 < 0 )
                                                  {
                                                    LocalFree(hMem);
                                                    operator delete[](v129);
                                                    goto LABEL_925;
                                                  }
                                                }
                                                v137 = hMem;
                                                v1 = this;
                                                v138 = *((_DWORD *)this + 1);
                                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                {
                                                  WPP_SF_s(
                                                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                    16LL,
                                                    &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                    "PENSERVICE_CreateEventInSession");
                                                }
                                                v610 = 0LL;
                                                v139 = _OpenSessionDirectory(v138);
                                                if ( v139 )
                                                {
                                                  RtlInitUnicodeString(
                                                    &v638,
                                                    L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show");
                                                  v626.Length = 48;
                                                  v626.RootDirectory = v139;
                                                  v626.Attributes = 0;
                                                  v626.ObjectName = &v638;
                                                  v626.SecurityDescriptor = v137;
                                                  v626.SecurityQualityOfService = 0LL;
                                                  v141 = NtCreateEvent(&v610, 0x1F0003u, &v626, SynchronizationEvent, 0);
                                                  if ( v141 < 0 )
                                                  {
                                                    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                    {
                                                      LODWORD(v572) = v141;
                                                      WPP_SF_sSd(
                                                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                        17,
                                                        v142,
                                                        (unsigned int)"PENSERVICE_CreateEventInSession",
                                                        (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
                                                        v572,
                                                        Src);
                                                    }
                                                    v610 = 0LL;
                                                  }
                                                  NtClose(v139);
                                                }
                                                v143 = v610;
                                                if ( !v610 )
                                                {
                                                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                  {
                                                    WPP_SF_s(
                                                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                      18LL,
                                                      &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                      "PENSERVICE_CreateEventInSession");
                                                  }
                                                  v143 = OpenEventInSession(
                                                           v138,
                                                           L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
                                                           v140);
                                                  v610 = v143;
                                                }
                                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                {
                                                  WPP_SF_s(
                                                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                    19LL,
                                                    &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                    "PENSERVICE_CreateEventInSession");
                                                  v143 = v610;
                                                }
                                                *((_QWORD *)this + 3) = v143;
                                                if ( !v610 )
                                                {
                                                  v510 = GetLastError();
                                                  v3 = v510;
                                                  if ( v510 > 0 )
                                                    v3 = (unsigned __int16)v510 | 0x80070000;
                                                  if ( v3 < 0 )
                                                  {
                                                    LocalFree(hMem);
                                                    operator delete[](v129);
                                                    operator delete[](v97);
                                                    v486 = (void *)StringSecurityDescriptor;
                                                    goto LABEL_870;
                                                  }
                                                }
                                                LocalFree(hMem);
                                                operator delete[](v129);
                                                operator delete[](v97);
                                                operator delete((void *)StringSecurityDescriptor);
LABEL_259:
                                                if ( *((_QWORD *)v1 + 5) )
                                                  goto LABEL_339;
                                                v603 = 0LL;
                                                v604 = 0;
                                                v606 = 0;
                                                v605 = 3;
                                                v144 = (WCHAR *)operator new(6uLL);
                                                v145 = v144;
                                                if ( v144 )
                                                {
                                                  v146 = (WCHAR *)v603;
                                                  if ( v603 )
                                                  {
                                                    memcpy_0(v144, v603, 2LL * v604);
                                                    v146 = (WCHAR *)v603;
                                                  }
                                                  operator delete(v146);
                                                  v603 = v145;
                                                  v147 = (WCHAR *)&v145[v604];
                                                  *(_DWORD *)v147 = *(_DWORD *)L"O:";
                                                  v147[2] = aO[2];
                                                  v604 += 2;
                                                  if ( (int)StringBuffer::Append((StringBuffer *)&v603, L"SY") >= 0 )
                                                  {
                                                    v148 = v604;
                                                    if ( 0x7FFFFFFF - v604 >= 3 && v605 <= 0x3FFFFFFF )
                                                    {
                                                      v149 = v604 + 3;
                                                      if ( v604 + 3 <= v605 )
                                                      {
                                                        v151 = v603;
                                                      }
                                                      else
                                                      {
                                                        if ( v149 <= 2 * v605 )
                                                          v149 = 2 * v605;
                                                        v605 = v149;
                                                        v150 = (WCHAR *)operator new(saturated_mul(v149, 2uLL));
                                                        v151 = v150;
                                                        if ( !v150 )
                                                          goto LABEL_1038;
                                                        v152 = (WCHAR *)v603;
                                                        if ( v603 )
                                                        {
                                                          memcpy_0(v150, v603, 2LL * v604);
                                                          v152 = (WCHAR *)v603;
                                                        }
                                                        operator delete(v152);
                                                        v603 = v151;
                                                        v148 = v604;
                                                      }
                                                      v153 = (WCHAR *)&v151[v148];
                                                      *(_DWORD *)v153 = *(_DWORD *)L"G:";
                                                      v153[2] = aG[2];
                                                      v604 += 2;
                                                      if ( (int)StringBuffer::Append((StringBuffer *)&v603, L"SY") >= 0 )
                                                      {
                                                        v154 = operator new(0x16uLL);
                                                        *(_DWORD *)v154 = 7864368;
                                                        v154[10] = 0;
                                                        v154[9] = a0123456789abcd[3];
                                                        v154[8] = a0123456789abcd[0];
                                                        v154[7] = a0123456789abcd[0];
                                                        v154[6] = a0123456789abcd[0];
                                                        v154[5] = a0123456789abcd[15];
                                                        v154[4] = a0123456789abcd[1];
                                                        v154[3] = a0123456789abcd[0];
                                                        v154[2] = a0123456789abcd[0];
                                                        v607 = v154;
                                                        v155 = -1LL;
                                                        do
                                                          ++v155;
                                                        while ( v154[v155] );
                                                        v608 = v155;
                                                        v609 = v155;
                                                        Src = 0LL;
                                                        v574 = 0;
                                                        v575 = 2;
                                                        v156 = operator new(4uLL);
                                                        if ( v156 )
                                                        {
                                                          operator delete(0LL);
                                                          Src = v156;
                                                          *v156 = *(_DWORD *)L"(";
                                                          v5 = 1;
                                                          v574 = 1;
                                                          if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                          {
                                                            StringSd::~StringSd((StringSd *)&Src);
LABEL_1004:
                                                            v169 = 0LL;
                                                            goto LABEL_303;
                                                          }
                                                          v157 = v574;
                                                          if ( 0x7FFFFFFF - v574 >= 3 && v575 <= 0x3FFFFFFF )
                                                          {
                                                            if ( v574 + 3 <= v575 )
                                                            {
                                                              v160 = (char *)Src;
                                                            }
                                                            else
                                                            {
                                                              v158 = 2 * v575;
                                                              if ( v574 + 3 > 2 * v575 )
                                                                v158 = v574 + 3;
                                                              v575 = v158;
                                                              v159 = (char *)operator new(saturated_mul(v158, 2uLL));
                                                              v160 = v159;
                                                              if ( !v159 )
                                                                goto LABEL_1003;
                                                              v161 = Src;
                                                              if ( Src )
                                                                memcpy_0(v159, Src, 2 * v157);
                                                              operator delete(v161);
                                                              Src = v160;
                                                            }
                                                            v162 = &v160[2 * v157];
                                                            *(_DWORD *)v162 = *(_DWORD *)L";;";
                                                            *((_WORD *)v162 + 2) = asc_18002D69C[2];
                                                            v574 = v157 + 2;
                                                            if ( (int)StringBuffer::Append((StringBuffer *)&Src, v154) >= 0 )
                                                            {
                                                              v163 = v574;
                                                              if ( 0x7FFFFFFF - v574 >= 4 && v575 <= 0x3FFFFFFF )
                                                              {
                                                                if ( v574 + 4 <= v575 )
                                                                {
                                                                  v166 = (char *)Src;
                                                                  goto LABEL_297;
                                                                }
                                                                v164 = 2 * v575;
                                                                if ( v574 + 4 > 2 * v575 )
                                                                  v164 = v574 + 4;
                                                                v575 = v164;
                                                                v165 = (char *)operator new(saturated_mul(v164, 2uLL));
                                                                v166 = v165;
                                                                if ( v165 )
                                                                {
                                                                  v167 = Src;
                                                                  if ( Src )
                                                                    memcpy_0(v165, Src, 2 * v163);
                                                                  operator delete(v167);
                                                                  Src = v166;
LABEL_297:
                                                                  *(_QWORD *)&v166[2 * v163] = *(_QWORD *)L";;;";
                                                                  v574 = v163 + 3;
                                                                  if ( (int)StringBuffer::Append(
                                                                              (StringBuffer *)&Src,
                                                                              L"SY") >= 0 )
                                                                  {
                                                                    v168 = v574;
                                                                    if ( 0x7FFFFFFF - v574 >= 2 && v575 <= 0x3FFFFFFF )
                                                                    {
                                                                      if ( v574 + 2 <= v575 )
                                                                      {
                                                                        v169 = (char *)Src;
LABEL_302:
                                                                        *(_DWORD *)&v169[2 * v168] = *(_DWORD *)L")";
                                                                        operator delete(0LL);
                                                                        v5 = 1;
LABEL_303:
                                                                        operator delete(v154);
                                                                        Src = v169;
                                                                        if ( !v169 )
                                                                        {
                                                                          v3 = -2147024882;
                                                                          operator delete[](0LL);
                                                                          v498 = (WCHAR *)v603;
                                                                          goto LABEL_926;
                                                                        }
                                                                        if ( (_BYTE)v606 )
                                                                        {
                                                                          v3 = StringSd::_AddAcl(
                                                                                 (StringSd *)&v603,
                                                                                 0LL,
                                                                                 (const unsigned __int16 *)v169);
                                                                          goto LABEL_325;
                                                                        }
                                                                        LOBYTE(v606) = 1;
                                                                        v170 = v604;
                                                                        if ( 0x7FFFFFFF - v604 >= 2
                                                                          && v605 <= 0x3FFFFFFF )
                                                                        {
                                                                          v171 = v604 + 2;
                                                                          if ( v604 + 2 > v605 )
                                                                          {
                                                                            if ( v171 <= 2 * v605 )
                                                                              v171 = 2 * v605;
                                                                            v605 = v171;
                                                                            v514 = (WCHAR *)operator new(saturated_mul(v171, 2uLL));
                                                                            v172 = v514;
                                                                            if ( !v514 )
                                                                              goto LABEL_1020;
                                                                            v515 = (WCHAR *)v603;
                                                                            if ( v603 )
                                                                            {
                                                                              memcpy_0(v514, v603, 2LL * v604);
                                                                              v515 = (WCHAR *)v603;
                                                                            }
                                                                            operator delete(v515);
                                                                            v603 = v172;
                                                                            v170 = v604;
                                                                          }
                                                                          else
                                                                          {
                                                                            v172 = v603;
                                                                          }
                                                                          *(_DWORD *)&v172[v170] = *(_DWORD *)L"D";
                                                                          v173 = v604 + 2;
                                                                          v174 = ++v604;
                                                                          if ( 0x80000000 - v173 >= 2
                                                                            && v605 <= 0x3FFFFFFF )
                                                                          {
                                                                            v175 = v173 + 1;
                                                                            if ( (unsigned int)v175 > v605 )
                                                                            {
                                                                              if ( (unsigned int)v175 <= 2 * v605 )
                                                                                v175 = 2 * v605;
                                                                              v605 = v175;
                                                                              v516 = (WCHAR *)operator new(
                                                                                                saturated_mul(
                                                                                                  v175,
                                                                                                  2uLL));
                                                                              v176 = v516;
                                                                              if ( !v516 )
                                                                                goto LABEL_1020;
                                                                              v517 = (WCHAR *)v603;
                                                                              if ( v603 )
                                                                              {
                                                                                memcpy_0(v516, v603, 2LL * v604);
                                                                                v517 = (WCHAR *)v603;
                                                                              }
                                                                              operator delete(v517);
                                                                              v603 = v176;
                                                                              v174 = v604;
                                                                            }
                                                                            else
                                                                            {
                                                                              v176 = v603;
                                                                            }
                                                                            *(_DWORD *)&v176[v174] = *(_DWORD *)L":";
                                                                            v177 = v604 + 2;
                                                                            v178 = ++v604;
                                                                            v179 = -1LL;
                                                                            do
                                                                              ++v179;
                                                                            while ( *(_WORD *)&v169[2 * v179] );
                                                                            v180 = v179 + 1;
                                                                            if ( v180 <= 0x80000000 - v177
                                                                              && v605 <= 0x3FFFFFFF )
                                                                            {
                                                                              v181 = v178 + v180;
                                                                              if ( (unsigned int)v181 <= v605 )
                                                                              {
                                                                                v183 = v603;
LABEL_324:
                                                                                memcpy_0(
                                                                                  (void *)&v183[v178],
                                                                                  v169,
                                                                                  2LL * v180);
                                                                                v604 = v180 + v604 - 1;
                                                                                v3 = 0;
LABEL_325:
                                                                                if ( v3 < 0 )
                                                                                {
                                                                                  operator delete[](v169);
                                                                                  v498 = (WCHAR *)v603;
                                                                                  goto LABEL_926;
                                                                                }
                                                                                v618 = 0LL;
                                                                                if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                                                                        v603,
                                                                                        1u,
                                                                                        &v618,
                                                                                        0LL) )
                                                                                {
                                                                                  v518 = GetLastError();
                                                                                  v3 = v518;
                                                                                  if ( v518 > 0 )
                                                                                    v3 = (unsigned __int16)v518 | 0x80070000;
                                                                                  if ( v3 < 0 )
                                                                                  {
                                                                                    LocalFree(v618);
                                                                                    operator delete[](v169);
                                                                                    v498 = (WCHAR *)v603;
                                                                                    goto LABEL_926;
                                                                                  }
                                                                                }
                                                                                v185 = v618;
                                                                                v1 = this;
                                                                                v186 = *((_DWORD *)this + 1);
                                                                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                {
                                                                                  WPP_SF_s(
                                                                                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                                    16LL,
                                                                                    &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                    "PENSERVICE_CreateEventInSession");
                                                                                }
                                                                                v611 = 0LL;
                                                                                v187 = _OpenSessionDirectory(v186);
                                                                                if ( v187 )
                                                                                {
                                                                                  RtlInitUnicodeString(
                                                                                    &v634,
                                                                                    L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds");
                                                                                  v627.Length = 48;
                                                                                  v627.RootDirectory = v187;
                                                                                  v627.Attributes = 0;
                                                                                  v627.ObjectName = &v634;
                                                                                  v627.SecurityDescriptor = v185;
                                                                                  v627.SecurityQualityOfService = 0LL;
                                                                                  v189 = NtCreateEvent(
                                                                                           &v611,
                                                                                           0x1F0003u,
                                                                                           &v627,
                                                                                           SynchronizationEvent,
                                                                                           0);
                                                                                  if ( v189 < 0 )
                                                                                  {
                                                                                    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                      && (*((_BYTE *)WPP_GLOBAL_Control
                                                                                          + 28) & 4) != 0 )
                                                                                    {
                                                                                      LODWORD(v572) = v189;
                                                                                      WPP_SF_sSd(
                                                                                        *((_QWORD *)WPP_GLOBAL_Control
                                                                                        + 2),
                                                                                        17,
                                                                                        v190,
                                                                                        (unsigned int)"PENSERVICE_CreateEventInSession",
                                                                                        (__int64)L"{773F1B9A-35B9-4E95-83A"
                                                                                                  "0-A210F2DE3B37}-uds",
                                                                                        v572,
                                                                                        Src);
                                                                                    }
                                                                                    v611 = 0LL;
                                                                                  }
                                                                                  NtClose(v187);
                                                                                }
                                                                                v191 = v611;
                                                                                if ( !v611 )
                                                                                {
                                                                                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                    && (*((_BYTE *)WPP_GLOBAL_Control
                                                                                        + 28) & 4) != 0 )
                                                                                  {
                                                                                    WPP_SF_s(
                                                                                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                                      18LL,
                                                                                      &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                      "PENSERVICE_CreateEventInSession");
                                                                                  }
                                                                                  v191 = OpenEventInSession(
                                                                                           v186,
                                                                                           L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
                                                                                           v188);
                                                                                  v611 = v191;
                                                                                }
                                                                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                {
                                                                                  WPP_SF_s(
                                                                                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                                    19LL,
                                                                                    &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                    "PENSERVICE_CreateEventInSession");
                                                                                  v191 = v611;
                                                                                }
                                                                                *((_QWORD *)this + 5) = v191;
                                                                                if ( !v611 )
                                                                                {
                                                                                  v519 = GetLastError();
                                                                                  v3 = v519;
                                                                                  if ( v519 > 0 )
                                                                                    v3 = (unsigned __int16)v519 | 0x80070000;
                                                                                  if ( v3 < 0 )
                                                                                  {
                                                                                    LocalFree(v618);
                                                                                    operator delete[](v169);
                                                                                    operator delete((void *)v603);
                                                                                    v5 = 1;
                                                                                    goto LABEL_841;
                                                                                  }
                                                                                }
                                                                                LocalFree(v618);
                                                                                operator delete[](v169);
                                                                                operator delete((void *)v603);
LABEL_339:
                                                                                if ( *((_QWORD *)v1 + 7) )
                                                                                  goto LABEL_464;
                                                                                v579 = 0LL;
                                                                                v580 = 0;
                                                                                v582 = 0;
                                                                                v581 = 3;
                                                                                v192 = (WCHAR *)operator new(6uLL);
                                                                                v193 = v192;
                                                                                if ( !v192 )
                                                                                  goto LABEL_1107;
                                                                                v194 = (WCHAR *)v579;
                                                                                if ( v579 )
                                                                                {
                                                                                  memcpy_0(v192, v579, 2LL * v580);
                                                                                  v194 = (WCHAR *)v579;
                                                                                }
                                                                                operator delete(v194);
                                                                                v579 = v193;
                                                                                v195 = (WCHAR *)&v193[v580];
                                                                                *(_DWORD *)v195 = *(_DWORD *)L"O:";
                                                                                v195[2] = aO[2];
                                                                                v580 += 2;
                                                                                if ( (int)StringBuffer::Append(
                                                                                            (StringBuffer *)&v579,
                                                                                            L"SY") < 0 )
                                                                                {
LABEL_1107:
                                                                                  operator delete((void *)v579);
                                                                                  v3 = -2147467259;
                                                                                  v5 = 1;
                                                                                  goto LABEL_841;
                                                                                }
                                                                                v196 = v580;
                                                                                if ( 0x7FFFFFFF - v580 >= 3
                                                                                  && v581 <= 0x3FFFFFFF )
                                                                                {
                                                                                  v197 = v580 + 3;
                                                                                  if ( v580 + 3 <= v581 )
                                                                                  {
                                                                                    v199 = v579;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    if ( v197 <= 2 * v581 )
                                                                                      v197 = 2 * v581;
                                                                                    v581 = v197;
                                                                                    v198 = (WCHAR *)operator new(saturated_mul(v197, 2uLL));
                                                                                    v199 = v198;
                                                                                    if ( !v198 )
                                                                                      goto LABEL_1106;
                                                                                    v200 = (WCHAR *)v579;
                                                                                    if ( v579 )
                                                                                    {
                                                                                      memcpy_0(v198, v579, 2LL * v580);
                                                                                      v200 = (WCHAR *)v579;
                                                                                    }
                                                                                    operator delete(v200);
                                                                                    v579 = v199;
                                                                                    v196 = v580;
                                                                                  }
                                                                                  v201 = (WCHAR *)&v199[v196];
                                                                                  *(_DWORD *)v201 = *(_DWORD *)L"G:";
                                                                                  v201[2] = aG[2];
                                                                                  v580 += 2;
                                                                                  if ( (int)StringBuffer::Append(
                                                                                              (StringBuffer *)&v579,
                                                                                              L"SY") >= 0 )
                                                                                  {
                                                                                    v202 = operator new(0x16uLL);
                                                                                    *(_DWORD *)v202 = 7864368;
                                                                                    v202[10] = 0;
                                                                                    v202[9] = a0123456789abcd[3];
                                                                                    v202[8] = a0123456789abcd[0];
                                                                                    v202[7] = a0123456789abcd[0];
                                                                                    v202[6] = a0123456789abcd[0];
                                                                                    v202[5] = a0123456789abcd[15];
                                                                                    v202[4] = a0123456789abcd[1];
                                                                                    v202[3] = a0123456789abcd[0];
                                                                                    v202[2] = a0123456789abcd[0];
                                                                                    v607 = v202;
                                                                                    v203 = -1LL;
                                                                                    do
                                                                                      ++v203;
                                                                                    while ( v202[v203] );
                                                                                    v608 = v203;
                                                                                    v609 = v203;
                                                                                    Src = 0LL;
                                                                                    v574 = 0;
                                                                                    v575 = 2;
                                                                                    v204 = operator new(4uLL);
                                                                                    if ( v204 )
                                                                                    {
                                                                                      operator delete(0LL);
                                                                                      Src = v204;
                                                                                      *v204 = *(_DWORD *)L"(";
                                                                                      v5 = 1;
                                                                                      v574 = 1;
                                                                                      if ( (int)StringBuffer::Append(
                                                                                                  (StringBuffer *)&Src,
                                                                                                  L"A") < 0 )
                                                                                      {
                                                                                        StringSd::~StringSd((StringSd *)&Src);
LABEL_1053:
                                                                                        v217 = 0LL;
LABEL_383:
                                                                                        operator delete(v202);
                                                                                        Src = v217;
                                                                                        if ( !v217 )
                                                                                        {
                                                                                          v3 = -2147024882;
                                                                                          operator delete[](0LL);
                                                                                          v498 = (WCHAR *)v579;
                                                                                          goto LABEL_926;
                                                                                        }
                                                                                        if ( (_BYTE)v582 )
                                                                                        {
                                                                                          v3 = StringSd::_AddAcl(
                                                                                                 (StringSd *)&v579,
                                                                                                 0LL,
                                                                                                 (const unsigned __int16 *)v217);
                                                                                          goto LABEL_405;
                                                                                        }
                                                                                        LOBYTE(v582) = 1;
                                                                                        v218 = v580;
                                                                                        if ( 0x7FFFFFFF - v580 >= 2
                                                                                          && v581 <= 0x3FFFFFFF )
                                                                                        {
                                                                                          v219 = v580 + 2;
                                                                                          if ( v580 + 2 > v581 )
                                                                                          {
                                                                                            if ( v219 <= 2 * v581 )
                                                                                              v219 = 2 * v581;
                                                                                            v581 = v219;
                                                                                            v523 = (WCHAR *)operator new(saturated_mul(v219, 2uLL));
                                                                                            v220 = v523;
                                                                                            if ( !v523 )
                                                                                              goto LABEL_1069;
                                                                                            v524 = (WCHAR *)v579;
                                                                                            if ( v579 )
                                                                                            {
                                                                                              memcpy_0(
                                                                                                v523,
                                                                                                v579,
                                                                                                2LL * v580);
                                                                                              v524 = (WCHAR *)v579;
                                                                                            }
                                                                                            operator delete(v524);
                                                                                            v579 = v220;
                                                                                            v218 = v580;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v220 = v579;
                                                                                          }
                                                                                          *(_DWORD *)&v220[v218] = *(_DWORD *)L"D";
                                                                                          v221 = v580 + 2;
                                                                                          v222 = ++v580;
                                                                                          if ( 0x80000000 - v221 >= 2
                                                                                            && v581 <= 0x3FFFFFFF )
                                                                                          {
                                                                                            v223 = v221 + 1;
                                                                                            if ( (unsigned int)v223 <= v581 )
                                                                                            {
                                                                                              v224 = v579;
                                                                                              goto LABEL_393;
                                                                                            }
                                                                                            if ( (unsigned int)v223 <= 2 * v581 )
                                                                                              v223 = 2 * v581;
                                                                                            v581 = v223;
                                                                                            v525 = (WCHAR *)operator new(saturated_mul(v223, 2uLL));
                                                                                            v224 = v525;
                                                                                            if ( v525 )
                                                                                            {
                                                                                              v526 = (WCHAR *)v579;
                                                                                              if ( v579 )
                                                                                              {
                                                                                                memcpy_0(
                                                                                                  v525,
                                                                                                  v579,
                                                                                                  2LL * v580);
                                                                                                v526 = (WCHAR *)v579;
                                                                                              }
                                                                                              operator delete(v526);
                                                                                              v579 = v224;
                                                                                              v222 = v580;
LABEL_393:
                                                                                              *(_DWORD *)&v224[v222] = *(_DWORD *)L":";
                                                                                              v225 = v580 + 2;
                                                                                              v226 = ++v580;
                                                                                              v227 = -1LL;
                                                                                              do
                                                                                                ++v227;
                                                                                              while ( *(_WORD *)&v217[2 * v227] );
                                                                                              v228 = v227 + 1;
                                                                                              if ( v228 <= 0x80000000 - v225
                                                                                                && v581 <= 0x3FFFFFFF )
                                                                                              {
                                                                                                v229 = v228 + v226;
                                                                                                if ( (unsigned int)v229 <= v581 )
                                                                                                {
                                                                                                  v231 = v579;
LABEL_404:
                                                                                                  memcpy_0(
                                                                                                    (void *)&v231[v226],
                                                                                                    v217,
                                                                                                    2LL * v228);
                                                                                                  v580 = v228 + v580 - 1;
                                                                                                  v3 = 0;
                                                                                                  goto LABEL_405;
                                                                                                }
                                                                                                if ( (unsigned int)v229 <= 2 * v581 )
                                                                                                  v229 = 2 * v581;
                                                                                                v581 = v229;
                                                                                                v230 = (WCHAR *)operator new(saturated_mul(v229, 2uLL));
                                                                                                v231 = v230;
                                                                                                if ( v230 )
                                                                                                {
                                                                                                  v232 = (WCHAR *)v579;
                                                                                                  if ( v579 )
                                                                                                  {
                                                                                                    memcpy_0(v230, v579, 2LL * v580);
                                                                                                    v232 = (WCHAR *)v579;
                                                                                                  }
                                                                                                  operator delete(v232);
                                                                                                  v579 = v231;
                                                                                                  v226 = v580;
                                                                                                  goto LABEL_404;
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
LABEL_1069:
                                                                                        v3 = -2147467259;
LABEL_405:
                                                                                        if ( v3 < 0 )
                                                                                        {
                                                                                          operator delete[](v217);
                                                                                          v498 = (WCHAR *)v579;
                                                                                          goto LABEL_926;
                                                                                        }
                                                                                        v233 = (const unsigned __int16 *)StringSid;
                                                                                        v234 = operator new(0x16uLL);
                                                                                        *(_DWORD *)v234 = 7864368;
                                                                                        v234[10] = 0;
                                                                                        v234[9] = a0123456789abcd[2];
                                                                                        v234[8] = a0123456789abcd[0];
                                                                                        v234[7] = a0123456789abcd[0];
                                                                                        v234[6] = a0123456789abcd[0];
                                                                                        v234[5] = a0123456789abcd[0];
                                                                                        v234[4] = a0123456789abcd[0];
                                                                                        v234[3] = a0123456789abcd[0];
                                                                                        v234[2] = a0123456789abcd[0];
                                                                                        v607 = v234;
                                                                                        v235 = -1LL;
                                                                                        do
                                                                                          ++v235;
                                                                                        while ( v234[v235] );
                                                                                        v608 = v235;
                                                                                        v609 = v235;
                                                                                        if ( !v233 )
                                                                                          goto LABEL_1082;
                                                                                        v576 = 0LL;
                                                                                        v577 = 0;
                                                                                        v578 = 2;
                                                                                        v236 = (unsigned __int16 *)operator new(4uLL);
                                                                                        if ( v236 )
                                                                                        {
                                                                                          operator delete(0LL);
                                                                                          v576 = v236;
                                                                                          *(_DWORD *)v236 = *(_DWORD *)L"(";
                                                                                          v577 = 1;
                                                                                          if ( (int)StringBuffer::Append((StringBuffer *)&v576, L"A") >= 0 )
                                                                                          {
                                                                                            v237 = v577;
                                                                                            if ( 0x7FFFFFFF - v577 >= 3
                                                                                              && v578 <= 0x3FFFFFFF )
                                                                                            {
                                                                                              if ( v577 + 3 <= v578 )
                                                                                              {
                                                                                                v240 = v576;
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                v238 = 2 * v578;
                                                                                                if ( v577 + 3 > 2 * v578 )
                                                                                                  v238 = v577 + 3;
                                                                                                v578 = v238;
                                                                                                v239 = (unsigned __int16 *)operator new(saturated_mul(v238, 2uLL));
                                                                                                v240 = v239;
                                                                                                if ( !v239 )
                                                                                                  goto LABEL_1081;
                                                                                                v241 = v576;
                                                                                                if ( v576 )
                                                                                                  memcpy_0(
                                                                                                    v239,
                                                                                                    v576,
                                                                                                    2 * v237);
                                                                                                operator delete(v241);
                                                                                                v576 = v240;
                                                                                              }
                                                                                              v242 = &v240[v237];
                                                                                              *(_DWORD *)v242 = *(_DWORD *)L";;";
                                                                                              v242[2] = asc_18002D69C[2];
                                                                                              v577 = v237 + 2;
                                                                                              if ( (int)StringBuffer::Append((StringBuffer *)&v576, v234) >= 0 )
                                                                                              {
                                                                                                v243 = v577;
                                                                                                if ( 0x7FFFFFFF - v577 >= 4 && v578 <= 0x3FFFFFFF )
                                                                                                {
                                                                                                  if ( v577 + 4 <= v578 )
                                                                                                  {
                                                                                                    v246 = v576;
                                                                                                    goto LABEL_430;
                                                                                                  }
                                                                                                  v244 = 2 * v578;
                                                                                                  if ( v577 + 4 > 2 * v578 )
                                                                                                    v244 = v577 + 4;
                                                                                                  v578 = v244;
                                                                                                  v245 = (unsigned __int16 *)operator new(saturated_mul(v244, 2uLL));
                                                                                                  v246 = v245;
                                                                                                  if ( v245 )
                                                                                                  {
                                                                                                    v247 = v576;
                                                                                                    if ( v576 )
                                                                                                      memcpy_0(v245, v576, 2 * v243);
                                                                                                    operator delete(v247);
                                                                                                    v576 = v246;
LABEL_430:
                                                                                                    *(_QWORD *)&v246[v243] = *(_QWORD *)L";;;";
                                                                                                    v577 = v243 + 3;
                                                                                                    if ( (int)StringBuffer::Append((StringBuffer *)&v576, v233) >= 0 )
                                                                                                    {
                                                                                                      v248 = v577;
                                                                                                      if ( 0x7FFFFFFF - v577 >= 2 && v578 <= 0x3FFFFFFF )
                                                                                                      {
                                                                                                        if ( v577 + 2 <= v578 )
                                                                                                        {
                                                                                                          v249 = v576;
LABEL_435:
                                                                                                          *(_DWORD *)&v249[v248] = *(_DWORD *)L")";
                                                                                                          operator delete(0LL);
                                                                                                          goto LABEL_436;
                                                                                                        }
                                                                                                        v527 = 2 * v578;
                                                                                                        if ( v577 + 2 > 2 * v578 )
                                                                                                          v527 = v577 + 2;
                                                                                                        v578 = v527;
                                                                                                        v528 = (unsigned __int16 *)operator new(saturated_mul(v527, 2uLL));
                                                                                                        v249 = v528;
                                                                                                        if ( v528 )
                                                                                                        {
                                                                                                          v529 = v576;
                                                                                                          if ( v576 )
                                                                                                            memcpy_0(v528, v576, 2 * v248);
                                                                                                          operator delete(v529);
                                                                                                          goto LABEL_435;
                                                                                                        }
                                                                                                      }
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
LABEL_1081:
                                                                                        StringSd::~StringSd((StringSd *)&v576);
LABEL_1082:
                                                                                        v249 = 0LL;
LABEL_436:
                                                                                        operator delete(v234);
                                                                                        v576 = v249;
                                                                                        if ( !v249 )
                                                                                        {
                                                                                          v3 = -2147024882;
                                                                                          v530 = 0LL;
LABEL_1085:
                                                                                          operator delete[](v530);
                                                                                          operator delete[](v217);
                                                                                          v497 = (WCHAR *)v579;
                                                                                          goto LABEL_923;
                                                                                        }
                                                                                        if ( !(_BYTE)v582 )
                                                                                        {
                                                                                          LOBYTE(v582) = 1;
                                                                                          v3 = StringSd::_AddAcl(
                                                                                                 (StringSd *)&v579,
                                                                                                 L"D",
                                                                                                 v249);
                                                                                          goto LABEL_450;
                                                                                        }
                                                                                        v250 = -1LL;
                                                                                        do
                                                                                          ++v250;
                                                                                        while ( v249[v250] );
                                                                                        v251 = v250 + 1;
                                                                                        v252 = v580;
                                                                                        if ( v251 <= 0x7FFFFFFF - v580
                                                                                          && v581 <= 0x3FFFFFFF )
                                                                                        {
                                                                                          v253 = v580 + v251;
                                                                                          if ( v580 + v251 <= v581 )
                                                                                          {
                                                                                            v255 = v579;
LABEL_449:
                                                                                            memcpy_0(
                                                                                              (void *)&v255[v252],
                                                                                              v249,
                                                                                              2LL * v251);
                                                                                            v580 = v251 + v580 - 1;
                                                                                            v3 = 0;
LABEL_450:
                                                                                            if ( v3 >= 0 )
                                                                                            {
                                                                                              v619 = 0LL;
                                                                                              v5 = 1;
                                                                                              if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v579, 1u, &v619, 0LL) )
                                                                                              {
                                                                                                v531 = GetLastError();
                                                                                                v3 = v531;
                                                                                                if ( v531 > 0 )
                                                                                                  v3 = (unsigned __int16)v531 | 0x80070000;
                                                                                                if ( v3 < 0 )
                                                                                                {
                                                                                                  LocalFree(v619);
                                                                                                  operator delete[](v249);
                                                                                                  operator delete[](v217);
                                                                                                  v498 = (WCHAR *)v579;
                                                                                                  goto LABEL_926;
                                                                                                }
                                                                                              }
                                                                                              v257 = v619;
                                                                                              v1 = this;
                                                                                              v258 = *((_DWORD *)this + 1);
                                                                                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                              {
                                                                                                WPP_SF_s(
                                                                                                  *((_QWORD *)WPP_GLOBAL_Control
                                                                                                  + 2),
                                                                                                  16LL,
                                                                                                  &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                                  "PENSERVICE_CreateEventInSession");
                                                                                              }
                                                                                              v612 = 0LL;
                                                                                              v259 = _OpenSessionDirectory(v258);
                                                                                              if ( v259 )
                                                                                              {
                                                                                                RtlInitUnicodeString(
                                                                                                  &v635,
                                                                                                  L"{DFFDE213-8CB4-46a9-90"
                                                                                                   "EB-3DA843AF66F9}-crashed");
                                                                                                v628.Length = 48;
                                                                                                v628.RootDirectory = v259;
                                                                                                v628.Attributes = 0;
                                                                                                v628.ObjectName = &v635;
                                                                                                v628.SecurityDescriptor = v257;
                                                                                                v628.SecurityQualityOfService = 0LL;
                                                                                                v261 = NtCreateEvent(&v612, 0x1F0003u, &v628, SynchronizationEvent, 0);
                                                                                                if ( v261 < 0 )
                                                                                                {
                                                                                                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                  {
                                                                                                    LODWORD(v572) = v261;
                                                                                                    WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v262, (unsigned int)"PENSERVICE_CreateEventInSession", (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed", v572, Src);
                                                                                                  }
                                                                                                  v612 = 0LL;
                                                                                                }
                                                                                                NtClose(v259);
                                                                                              }
                                                                                              v263 = v612;
                                                                                              if ( !v612 )
                                                                                              {
                                                                                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                  WPP_SF_s(
                                                                                                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                                                    18LL,
                                                                                                    &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                                    "PENSERVICE_CreateEventInSession");
                                                                                                v263 = OpenEventInSession(v258, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed", v260);
                                                                                                v612 = v263;
                                                                                              }
                                                                                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                              {
                                                                                                WPP_SF_s(
                                                                                                  *((_QWORD *)WPP_GLOBAL_Control
                                                                                                  + 2),
                                                                                                  19LL,
                                                                                                  &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                                  "PENSERVICE_CreateEventInSession");
                                                                                                v263 = v612;
                                                                                              }
                                                                                              *((_QWORD *)this + 7) = v263;
                                                                                              if ( !v612 )
                                                                                              {
                                                                                                v532 = GetLastError();
                                                                                                v3 = v532;
                                                                                                if ( v532 > 0 )
                                                                                                  v3 = (unsigned __int16)v532 | 0x80070000;
                                                                                                if ( v3 < 0 )
                                                                                                {
                                                                                                  LocalFree(v619);
                                                                                                  operator delete[](v249);
                                                                                                  operator delete[](v217);
                                                                                                  v486 = (void *)v579;
                                                                                                  goto LABEL_870;
                                                                                                }
                                                                                              }
                                                                                              LocalFree(v619);
                                                                                              operator delete[](v249);
                                                                                              operator delete[](v217);
                                                                                              operator delete((void *)v579);
LABEL_464:
                                                                                              if ( *((_QWORD *)v1 + 8) )
                                                                                                goto LABEL_589;
                                                                                              v587 = 0LL;
                                                                                              v588 = 0;
                                                                                              v590 = 0;
                                                                                              v589 = 3;
                                                                                              v264 = (WCHAR *)operator new(6uLL);
                                                                                              v265 = v264;
                                                                                              if ( v264 )
                                                                                              {
                                                                                                v266 = (WCHAR *)v587;
                                                                                                if ( v587 )
                                                                                                {
                                                                                                  memcpy_0(
                                                                                                    v264,
                                                                                                    v587,
                                                                                                    2LL * v588);
                                                                                                  v266 = (WCHAR *)v587;
                                                                                                }
                                                                                                operator delete(v266);
                                                                                                v587 = v265;
                                                                                                v267 = (WCHAR *)&v265[v588];
                                                                                                *(_DWORD *)v267 = *(_DWORD *)L"O:";
                                                                                                v267[2] = aO[2];
                                                                                                v588 += 2;
                                                                                                if ( (int)StringBuffer::Append((StringBuffer *)&v587, L"SY") >= 0 )
                                                                                                {
                                                                                                  v268 = v588;
                                                                                                  if ( 0x7FFFFFFF - v588 >= 3 && v589 <= 0x3FFFFFFF )
                                                                                                  {
                                                                                                    v269 = v588 + 3;
                                                                                                    if ( v588 + 3 <= v589 )
                                                                                                    {
                                                                                                      v271 = v587;
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      if ( v269 <= 2 * v589 )
                                                                                                        v269 = 2 * v589;
                                                                                                      v589 = v269;
                                                                                                      v270 = (WCHAR *)operator new(saturated_mul(v269, 2uLL));
                                                                                                      v271 = v270;
                                                                                                      if ( !v270 )
                                                                                                        goto LABEL_1174;
                                                                                                      v272 = (WCHAR *)v587;
                                                                                                      if ( v587 )
                                                                                                      {
                                                                                                        memcpy_0(v270, v587, 2LL * v588);
                                                                                                        v272 = (WCHAR *)v587;
                                                                                                      }
                                                                                                      operator delete(v272);
                                                                                                      v587 = v271;
                                                                                                      v268 = v588;
                                                                                                    }
                                                                                                    v273 = (WCHAR *)&v271[v268];
                                                                                                    *(_DWORD *)v273 = *(_DWORD *)L"G:";
                                                                                                    v273[2] = aG[2];
                                                                                                    v588 += 2;
                                                                                                    if ( (int)StringBuffer::Append((StringBuffer *)&v587, L"SY") >= 0 )
                                                                                                    {
                                                                                                      v274 = operator new(0x16uLL);
                                                                                                      *(_DWORD *)v274 = 7864368;
                                                                                                      v274[10] = 0;
                                                                                                      v274[9] = a0123456789abcd[3];
                                                                                                      v274[8] = a0123456789abcd[0];
                                                                                                      v274[7] = a0123456789abcd[0];
                                                                                                      v274[6] = a0123456789abcd[0];
                                                                                                      v274[5] = a0123456789abcd[15];
                                                                                                      v274[4] = a0123456789abcd[1];
                                                                                                      v274[3] = a0123456789abcd[0];
                                                                                                      v274[2] = a0123456789abcd[0];
                                                                                                      v607 = v274;
                                                                                                      v275 = -1LL;
                                                                                                      do
                                                                                                        ++v275;
                                                                                                      while ( v274[v275] );
                                                                                                      v608 = v275;
                                                                                                      v609 = v275;
                                                                                                      Src = 0LL;
                                                                                                      v574 = 0;
                                                                                                      v575 = 2;
                                                                                                      v276 = operator new(4uLL);
                                                                                                      if ( v276 )
                                                                                                      {
                                                                                                        operator delete(0LL);
                                                                                                        Src = v276;
                                                                                                        *v276 = *(_DWORD *)L"(";
                                                                                                        v5 = 1;
                                                                                                        v574 = 1;
                                                                                                        if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                                                                        {
                                                                                                          StringSd::~StringSd((StringSd *)&Src);
LABEL_1121:
                                                                                                          v289 = 0LL;
LABEL_508:
                                                                                                          operator delete(v274);
                                                                                                          Src = v289;
                                                                                                          if ( !v289 )
                                                                                                          {
                                                                                                            v3 = -2147024882;
                                                                                                            operator delete[](0LL);
                                                                                                            v498 = (WCHAR *)v587;
                                                                                                            goto LABEL_926;
                                                                                                          }
                                                                                                          if ( (_BYTE)v590 )
                                                                                                          {
                                                                                                            v3 = StringSd::_AddAcl((StringSd *)&v587, 0LL, (const unsigned __int16 *)v289);
                                                                                                            goto LABEL_530;
                                                                                                          }
                                                                                                          LOBYTE(v590) = 1;
                                                                                                          v290 = v588;
                                                                                                          if ( 0x7FFFFFFF - v588 >= 2 && v589 <= 0x3FFFFFFF )
                                                                                                          {
                                                                                                            v291 = v588 + 2;
                                                                                                            if ( v588 + 2 > v589 )
                                                                                                            {
                                                                                                              if ( v291 <= 2 * v589 )
                                                                                                                v291 = 2 * v589;
                                                                                                              v589 = v291;
                                                                                                              v536 = (WCHAR *)operator new(saturated_mul(v291, 2uLL));
                                                                                                              v292 = v536;
                                                                                                              if ( !v536 )
                                                                                                                goto LABEL_1137;
                                                                                                              v537 = (WCHAR *)v587;
                                                                                                              if ( v587 )
                                                                                                              {
                                                                                                                memcpy_0(v536, v587, 2LL * v588);
                                                                                                                v537 = (WCHAR *)v587;
                                                                                                              }
                                                                                                              operator delete(v537);
                                                                                                              v587 = v292;
                                                                                                              v290 = v588;
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              v292 = v587;
                                                                                                            }
                                                                                                            *(_DWORD *)&v292[v290] = *(_DWORD *)L"D";
                                                                                                            v293 = v588 + 2;
                                                                                                            v294 = ++v588;
                                                                                                            if ( 0x80000000 - v293 >= 2 && v589 <= 0x3FFFFFFF )
                                                                                                            {
                                                                                                              v295 = v293 + 1;
                                                                                                              if ( (unsigned int)v295 <= v589 )
                                                                                                              {
                                                                                                                v296 = v587;
                                                                                                                goto LABEL_518;
                                                                                                              }
                                                                                                              if ( (unsigned int)v295 <= 2 * v589 )
                                                                                                                v295 = 2 * v589;
                                                                                                              v589 = v295;
                                                                                                              v538 = (WCHAR *)operator new(saturated_mul(v295, 2uLL));
                                                                                                              v296 = v538;
                                                                                                              if ( v538 )
                                                                                                              {
                                                                                                                v539 = (WCHAR *)v587;
                                                                                                                if ( v587 )
                                                                                                                {
                                                                                                                  memcpy_0(v538, v587, 2LL * v588);
                                                                                                                  v539 = (WCHAR *)v587;
                                                                                                                }
                                                                                                                operator delete(v539);
                                                                                                                v587 = v296;
                                                                                                                v294 = v588;
LABEL_518:
                                                                                                                *(_DWORD *)&v296[v294] = *(_DWORD *)L":";
                                                                                                                v297 = v588 + 2;
                                                                                                                v298 = ++v588;
                                                                                                                v299 = -1LL;
                                                                                                                do
                                                                                                                  ++v299;
                                                                                                                while ( *(_WORD *)&v289[2 * v299] );
                                                                                                                v300 = v299 + 1;
                                                                                                                if ( v300 <= 0x80000000 - v297 && v589 <= 0x3FFFFFFF )
                                                                                                                {
                                                                                                                  v301 = v300 + v298;
                                                                                                                  if ( (unsigned int)v301 <= v589 )
                                                                                                                  {
                                                                                                                    v303 = v587;
LABEL_529:
                                                                                                                    memcpy_0((void *)&v303[v298], v289, 2LL * v300);
                                                                                                                    v588 = v300 + v588 - 1;
                                                                                                                    v3 = 0;
                                                                                                                    goto LABEL_530;
                                                                                                                  }
                                                                                                                  if ( (unsigned int)v301 <= 2 * v589 )
                                                                                                                    v301 = 2 * v589;
                                                                                                                  v589 = v301;
                                                                                                                  v302 = (WCHAR *)operator new(saturated_mul(v301, 2uLL));
                                                                                                                  v303 = v302;
                                                                                                                  if ( v302 )
                                                                                                                  {
                                                                                                                    v304 = (WCHAR *)v587;
                                                                                                                    if ( v587 )
                                                                                                                    {
                                                                                                                      memcpy_0(v302, v587, 2LL * v588);
                                                                                                                      v304 = (WCHAR *)v587;
                                                                                                                    }
                                                                                                                    operator delete(v304);
                                                                                                                    v587 = v303;
                                                                                                                    v298 = v588;
                                                                                                                    goto LABEL_529;
                                                                                                                  }
                                                                                                                }
                                                                                                              }
                                                                                                            }
                                                                                                          }
LABEL_1137:
                                                                                                          v3 = -2147467259;
LABEL_530:
                                                                                                          if ( v3 < 0 )
                                                                                                          {
                                                                                                            operator delete[](v289);
                                                                                                            v498 = (WCHAR *)v587;
                                                                                                            goto LABEL_926;
                                                                                                          }
                                                                                                          v305 = (const unsigned __int16 *)StringSid;
                                                                                                          v306 = operator new(0x16uLL);
                                                                                                          *(_DWORD *)v306 = 7864368;
                                                                                                          v306[10] = 0;
                                                                                                          v306[9] = a0123456789abcd[2];
                                                                                                          v306[8] = a0123456789abcd[0];
                                                                                                          v306[7] = a0123456789abcd[0];
                                                                                                          v306[6] = a0123456789abcd[0];
                                                                                                          v306[5] = a0123456789abcd[0];
                                                                                                          v306[4] = a0123456789abcd[0];
                                                                                                          v306[3] = a0123456789abcd[0];
                                                                                                          v306[2] = a0123456789abcd[0];
                                                                                                          v607 = v306;
                                                                                                          v307 = -1LL;
                                                                                                          do
                                                                                                            ++v307;
                                                                                                          while ( v306[v307] );
                                                                                                          v608 = v307;
                                                                                                          v609 = v307;
                                                                                                          if ( !v305 )
                                                                                                            goto LABEL_1150;
                                                                                                          v576 = 0LL;
                                                                                                          v577 = 0;
                                                                                                          v578 = 2;
                                                                                                          v308 = (unsigned __int16 *)operator new(4uLL);
                                                                                                          if ( v308 )
                                                                                                          {
                                                                                                            operator delete(0LL);
                                                                                                            v576 = v308;
                                                                                                            *(_DWORD *)v308 = *(_DWORD *)L"(";
                                                                                                            v577 = 1;
                                                                                                            if ( (int)StringBuffer::Append((StringBuffer *)&v576, L"A") >= 0 )
                                                                                                            {
                                                                                                              v309 = v577;
                                                                                                              if ( 0x7FFFFFFF - v577 >= 3 && v578 <= 0x3FFFFFFF )
                                                                                                              {
                                                                                                                if ( v577 + 3 <= v578 )
                                                                                                                {
                                                                                                                  v312 = v576;
                                                                                                                }
                                                                                                                else
                                                                                                                {
                                                                                                                  v310 = 2 * v578;
                                                                                                                  if ( v577 + 3 > 2 * v578 )
                                                                                                                    v310 = v577 + 3;
                                                                                                                  v578 = v310;
                                                                                                                  v311 = (unsigned __int16 *)operator new(saturated_mul(v310, 2uLL));
                                                                                                                  v312 = v311;
                                                                                                                  if ( !v311 )
                                                                                                                    goto LABEL_1149;
                                                                                                                  v313 = v576;
                                                                                                                  if ( v576 )
                                                                                                                    memcpy_0(v311, v576, 2 * v309);
                                                                                                                  operator delete(v313);
                                                                                                                  v576 = v312;
                                                                                                                }
                                                                                                                v314 = &v312[v309];
                                                                                                                *(_DWORD *)v314 = *(_DWORD *)L";;";
                                                                                                                v314[2] = asc_18002D69C[2];
                                                                                                                v577 = v309 + 2;
                                                                                                                if ( (int)StringBuffer::Append((StringBuffer *)&v576, v306) >= 0 )
                                                                                                                {
                                                                                                                  v315 = v577;
                                                                                                                  if ( 0x7FFFFFFF - v577 >= 4 && v578 <= 0x3FFFFFFF )
                                                                                                                  {
                                                                                                                    if ( v577 + 4 <= v578 )
                                                                                                                    {
                                                                                                                      v318 = v576;
                                                                                                                      goto LABEL_555;
                                                                                                                    }
                                                                                                                    v316 = 2 * v578;
                                                                                                                    if ( v577 + 4 > 2 * v578 )
                                                                                                                      v316 = v577 + 4;
                                                                                                                    v578 = v316;
                                                                                                                    v317 = (unsigned __int16 *)operator new(saturated_mul(v316, 2uLL));
                                                                                                                    v318 = v317;
                                                                                                                    if ( v317 )
                                                                                                                    {
                                                                                                                      v319 = v576;
                                                                                                                      if ( v576 )
                                                                                                                        memcpy_0(v317, v576, 2 * v315);
                                                                                                                      operator delete(v319);
                                                                                                                      v576 = v318;
LABEL_555:
                                                                                                                      *(_QWORD *)&v318[v315] = *(_QWORD *)L";;;";
                                                                                                                      v577 = v315 + 3;
                                                                                                                      if ( (int)StringBuffer::Append((StringBuffer *)&v576, v305) >= 0 )
                                                                                                                      {
                                                                                                                        v320 = v577;
                                                                                                                        if ( 0x7FFFFFFF - v577 >= 2 && v578 <= 0x3FFFFFFF )
                                                                                                                        {
                                                                                                                          if ( v577 + 2 <= v578 )
                                                                                                                          {
                                                                                                                            v321 = v576;
LABEL_560:
                                                                                                                            *(_DWORD *)&v321[v320] = *(_DWORD *)L")";
                                                                                                                            operator delete(0LL);
                                                                                                                            goto LABEL_561;
                                                                                                                          }
                                                                                                                          v540 = 2 * v578;
                                                                                                                          if ( v577 + 2 > 2 * v578 )
                                                                                                                            v540 = v577 + 2;
                                                                                                                          v578 = v540;
                                                                                                                          v541 = (unsigned __int16 *)operator new(saturated_mul(v540, 2uLL));
                                                                                                                          v321 = v541;
                                                                                                                          if ( v541 )
                                                                                                                          {
                                                                                                                            v542 = v576;
                                                                                                                            if ( v576 )
                                                                                                                              memcpy_0(v541, v576, 2 * v320);
                                                                                                                            operator delete(v542);
                                                                                                                            goto LABEL_560;
                                                                                                                          }
                                                                                                                        }
                                                                                                                      }
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
                                                                                                              }
                                                                                                            }
                                                                                                          }
LABEL_1149:
                                                                                                          StringSd::~StringSd((StringSd *)&v576);
LABEL_1150:
                                                                                                          v321 = 0LL;
LABEL_561:
                                                                                                          operator delete(v306);
                                                                                                          v576 = v321;
                                                                                                          if ( !v321 )
                                                                                                          {
                                                                                                            v3 = -2147024882;
                                                                                                            v543 = 0LL;
LABEL_1153:
                                                                                                            operator delete[](v543);
                                                                                                            operator delete[](v289);
                                                                                                            v497 = (WCHAR *)v587;
                                                                                                            goto LABEL_923;
                                                                                                          }
                                                                                                          if ( !(_BYTE)v590 )
                                                                                                          {
                                                                                                            LOBYTE(v590) = 1;
                                                                                                            v3 = StringSd::_AddAcl((StringSd *)&v587, L"D", v321);
                                                                                                            goto LABEL_575;
                                                                                                          }
                                                                                                          v322 = -1LL;
                                                                                                          do
                                                                                                            ++v322;
                                                                                                          while ( v321[v322] );
                                                                                                          v323 = v322 + 1;
                                                                                                          v324 = v588;
                                                                                                          if ( v323 <= 0x7FFFFFFF - v588 && v589 <= 0x3FFFFFFF )
                                                                                                          {
                                                                                                            v325 = v588 + v323;
                                                                                                            if ( v588 + v323 <= v589 )
                                                                                                            {
                                                                                                              v327 = v587;
LABEL_574:
                                                                                                              memcpy_0((void *)&v327[v324], v321, 2LL * v323);
                                                                                                              v588 = v323 + v588 - 1;
                                                                                                              v3 = 0;
LABEL_575:
                                                                                                              if ( v3 >= 0 )
                                                                                                              {
                                                                                                                v620 = 0LL;
                                                                                                                v5 = 1;
                                                                                                                if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v587, 1u, &v620, 0LL) )
                                                                                                                {
                                                                                                                  v544 = GetLastError();
                                                                                                                  v3 = v544;
                                                                                                                  if ( v544 > 0 )
                                                                                                                    v3 = (unsigned __int16)v544 | 0x80070000;
                                                                                                                  if ( v3 < 0 )
                                                                                                                  {
                                                                                                                    LocalFree(v620);
                                                                                                                    operator delete[](v321);
                                                                                                                    operator delete[](v289);
                                                                                                                    v498 = (WCHAR *)v587;
                                                                                                                    goto LABEL_926;
                                                                                                                  }
                                                                                                                }
                                                                                                                v329 = v620;
                                                                                                                v1 = this;
                                                                                                                v330 = *((_DWORD *)this + 1);
                                                                                                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                  WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                v613 = 0LL;
                                                                                                                v331 = _OpenSessionDirectory(v330);
                                                                                                                if ( v331 )
                                                                                                                {
                                                                                                                  RtlInitUnicodeString(&v636, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer");
                                                                                                                  v629.Length = 48;
                                                                                                                  v629.RootDirectory = v331;
                                                                                                                  v629.Attributes = 0;
                                                                                                                  v629.ObjectName = &v636;
                                                                                                                  v629.SecurityDescriptor = v329;
                                                                                                                  v629.SecurityQualityOfService = 0LL;
                                                                                                                  v333 = NtCreateEvent(&v613, 0x1F0003u, &v629, SynchronizationEvent, 0);
                                                                                                                  if ( v333 < 0 )
                                                                                                                  {
                                                                                                                    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                    {
                                                                                                                      LODWORD(v572) = v333;
                                                                                                                      WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v334, (unsigned int)"PENSERVICE_CreateEventInSession", (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer", v572, Src);
                                                                                                                    }
                                                                                                                    v613 = 0LL;
                                                                                                                  }
                                                                                                                  NtClose(v331);
                                                                                                                }
                                                                                                                v335 = v613;
                                                                                                                if ( !v613 )
                                                                                                                {
                                                                                                                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                  v335 = OpenEventInSession(v330, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer", v332);
                                                                                                                  v613 = v335;
                                                                                                                }
                                                                                                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                {
                                                                                                                  WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                  v335 = v613;
                                                                                                                }
                                                                                                                *((_QWORD *)this + 8) = v335;
                                                                                                                if ( !v613 )
                                                                                                                {
                                                                                                                  v545 = GetLastError();
                                                                                                                  v3 = v545;
                                                                                                                  if ( v545 > 0 )
                                                                                                                    v3 = (unsigned __int16)v545 | 0x80070000;
                                                                                                                  if ( v3 < 0 )
                                                                                                                  {
                                                                                                                    LocalFree(v620);
                                                                                                                    operator delete[](v321);
                                                                                                                    operator delete[](v289);
                                                                                                                    v486 = (void *)v587;
                                                                                                                    goto LABEL_870;
                                                                                                                  }
                                                                                                                }
                                                                                                                LocalFree(v620);
                                                                                                                operator delete[](v321);
                                                                                                                operator delete[](v289);
                                                                                                                operator delete((void *)v587);
LABEL_589:
                                                                                                                if ( *((_QWORD *)v1 + 9) )
                                                                                                                  goto LABEL_714;
                                                                                                                v591 = 0LL;
                                                                                                                v592 = 0;
                                                                                                                v594 = 0;
                                                                                                                v593 = 3;
                                                                                                                v336 = (WCHAR *)operator new(6uLL);
                                                                                                                v337 = v336;
                                                                                                                if ( v336 )
                                                                                                                {
                                                                                                                  v338 = (WCHAR *)v591;
                                                                                                                  if ( v591 )
                                                                                                                  {
                                                                                                                    memcpy_0(v336, v591, 2LL * v592);
                                                                                                                    v338 = (WCHAR *)v591;
                                                                                                                  }
                                                                                                                  operator delete(v338);
                                                                                                                  v591 = v337;
                                                                                                                  v339 = (WCHAR *)&v337[v592];
                                                                                                                  *(_DWORD *)v339 = *(_DWORD *)L"O:";
                                                                                                                  v339[2] = aO[2];
                                                                                                                  v592 += 2;
                                                                                                                  if ( (int)StringBuffer::Append((StringBuffer *)&v591, L"SY") >= 0 )
                                                                                                                  {
                                                                                                                    v340 = v592;
                                                                                                                    if ( 0x7FFFFFFF - v592 >= 3 && v593 <= 0x3FFFFFFF )
                                                                                                                    {
                                                                                                                      v341 = v592 + 3;
                                                                                                                      if ( v592 + 3 <= v593 )
                                                                                                                      {
                                                                                                                        v343 = v591;
                                                                                                                      }
                                                                                                                      else
                                                                                                                      {
                                                                                                                        if ( v341 <= 2 * v593 )
                                                                                                                          v341 = 2 * v593;
                                                                                                                        v593 = v341;
                                                                                                                        v342 = (WCHAR *)operator new(saturated_mul(v341, 2uLL));
                                                                                                                        v343 = v342;
                                                                                                                        if ( !v342 )
                                                                                                                          goto LABEL_1241;
                                                                                                                        v344 = (WCHAR *)v591;
                                                                                                                        if ( v591 )
                                                                                                                        {
                                                                                                                          memcpy_0(v342, v591, 2LL * v592);
                                                                                                                          v344 = (WCHAR *)v591;
                                                                                                                        }
                                                                                                                        operator delete(v344);
                                                                                                                        v591 = v343;
                                                                                                                        v340 = v592;
                                                                                                                      }
                                                                                                                      v345 = (WCHAR *)&v343[v340];
                                                                                                                      *(_DWORD *)v345 = *(_DWORD *)L"G:";
                                                                                                                      v345[2] = aG[2];
                                                                                                                      v592 += 2;
                                                                                                                      if ( (int)StringBuffer::Append((StringBuffer *)&v591, L"SY") >= 0 )
                                                                                                                      {
                                                                                                                        v346 = operator new(0x16uLL);
                                                                                                                        *(_DWORD *)v346 = 7864368;
                                                                                                                        v346[10] = 0;
                                                                                                                        v346[9] = a0123456789abcd[3];
                                                                                                                        v346[8] = a0123456789abcd[0];
                                                                                                                        v346[7] = a0123456789abcd[0];
                                                                                                                        v346[6] = a0123456789abcd[0];
                                                                                                                        v346[5] = a0123456789abcd[15];
                                                                                                                        v346[4] = a0123456789abcd[1];
                                                                                                                        v346[3] = a0123456789abcd[0];
                                                                                                                        v346[2] = a0123456789abcd[0];
                                                                                                                        v607 = v346;
                                                                                                                        v347 = -1LL;
                                                                                                                        do
                                                                                                                          ++v347;
                                                                                                                        while ( v346[v347] );
                                                                                                                        v608 = v347;
                                                                                                                        v609 = v347;
                                                                                                                        Src = 0LL;
                                                                                                                        v574 = 0;
                                                                                                                        v575 = 2;
                                                                                                                        v348 = operator new(4uLL);
                                                                                                                        if ( v348 )
                                                                                                                        {
                                                                                                                          operator delete(0LL);
                                                                                                                          Src = v348;
                                                                                                                          *v348 = *(_DWORD *)L"(";
                                                                                                                          v5 = 1;
                                                                                                                          v574 = 1;
                                                                                                                          if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                                                                                          {
                                                                                                                            StringSd::~StringSd((StringSd *)&Src);
LABEL_1188:
                                                                                                                            v361 = 0LL;
LABEL_633:
                                                                                                                            operator delete(v346);
                                                                                                                            Src = v361;
                                                                                                                            if ( !v361 )
                                                                                                                            {
                                                                                                                              v3 = -2147024882;
                                                                                                                              operator delete[](0LL);
                                                                                                                              v498 = (WCHAR *)v591;
                                                                                                                              goto LABEL_926;
                                                                                                                            }
                                                                                                                            if ( (_BYTE)v594 )
                                                                                                                            {
                                                                                                                              v3 = StringSd::_AddAcl((StringSd *)&v591, 0LL, (const unsigned __int16 *)v361);
                                                                                                                              goto LABEL_655;
                                                                                                                            }
                                                                                                                            LOBYTE(v594) = 1;
                                                                                                                            v362 = v592;
                                                                                                                            if ( 0x7FFFFFFF - v592 >= 2 && v593 <= 0x3FFFFFFF )
                                                                                                                            {
                                                                                                                              v363 = v592 + 2;
                                                                                                                              if ( v592 + 2 > v593 )
                                                                                                                              {
                                                                                                                                if ( v363 <= 2 * v593 )
                                                                                                                                  v363 = 2 * v593;
                                                                                                                                v593 = v363;
                                                                                                                                v549 = (WCHAR *)operator new(saturated_mul(v363, 2uLL));
                                                                                                                                v364 = v549;
                                                                                                                                if ( !v549 )
                                                                                                                                  goto LABEL_1204;
                                                                                                                                v550 = (WCHAR *)v591;
                                                                                                                                if ( v591 )
                                                                                                                                {
                                                                                                                                  memcpy_0(v549, v591, 2LL * v592);
                                                                                                                                  v550 = (WCHAR *)v591;
                                                                                                                                }
                                                                                                                                operator delete(v550);
                                                                                                                                v591 = v364;
                                                                                                                                v362 = v592;
                                                                                                                              }
                                                                                                                              else
                                                                                                                              {
                                                                                                                                v364 = v591;
                                                                                                                              }
                                                                                                                              *(_DWORD *)&v364[v362] = *(_DWORD *)L"D";
                                                                                                                              v365 = v592 + 2;
                                                                                                                              v366 = ++v592;
                                                                                                                              if ( 0x80000000 - v365 >= 2 && v593 <= 0x3FFFFFFF )
                                                                                                                              {
                                                                                                                                v367 = v365 + 1;
                                                                                                                                if ( (unsigned int)v367 <= v593 )
                                                                                                                                {
                                                                                                                                  v368 = v591;
                                                                                                                                  goto LABEL_643;
                                                                                                                                }
                                                                                                                                if ( (unsigned int)v367 <= 2 * v593 )
                                                                                                                                  v367 = 2 * v593;
                                                                                                                                v593 = v367;
                                                                                                                                v551 = (WCHAR *)operator new(saturated_mul(v367, 2uLL));
                                                                                                                                v368 = v551;
                                                                                                                                if ( v551 )
                                                                                                                                {
                                                                                                                                  v552 = (WCHAR *)v591;
                                                                                                                                  if ( v591 )
                                                                                                                                  {
                                                                                                                                    memcpy_0(v551, v591, 2LL * v592);
                                                                                                                                    v552 = (WCHAR *)v591;
                                                                                                                                  }
                                                                                                                                  operator delete(v552);
                                                                                                                                  v591 = v368;
                                                                                                                                  v366 = v592;
LABEL_643:
                                                                                                                                  *(_DWORD *)&v368[v366] = *(_DWORD *)L":";
                                                                                                                                  v369 = v592 + 2;
                                                                                                                                  v370 = ++v592;
                                                                                                                                  v371 = -1LL;
                                                                                                                                  do
                                                                                                                                    ++v371;
                                                                                                                                  while ( *(_WORD *)&v361[2 * v371] );
                                                                                                                                  v372 = v371 + 1;
                                                                                                                                  if ( v372 <= 0x80000000 - v369 && v593 <= 0x3FFFFFFF )
                                                                                                                                  {
                                                                                                                                    v373 = v372 + v370;
                                                                                                                                    if ( (unsigned int)v373 <= v593 )
                                                                                                                                    {
                                                                                                                                      v375 = v591;
LABEL_654:
                                                                                                                                      memcpy_0((void *)&v375[v370], v361, 2LL * v372);
                                                                                                                                      v592 = v372 + v592 - 1;
                                                                                                                                      v3 = 0;
                                                                                                                                      goto LABEL_655;
                                                                                                                                    }
                                                                                                                                    if ( (unsigned int)v373 <= 2 * v593 )
                                                                                                                                      v373 = 2 * v593;
                                                                                                                                    v593 = v373;
                                                                                                                                    v374 = (WCHAR *)operator new(saturated_mul(v373, 2uLL));
                                                                                                                                    v375 = v374;
                                                                                                                                    if ( v374 )
                                                                                                                                    {
                                                                                                                                      v376 = (WCHAR *)v591;
                                                                                                                                      if ( v591 )
                                                                                                                                      {
                                                                                                                                        memcpy_0(v374, v591, 2LL * v592);
                                                                                                                                        v376 = (WCHAR *)v591;
                                                                                                                                      }
                                                                                                                                      operator delete(v376);
                                                                                                                                      v591 = v375;
                                                                                                                                      v370 = v592;
                                                                                                                                      goto LABEL_654;
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                }
                                                                                                                              }
                                                                                                                            }
LABEL_1204:
                                                                                                                            v3 = -2147467259;
LABEL_655:
                                                                                                                            if ( v3 < 0 )
                                                                                                                            {
                                                                                                                              operator delete[](v361);
                                                                                                                              v498 = (WCHAR *)v591;
                                                                                                                              goto LABEL_926;
                                                                                                                            }
                                                                                                                            v377 = (const unsigned __int16 *)StringSid;
                                                                                                                            v378 = operator new(0x16uLL);
                                                                                                                            *(_DWORD *)v378 = 7864368;
                                                                                                                            v378[10] = 0;
                                                                                                                            v378[9] = a0123456789abcd[2];
                                                                                                                            v378[8] = a0123456789abcd[0];
                                                                                                                            v378[7] = a0123456789abcd[0];
                                                                                                                            v378[6] = a0123456789abcd[0];
                                                                                                                            v378[5] = a0123456789abcd[0];
                                                                                                                            v378[4] = a0123456789abcd[0];
                                                                                                                            v378[3] = a0123456789abcd[0];
                                                                                                                            v378[2] = a0123456789abcd[0];
                                                                                                                            v607 = v378;
                                                                                                                            v379 = -1LL;
                                                                                                                            do
                                                                                                                              ++v379;
                                                                                                                            while ( v378[v379] );
                                                                                                                            v608 = v379;
                                                                                                                            v609 = v379;
                                                                                                                            if ( !v377 )
                                                                                                                              goto LABEL_1217;
                                                                                                                            v576 = 0LL;
                                                                                                                            v577 = 0;
                                                                                                                            v578 = 2;
                                                                                                                            v380 = (unsigned __int16 *)operator new(4uLL);
                                                                                                                            if ( v380 )
                                                                                                                            {
                                                                                                                              operator delete(0LL);
                                                                                                                              v576 = v380;
                                                                                                                              *(_DWORD *)v380 = *(_DWORD *)L"(";
                                                                                                                              v577 = 1;
                                                                                                                              if ( (int)StringBuffer::Append((StringBuffer *)&v576, L"A") >= 0 )
                                                                                                                              {
                                                                                                                                v381 = v577;
                                                                                                                                if ( 0x7FFFFFFF - v577 >= 3 && v578 <= 0x3FFFFFFF )
                                                                                                                                {
                                                                                                                                  if ( v577 + 3 <= v578 )
                                                                                                                                  {
                                                                                                                                    v384 = v576;
                                                                                                                                  }
                                                                                                                                  else
                                                                                                                                  {
                                                                                                                                    v382 = 2 * v578;
                                                                                                                                    if ( v577 + 3 > 2 * v578 )
                                                                                                                                      v382 = v577 + 3;
                                                                                                                                    v578 = v382;
                                                                                                                                    v383 = (unsigned __int16 *)operator new(saturated_mul(v382, 2uLL));
                                                                                                                                    v384 = v383;
                                                                                                                                    if ( !v383 )
                                                                                                                                      goto LABEL_1216;
                                                                                                                                    v385 = v576;
                                                                                                                                    if ( v576 )
                                                                                                                                      memcpy_0(v383, v576, 2 * v381);
                                                                                                                                    operator delete(v385);
                                                                                                                                    v576 = v384;
                                                                                                                                  }
                                                                                                                                  v386 = &v384[v381];
                                                                                                                                  *(_DWORD *)v386 = *(_DWORD *)L";;";
                                                                                                                                  v386[2] = asc_18002D69C[2];
                                                                                                                                  v577 = v381 + 2;
                                                                                                                                  if ( (int)StringBuffer::Append((StringBuffer *)&v576, v378) >= 0 )
                                                                                                                                  {
                                                                                                                                    v387 = v577;
                                                                                                                                    if ( 0x7FFFFFFF - v577 >= 4 && v578 <= 0x3FFFFFFF )
                                                                                                                                    {
                                                                                                                                      if ( v577 + 4 <= v578 )
                                                                                                                                      {
                                                                                                                                        v390 = v576;
                                                                                                                                        goto LABEL_680;
                                                                                                                                      }
                                                                                                                                      v388 = 2 * v578;
                                                                                                                                      if ( v577 + 4 > 2 * v578 )
                                                                                                                                        v388 = v577 + 4;
                                                                                                                                      v578 = v388;
                                                                                                                                      v389 = (unsigned __int16 *)operator new(saturated_mul(v388, 2uLL));
                                                                                                                                      v390 = v389;
                                                                                                                                      if ( v389 )
                                                                                                                                      {
                                                                                                                                        v391 = v576;
                                                                                                                                        if ( v576 )
                                                                                                                                          memcpy_0(v389, v576, 2 * v387);
                                                                                                                                        operator delete(v391);
                                                                                                                                        v576 = v390;
LABEL_680:
                                                                                                                                        *(_QWORD *)&v390[v387] = *(_QWORD *)L";;;";
                                                                                                                                        v577 = v387 + 3;
                                                                                                                                        if ( (int)StringBuffer::Append((StringBuffer *)&v576, v377) >= 0 )
                                                                                                                                        {
                                                                                                                                          v392 = v577;
                                                                                                                                          if ( 0x7FFFFFFF - v577 >= 2 && v578 <= 0x3FFFFFFF )
                                                                                                                                          {
                                                                                                                                            if ( v577 + 2 <= v578 )
                                                                                                                                            {
                                                                                                                                              v393 = v576;
LABEL_685:
                                                                                                                                              *(_DWORD *)&v393[v392] = *(_DWORD *)L")";
                                                                                                                                              operator delete(0LL);
                                                                                                                                              goto LABEL_686;
                                                                                                                                            }
                                                                                                                                            v553 = 2 * v578;
                                                                                                                                            if ( v577 + 2 > 2 * v578 )
                                                                                                                                              v553 = v577 + 2;
                                                                                                                                            v578 = v553;
                                                                                                                                            v554 = (unsigned __int16 *)operator new(saturated_mul(v553, 2uLL));
                                                                                                                                            v393 = v554;
                                                                                                                                            if ( v554 )
                                                                                                                                            {
                                                                                                                                              v555 = v576;
                                                                                                                                              if ( v576 )
                                                                                                                                                memcpy_0(v554, v576, 2 * v392);
                                                                                                                                              operator delete(v555);
                                                                                                                                              goto LABEL_685;
                                                                                                                                            }
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                }
                                                                                                                              }
                                                                                                                            }
LABEL_1216:
                                                                                                                            StringSd::~StringSd((StringSd *)&v576);
LABEL_1217:
                                                                                                                            v393 = 0LL;
LABEL_686:
                                                                                                                            operator delete(v378);
                                                                                                                            v576 = v393;
                                                                                                                            if ( !v393 )
                                                                                                                            {
                                                                                                                              v3 = -2147024882;
                                                                                                                              v556 = 0LL;
LABEL_1220:
                                                                                                                              operator delete[](v556);
                                                                                                                              operator delete[](v361);
                                                                                                                              v497 = (WCHAR *)v591;
                                                                                                                              goto LABEL_923;
                                                                                                                            }
                                                                                                                            if ( !(_BYTE)v594 )
                                                                                                                            {
                                                                                                                              LOBYTE(v594) = 1;
                                                                                                                              v3 = StringSd::_AddAcl((StringSd *)&v591, L"D", v393);
                                                                                                                              goto LABEL_700;
                                                                                                                            }
                                                                                                                            v394 = -1LL;
                                                                                                                            do
                                                                                                                              ++v394;
                                                                                                                            while ( v393[v394] );
                                                                                                                            v395 = v394 + 1;
                                                                                                                            v396 = v592;
                                                                                                                            if ( v395 <= 0x7FFFFFFF - v592 && v593 <= 0x3FFFFFFF )
                                                                                                                            {
                                                                                                                              v397 = v592 + v395;
                                                                                                                              if ( v592 + v395 <= v593 )
                                                                                                                              {
                                                                                                                                v399 = v591;
LABEL_699:
                                                                                                                                memcpy_0((void *)&v399[v396], v393, 2LL * v395);
                                                                                                                                v592 = v395 + v592 - 1;
                                                                                                                                v3 = 0;
LABEL_700:
                                                                                                                                if ( v3 >= 0 )
                                                                                                                                {
                                                                                                                                  v621 = 0LL;
                                                                                                                                  v5 = 1;
                                                                                                                                  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v591, 1u, &v621, 0LL) )
                                                                                                                                  {
                                                                                                                                    v557 = GetLastError();
                                                                                                                                    v3 = v557;
                                                                                                                                    if ( v557 > 0 )
                                                                                                                                      v3 = (unsigned __int16)v557 | 0x80070000;
                                                                                                                                    if ( v3 < 0 )
                                                                                                                                    {
                                                                                                                                      LocalFree(v621);
                                                                                                                                      operator delete[](v393);
                                                                                                                                      operator delete[](v361);
                                                                                                                                      v498 = (WCHAR *)v591;
                                                                                                                                      goto LABEL_926;
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                  v401 = v621;
                                                                                                                                  v1 = this;
                                                                                                                                  v402 = *((_DWORD *)this + 1);
                                                                                                                                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                  v614 = 0LL;
                                                                                                                                  v403 = _OpenSessionDirectory(v402);
                                                                                                                                  if ( v403 )
                                                                                                                                  {
                                                                                                                                    RtlInitUnicodeString(&v637, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer");
                                                                                                                                    v630.Length = 48;
                                                                                                                                    v630.RootDirectory = v403;
                                                                                                                                    v630.Attributes = 0;
                                                                                                                                    v630.ObjectName = &v637;
                                                                                                                                    v630.SecurityDescriptor = v401;
                                                                                                                                    v630.SecurityQualityOfService = 0LL;
                                                                                                                                    v405 = NtCreateEvent(&v614, 0x1F0003u, &v630, SynchronizationEvent, 0);
                                                                                                                                    if ( v405 < 0 )
                                                                                                                                    {
                                                                                                                                      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                      {
                                                                                                                                        LODWORD(v572) = v405;
                                                                                                                                        WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v406, (unsigned int)"PENSERVICE_CreateEventInSession", (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer", v572, Src);
                                                                                                                                      }
                                                                                                                                      v614 = 0LL;
                                                                                                                                    }
                                                                                                                                    NtClose(v403);
                                                                                                                                  }
                                                                                                                                  v407 = v614;
                                                                                                                                  if ( !v614 )
                                                                                                                                  {
                                                                                                                                    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                      WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                    v407 = OpenEventInSession(v402, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer", v404);
                                                                                                                                    v614 = v407;
                                                                                                                                  }
                                                                                                                                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                  {
                                                                                                                                    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                    v407 = v614;
                                                                                                                                  }
                                                                                                                                  *((_QWORD *)this + 9) = v407;
                                                                                                                                  if ( !v614 )
                                                                                                                                  {
                                                                                                                                    v558 = GetLastError();
                                                                                                                                    v3 = v558;
                                                                                                                                    if ( v558 > 0 )
                                                                                                                                      v3 = (unsigned __int16)v558 | 0x80070000;
                                                                                                                                    if ( v3 < 0 )
                                                                                                                                    {
                                                                                                                                      LocalFree(v621);
                                                                                                                                      operator delete[](v393);
                                                                                                                                      operator delete[](v361);
                                                                                                                                      v486 = (void *)v591;
                                                                                                                                      goto LABEL_870;
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                  LocalFree(v621);
                                                                                                                                  operator delete[](v393);
                                                                                                                                  operator delete[](v361);
                                                                                                                                  operator delete((void *)v591);
LABEL_714:
                                                                                                                                  if ( *((_QWORD *)v1 + 10) )
                                                                                                                                    goto LABEL_839;
                                                                                                                                  v595 = 0LL;
                                                                                                                                  v596 = 0;
                                                                                                                                  v598 = 0;
                                                                                                                                  v597 = 3;
                                                                                                                                  v408 = (WCHAR *)operator new(6uLL);
                                                                                                                                  v409 = v408;
                                                                                                                                  if ( v408 )
                                                                                                                                  {
                                                                                                                                    v410 = (WCHAR *)v595;
                                                                                                                                    if ( v595 )
                                                                                                                                    {
                                                                                                                                      memcpy_0(v408, v595, 2LL * v596);
                                                                                                                                      v410 = (WCHAR *)v595;
                                                                                                                                    }
                                                                                                                                    operator delete(v410);
                                                                                                                                    v595 = v409;
                                                                                                                                    v411 = (WCHAR *)&v409[v596];
                                                                                                                                    *(_DWORD *)v411 = *(_DWORD *)L"O:";
                                                                                                                                    v411[2] = aO[2];
                                                                                                                                    v596 += 2;
                                                                                                                                    if ( (int)StringBuffer::Append((StringBuffer *)&v595, L"SY") >= 0 )
                                                                                                                                    {
                                                                                                                                      v412 = v596;
                                                                                                                                      if ( 0x7FFFFFFF - v596 >= 3 && v597 <= 0x3FFFFFFF )
                                                                                                                                      {
                                                                                                                                        v413 = v596 + 3;
                                                                                                                                        if ( v596 + 3 <= v597 )
                                                                                                                                        {
                                                                                                                                          v415 = v595;
                                                                                                                                          goto LABEL_728;
                                                                                                                                        }
                                                                                                                                        if ( v413 <= 2 * v597 )
                                                                                                                                          v413 = 2 * v597;
                                                                                                                                        v597 = v413;
                                                                                                                                        v414 = (WCHAR *)operator new(saturated_mul(v413, 2uLL));
                                                                                                                                        v415 = v414;
                                                                                                                                        if ( v414 )
                                                                                                                                        {
                                                                                                                                          v416 = (WCHAR *)v595;
                                                                                                                                          if ( v595 )
                                                                                                                                          {
                                                                                                                                            memcpy_0(v414, v595, 2LL * v596);
                                                                                                                                            v416 = (WCHAR *)v595;
                                                                                                                                          }
                                                                                                                                          operator delete(v416);
                                                                                                                                          v595 = v415;
                                                                                                                                          v412 = v596;
LABEL_728:
                                                                                                                                          v417 = (WCHAR *)&v415[v412];
                                                                                                                                          *(_DWORD *)v417 = *(_DWORD *)L"G:";
                                                                                                                                          v417[2] = aG[2];
                                                                                                                                          v596 += 2;
                                                                                                                                          if ( (int)StringBuffer::Append((StringBuffer *)&v595, L"SY") >= 0 )
                                                                                                                                          {
                                                                                                                                            v418 = operator new(0x16uLL);
                                                                                                                                            *(_DWORD *)v418 = 7864368;
                                                                                                                                            v418[10] = 0;
                                                                                                                                            v418[9] = a0123456789abcd[3];
                                                                                                                                            v418[8] = a0123456789abcd[0];
                                                                                                                                            v418[7] = a0123456789abcd[0];
                                                                                                                                            v418[6] = a0123456789abcd[0];
                                                                                                                                            v418[5] = a0123456789abcd[15];
                                                                                                                                            v418[4] = a0123456789abcd[1];
                                                                                                                                            v418[3] = a0123456789abcd[0];
                                                                                                                                            v418[2] = a0123456789abcd[0];
                                                                                                                                            v607 = v418;
                                                                                                                                            v419 = -1LL;
                                                                                                                                            do
                                                                                                                                              ++v419;
                                                                                                                                            while ( v418[v419] );
                                                                                                                                            v608 = v419;
                                                                                                                                            v609 = v419;
                                                                                                                                            Src = 0LL;
                                                                                                                                            v574 = 0;
                                                                                                                                            v575 = 2;
                                                                                                                                            v420 = operator new(4uLL);
                                                                                                                                            if ( v420 )
                                                                                                                                            {
                                                                                                                                              operator delete(0LL);
                                                                                                                                              Src = v420;
                                                                                                                                              *v420 = *(_DWORD *)L"(";
                                                                                                                                              v5 = 1;
                                                                                                                                              v574 = 1;
                                                                                                                                              if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                                                                                                              {
                                                                                                                                                StringSd::~StringSd((StringSd *)&Src);
LABEL_1255:
                                                                                                                                                v433 = 0LL;
LABEL_758:
                                                                                                                                                operator delete(v418);
                                                                                                                                                Src = v433;
                                                                                                                                                if ( !v433 )
                                                                                                                                                {
                                                                                                                                                  v3 = -2147024882;
                                                                                                                                                  operator delete[](0LL);
                                                                                                                                                  v498 = (WCHAR *)v595;
                                                                                                                                                  goto LABEL_926;
                                                                                                                                                }
                                                                                                                                                if ( (_BYTE)v598 )
                                                                                                                                                {
                                                                                                                                                  v3 = StringSd::_AddAcl((StringSd *)&v595, 0LL, (const unsigned __int16 *)v433);
                                                                                                                                                  goto LABEL_780;
                                                                                                                                                }
                                                                                                                                                LOBYTE(v598) = 1;
                                                                                                                                                v434 = v596;
                                                                                                                                                if ( 0x7FFFFFFF - v596 >= 2 && v597 <= 0x3FFFFFFF )
                                                                                                                                                {
                                                                                                                                                  v435 = v596 + 2;
                                                                                                                                                  if ( v596 + 2 > v597 )
                                                                                                                                                  {
                                                                                                                                                    if ( v435 <= 2 * v597 )
                                                                                                                                                      v435 = 2 * v597;
                                                                                                                                                    v597 = v435;
                                                                                                                                                    v562 = (WCHAR *)operator new(saturated_mul(v435, 2uLL));
                                                                                                                                                    v436 = v562;
                                                                                                                                                    if ( !v562 )
                                                                                                                                                      goto LABEL_1271;
                                                                                                                                                    v563 = (WCHAR *)v595;
                                                                                                                                                    if ( v595 )
                                                                                                                                                    {
                                                                                                                                                      memcpy_0(v562, v595, 2LL * v596);
                                                                                                                                                      v563 = (WCHAR *)v595;
                                                                                                                                                    }
                                                                                                                                                    operator delete(v563);
                                                                                                                                                    v595 = v436;
                                                                                                                                                    v434 = v596;
                                                                                                                                                  }
                                                                                                                                                  else
                                                                                                                                                  {
                                                                                                                                                    v436 = v595;
                                                                                                                                                  }
                                                                                                                                                  *(_DWORD *)&v436[v434] = *(_DWORD *)L"D";
                                                                                                                                                  v437 = v596 + 2;
                                                                                                                                                  v438 = ++v596;
                                                                                                                                                  if ( 0x80000000 - v437 >= 2 && v597 <= 0x3FFFFFFF )
                                                                                                                                                  {
                                                                                                                                                    v439 = v437 + 1;
                                                                                                                                                    if ( (unsigned int)v439 <= v597 )
                                                                                                                                                    {
                                                                                                                                                      v440 = v595;
                                                                                                                                                      goto LABEL_768;
                                                                                                                                                    }
                                                                                                                                                    if ( (unsigned int)v439 <= 2 * v597 )
                                                                                                                                                      v439 = 2 * v597;
                                                                                                                                                    v597 = v439;
                                                                                                                                                    v564 = (WCHAR *)operator new(saturated_mul(v439, 2uLL));
                                                                                                                                                    v440 = v564;
                                                                                                                                                    if ( v564 )
                                                                                                                                                    {
                                                                                                                                                      v565 = (WCHAR *)v595;
                                                                                                                                                      if ( v595 )
                                                                                                                                                      {
                                                                                                                                                        memcpy_0(v564, v595, 2LL * v596);
                                                                                                                                                        v565 = (WCHAR *)v595;
                                                                                                                                                      }
                                                                                                                                                      operator delete(v565);
                                                                                                                                                      v595 = v440;
                                                                                                                                                      v438 = v596;
LABEL_768:
                                                                                                                                                      *(_DWORD *)&v440[v438] = *(_DWORD *)L":";
                                                                                                                                                      v441 = v596 + 2;
                                                                                                                                                      v442 = ++v596;
                                                                                                                                                      v443 = -1LL;
                                                                                                                                                      do
                                                                                                                                                        ++v443;
                                                                                                                                                      while ( *(_WORD *)&v433[2 * v443] );
                                                                                                                                                      v444 = v443 + 1;
                                                                                                                                                      if ( v444 <= 0x80000000 - v441 && v597 <= 0x3FFFFFFF )
                                                                                                                                                      {
                                                                                                                                                        v445 = v444 + v442;
                                                                                                                                                        if ( (unsigned int)v445 <= v597 )
                                                                                                                                                        {
                                                                                                                                                          v447 = v595;
LABEL_779:
                                                                                                                                                          memcpy_0((void *)&v447[v442], v433, 2LL * v444);
                                                                                                                                                          v596 = v444 + v596 - 1;
                                                                                                                                                          v3 = 0;
                                                                                                                                                          goto LABEL_780;
                                                                                                                                                        }
                                                                                                                                                        if ( (unsigned int)v445 <= 2 * v597 )
                                                                                                                                                          v445 = 2 * v597;
                                                                                                                                                        v597 = v445;
                                                                                                                                                        v446 = (WCHAR *)operator new(saturated_mul(v445, 2uLL));
                                                                                                                                                        v447 = v446;
                                                                                                                                                        if ( v446 )
                                                                                                                                                        {
                                                                                                                                                          v448 = (WCHAR *)v595;
                                                                                                                                                          if ( v595 )
                                                                                                                                                          {
                                                                                                                                                            memcpy_0(v446, v595, 2LL * v596);
                                                                                                                                                            v448 = (WCHAR *)v595;
                                                                                                                                                          }
                                                                                                                                                          operator delete(v448);
                                                                                                                                                          v595 = v447;
                                                                                                                                                          v442 = v596;
                                                                                                                                                          goto LABEL_779;
                                                                                                                                                        }
                                                                                                                                                      }
                                                                                                                                                    }
                                                                                                                                                  }
                                                                                                                                                }
LABEL_1271:
                                                                                                                                                v3 = -2147467259;
LABEL_780:
                                                                                                                                                if ( v3 < 0 )
                                                                                                                                                {
                                                                                                                                                  operator delete[](v433);
                                                                                                                                                  v498 = (WCHAR *)v595;
                                                                                                                                                  goto LABEL_926;
                                                                                                                                                }
                                                                                                                                                v449 = (const unsigned __int16 *)StringSid;
                                                                                                                                                v450 = operator new(0x16uLL);
                                                                                                                                                *(_DWORD *)v450 = 7864368;
                                                                                                                                                v450[10] = 0;
                                                                                                                                                v450[9] = a0123456789abcd[2];
                                                                                                                                                v450[8] = a0123456789abcd[0];
                                                                                                                                                v450[7] = a0123456789abcd[0];
                                                                                                                                                v450[6] = a0123456789abcd[0];
                                                                                                                                                v450[5] = a0123456789abcd[0];
                                                                                                                                                v450[4] = a0123456789abcd[0];
                                                                                                                                                v450[3] = a0123456789abcd[0];
                                                                                                                                                v450[2] = a0123456789abcd[0];
                                                                                                                                                v607 = v450;
                                                                                                                                                v451 = -1LL;
                                                                                                                                                do
                                                                                                                                                  ++v451;
                                                                                                                                                while ( v450[v451] );
                                                                                                                                                v608 = v451;
                                                                                                                                                v609 = v451;
                                                                                                                                                if ( !v449 )
                                                                                                                                                  goto LABEL_1283;
                                                                                                                                                v576 = 0LL;
                                                                                                                                                v577 = 0;
                                                                                                                                                v578 = 2;
                                                                                                                                                v452 = (unsigned __int16 *)operator new(4uLL);
                                                                                                                                                if ( v452 )
                                                                                                                                                {
                                                                                                                                                  operator delete(0LL);
                                                                                                                                                  v576 = v452;
                                                                                                                                                  *(_DWORD *)v452 = *(_DWORD *)L"(";
                                                                                                                                                  v577 = 1;
                                                                                                                                                  if ( (int)StringBuffer::Append((StringBuffer *)&v576, L"A") >= 0 )
                                                                                                                                                  {
                                                                                                                                                    v453 = v577;
                                                                                                                                                    if ( 0x7FFFFFFF - v577 >= 3 && v578 <= 0x3FFFFFFF )
                                                                                                                                                    {
                                                                                                                                                      if ( v577 + 3 <= v578 )
                                                                                                                                                      {
                                                                                                                                                        v456 = v576;
                                                                                                                                                      }
                                                                                                                                                      else
                                                                                                                                                      {
                                                                                                                                                        v454 = 2 * v578;
                                                                                                                                                        if ( v577 + 3 > 2 * v578 )
                                                                                                                                                          v454 = v577 + 3;
                                                                                                                                                        v578 = v454;
                                                                                                                                                        v455 = (unsigned __int16 *)operator new(saturated_mul(v454, 2uLL));
                                                                                                                                                        v456 = v455;
                                                                                                                                                        if ( !v455 )
                                                                                                                                                          goto LABEL_1282;
                                                                                                                                                        v457 = v576;
                                                                                                                                                        if ( v576 )
                                                                                                                                                          memcpy_0(v455, v576, 2 * v453);
                                                                                                                                                        operator delete(v457);
                                                                                                                                                        v576 = v456;
                                                                                                                                                      }
                                                                                                                                                      v458 = &v456[v453];
                                                                                                                                                      *(_DWORD *)v458 = *(_DWORD *)L";;";
                                                                                                                                                      v458[2] = asc_18002D69C[2];
                                                                                                                                                      v577 = v453 + 2;
                                                                                                                                                      if ( (int)StringBuffer::Append((StringBuffer *)&v576, v450) >= 0 )
                                                                                                                                                      {
                                                                                                                                                        v459 = v577;
                                                                                                                                                        if ( 0x7FFFFFFF - v577 >= 4 && v578 <= 0x3FFFFFFF )
                                                                                                                                                        {
                                                                                                                                                          if ( v577 + 4 <= v578 )
                                                                                                                                                          {
                                                                                                                                                            v462 = v576;
                                                                                                                                                            goto LABEL_805;
                                                                                                                                                          }
                                                                                                                                                          v460 = 2 * v578;
                                                                                                                                                          if ( v577 + 4 > 2 * v578 )
                                                                                                                                                            v460 = v577 + 4;
                                                                                                                                                          v578 = v460;
                                                                                                                                                          v461 = (unsigned __int16 *)operator new(saturated_mul(v460, 2uLL));
                                                                                                                                                          v462 = v461;
                                                                                                                                                          if ( v461 )
                                                                                                                                                          {
                                                                                                                                                            v463 = v576;
                                                                                                                                                            if ( v576 )
                                                                                                                                                              memcpy_0(v461, v576, 2 * v459);
                                                                                                                                                            operator delete(v463);
                                                                                                                                                            v576 = v462;
LABEL_805:
                                                                                                                                                            *(_QWORD *)&v462[v459] = *(_QWORD *)L";;;";
                                                                                                                                                            v577 = v459 + 3;
                                                                                                                                                            if ( (int)StringBuffer::Append((StringBuffer *)&v576, v449) >= 0 )
                                                                                                                                                            {
                                                                                                                                                              v464 = v577;
                                                                                                                                                              if ( 0x7FFFFFFF - v577 >= 2 && v578 <= 0x3FFFFFFF )
                                                                                                                                                              {
                                                                                                                                                                if ( v577 + 2 <= v578 )
                                                                                                                                                                {
                                                                                                                                                                  v465 = v576;
LABEL_810:
                                                                                                                                                                  *(_DWORD *)&v465[v464] = *(_DWORD *)L")";
                                                                                                                                                                  operator delete(0LL);
                                                                                                                                                                  goto LABEL_811;
                                                                                                                                                                }
                                                                                                                                                                v566 = 2 * v578;
                                                                                                                                                                if ( v577 + 2 > 2 * v578 )
                                                                                                                                                                  v566 = v577 + 2;
                                                                                                                                                                v578 = v566;
                                                                                                                                                                v567 = (unsigned __int16 *)operator new(saturated_mul(v566, 2uLL));
                                                                                                                                                                v465 = v567;
                                                                                                                                                                if ( v567 )
                                                                                                                                                                {
                                                                                                                                                                  v568 = v576;
                                                                                                                                                                  if ( v576 )
                                                                                                                                                                    memcpy_0(v567, v576, 2 * v464);
                                                                                                                                                                  operator delete(v568);
                                                                                                                                                                  goto LABEL_810;
                                                                                                                                                                }
                                                                                                                                                              }
                                                                                                                                                            }
                                                                                                                                                          }
                                                                                                                                                        }
                                                                                                                                                      }
                                                                                                                                                    }
                                                                                                                                                  }
                                                                                                                                                }
LABEL_1282:
                                                                                                                                                StringSd::~StringSd((StringSd *)&v576);
LABEL_1283:
                                                                                                                                                v465 = 0LL;
LABEL_811:
                                                                                                                                                operator delete(v450);
                                                                                                                                                v576 = v465;
                                                                                                                                                if ( !v465 )
                                                                                                                                                {
                                                                                                                                                  v3 = -2147024882;
                                                                                                                                                  v569 = 0LL;
LABEL_1286:
                                                                                                                                                  operator delete[](v569);
                                                                                                                                                  operator delete[](v433);
                                                                                                                                                  v497 = (WCHAR *)v595;
                                                                                                                                                  goto LABEL_923;
                                                                                                                                                }
                                                                                                                                                if ( !(_BYTE)v598 )
                                                                                                                                                {
                                                                                                                                                  LOBYTE(v598) = 1;
                                                                                                                                                  v3 = StringSd::_AddAcl((StringSd *)&v595, L"D", v465);
                                                                                                                                                  goto LABEL_825;
                                                                                                                                                }
                                                                                                                                                v466 = -1LL;
                                                                                                                                                do
                                                                                                                                                  ++v466;
                                                                                                                                                while ( v465[v466] );
                                                                                                                                                v467 = v466 + 1;
                                                                                                                                                v468 = v596;
                                                                                                                                                if ( v467 <= 0x7FFFFFFF - v596 && v597 <= 0x3FFFFFFF )
                                                                                                                                                {
                                                                                                                                                  v469 = v596 + v467;
                                                                                                                                                  if ( v596 + v467 <= v597 )
                                                                                                                                                  {
                                                                                                                                                    v471 = v595;
LABEL_824:
                                                                                                                                                    memcpy_0((void *)&v471[v468], v465, 2LL * v467);
                                                                                                                                                    v596 = v467 + v596 - 1;
                                                                                                                                                    v3 = 0;
LABEL_825:
                                                                                                                                                    if ( v3 >= 0 )
                                                                                                                                                    {
                                                                                                                                                      v622 = 0LL;
                                                                                                                                                      v5 = 1;
                                                                                                                                                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v595, 1u, &v622, 0LL) )
                                                                                                                                                      {
                                                                                                                                                        v570 = GetLastError();
                                                                                                                                                        v3 = v570;
                                                                                                                                                        if ( v570 > 0 )
                                                                                                                                                          v3 = (unsigned __int16)v570 | 0x80070000;
                                                                                                                                                        if ( v3 < 0 )
                                                                                                                                                        {
                                                                                                                                                          LocalFree(v622);
                                                                                                                                                          operator delete[](v465);
                                                                                                                                                          operator delete[](v433);
                                                                                                                                                          v498 = (WCHAR *)v595;
                                                                                                                                                          goto LABEL_926;
                                                                                                                                                        }
                                                                                                                                                      }
                                                                                                                                                      v473 = v622;
                                                                                                                                                      v474 = *((_DWORD *)this + 1);
                                                                                                                                                      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                                        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                                      v615 = 0LL;
                                                                                                                                                      v475 = _OpenSessionDirectory(v474);
                                                                                                                                                      if ( v475 )
                                                                                                                                                      {
                                                                                                                                                        RtlInitUnicodeString(&v631, L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request");
                                                                                                                                                        v624.Length = 48;
                                                                                                                                                        v624.RootDirectory = v475;
                                                                                                                                                        v624.Attributes = 0;
                                                                                                                                                        v624.ObjectName = &v631;
                                                                                                                                                        v624.SecurityDescriptor = v473;
                                                                                                                                                        v624.SecurityQualityOfService = 0LL;
                                                                                                                                                        v477 = NtCreateEvent(&v615, 0x1F0003u, &v624, SynchronizationEvent, 0);
                                                                                                                                                        if ( v477 < 0 )
                                                                                                                                                        {
                                                                                                                                                          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                                          {
                                                                                                                                                            LODWORD(v572) = v477;
                                                                                                                                                            WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v478, (unsigned int)"PENSERVICE_CreateEventInSession", (__int64)L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request", v572, Src);
                                                                                                                                                          }
                                                                                                                                                          v615 = 0LL;
                                                                                                                                                        }
                                                                                                                                                        NtClose(v475);
                                                                                                                                                      }
                                                                                                                                                      v479 = v615;
                                                                                                                                                      if ( !v615 )
                                                                                                                                                      {
                                                                                                                                                        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                                          WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                                        v479 = OpenEventInSession(v474, L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request", v476);
                                                                                                                                                        v615 = v479;
                                                                                                                                                      }
                                                                                                                                                      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                                      {
                                                                                                                                                        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                                        v479 = v615;
                                                                                                                                                      }
                                                                                                                                                      v1 = this;
                                                                                                                                                      *((_QWORD *)this + 10) = v479;
                                                                                                                                                      if ( !v615 )
                                                                                                                                                      {
                                                                                                                                                        v571 = GetLastError();
                                                                                                                                                        v3 = v571;
                                                                                                                                                        if ( v571 > 0 )
                                                                                                                                                          v3 = (unsigned __int16)v571 | 0x80070000;
                                                                                                                                                        if ( v3 < 0 )
                                                                                                                                                        {
                                                                                                                                                          LocalFree(v622);
                                                                                                                                                          operator delete[](v465);
                                                                                                                                                          operator delete[](v433);
                                                                                                                                                          operator delete((void *)v595);
                                                                                                                                                          v5 = 1;
                                                                                                                                                          goto LABEL_841;
                                                                                                                                                        }
                                                                                                                                                      }
                                                                                                                                                      LocalFree(v622);
                                                                                                                                                      operator delete[](v465);
                                                                                                                                                      operator delete[](v433);
                                                                                                                                                      operator delete((void *)v595);
LABEL_839:
                                                                                                                                                      v5 = 1;
                                                                                                                                                      if ( CPenSession::SystemInitialize(v1) )
                                                                                                                                                        v3 = 0;
                                                                                                                                                      else
                                                                                                                                                        v3 = -2147467259;
                                                                                                                                                      goto LABEL_841;
                                                                                                                                                    }
                                                                                                                                                    v569 = v465;
                                                                                                                                                    goto LABEL_1286;
                                                                                                                                                  }
                                                                                                                                                  if ( v469 <= 2 * v597 )
                                                                                                                                                    v469 = 2 * v597;
                                                                                                                                                  v597 = v469;
                                                                                                                                                  v470 = (WCHAR *)operator new(saturated_mul(v469, 2uLL));
                                                                                                                                                  v471 = v470;
                                                                                                                                                  if ( v470 )
                                                                                                                                                  {
                                                                                                                                                    v472 = (WCHAR *)v595;
                                                                                                                                                    if ( v595 )
                                                                                                                                                    {
                                                                                                                                                      memcpy_0(v470, v595, 2LL * v596);
                                                                                                                                                      v472 = (WCHAR *)v595;
                                                                                                                                                    }
                                                                                                                                                    operator delete(v472);
                                                                                                                                                    v595 = v471;
                                                                                                                                                    v468 = v596;
                                                                                                                                                    goto LABEL_824;
                                                                                                                                                  }
                                                                                                                                                }
                                                                                                                                                v3 = -2147467259;
                                                                                                                                                goto LABEL_825;
                                                                                                                                              }
                                                                                                                                              v421 = v574;
                                                                                                                                              if ( 0x7FFFFFFF - v574 >= 3 && v575 <= 0x3FFFFFFF )
                                                                                                                                              {
                                                                                                                                                if ( v574 + 3 <= v575 )
                                                                                                                                                {
                                                                                                                                                  v424 = (char *)Src;
                                                                                                                                                }
                                                                                                                                                else
                                                                                                                                                {
                                                                                                                                                  v422 = 2 * v575;
                                                                                                                                                  if ( v574 + 3 > 2 * v575 )
                                                                                                                                                    v422 = v574 + 3;
                                                                                                                                                  v575 = v422;
                                                                                                                                                  v423 = (char *)operator new(saturated_mul(v422, 2uLL));
                                                                                                                                                  v424 = v423;
                                                                                                                                                  if ( !v423 )
                                                                                                                                                    goto LABEL_1254;
                                                                                                                                                  v425 = Src;
                                                                                                                                                  if ( Src )
                                                                                                                                                    memcpy_0(v423, Src, 2 * v421);
                                                                                                                                                  operator delete(v425);
                                                                                                                                                  Src = v424;
                                                                                                                                                }
                                                                                                                                                v426 = &v424[2 * v421];
                                                                                                                                                *(_DWORD *)v426 = *(_DWORD *)L";;";
                                                                                                                                                *((_WORD *)v426 + 2) = asc_18002D69C[2];
                                                                                                                                                v574 = v421 + 2;
                                                                                                                                                if ( (int)StringBuffer::Append((StringBuffer *)&Src, v418) >= 0 )
                                                                                                                                                {
                                                                                                                                                  v427 = v574;
                                                                                                                                                  if ( 0x7FFFFFFF - v574 >= 4 && v575 <= 0x3FFFFFFF )
                                                                                                                                                  {
                                                                                                                                                    if ( v574 + 4 <= v575 )
                                                                                                                                                    {
                                                                                                                                                      v430 = (char *)Src;
                                                                                                                                                      goto LABEL_752;
                                                                                                                                                    }
                                                                                                                                                    v428 = 2 * v575;
                                                                                                                                                    if ( v574 + 4 > 2 * v575 )
                                                                                                                                                      v428 = v574 + 4;
                                                                                                                                                    v575 = v428;
                                                                                                                                                    v429 = (char *)operator new(saturated_mul(v428, 2uLL));
                                                                                                                                                    v430 = v429;
                                                                                                                                                    if ( v429 )
                                                                                                                                                    {
                                                                                                                                                      v431 = Src;
                                                                                                                                                      if ( Src )
                                                                                                                                                        memcpy_0(v429, Src, 2 * v427);
                                                                                                                                                      operator delete(v431);
                                                                                                                                                      Src = v430;
LABEL_752:
                                                                                                                                                      *(_QWORD *)&v430[2 * v427] = *(_QWORD *)L";;;";
                                                                                                                                                      v574 = v427 + 3;
                                                                                                                                                      if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                                                                                                                                      {
                                                                                                                                                        v432 = v574;
                                                                                                                                                        if ( 0x7FFFFFFF - v574 >= 2 && v575 <= 0x3FFFFFFF )
                                                                                                                                                        {
                                                                                                                                                          if ( v574 + 2 <= v575 )
                                                                                                                                                          {
                                                                                                                                                            v433 = (char *)Src;
LABEL_757:
                                                                                                                                                            *(_DWORD *)&v433[2 * v432] = *(_DWORD *)L")";
                                                                                                                                                            operator delete(0LL);
                                                                                                                                                            v5 = 1;
                                                                                                                                                            goto LABEL_758;
                                                                                                                                                          }
                                                                                                                                                          v559 = 2 * v575;
                                                                                                                                                          if ( v574 + 2 > 2 * v575 )
                                                                                                                                                            v559 = v574 + 2;
                                                                                                                                                          v575 = v559;
                                                                                                                                                          v560 = (char *)operator new(saturated_mul(v559, 2uLL));
                                                                                                                                                          v433 = v560;
                                                                                                                                                          if ( v560 )
                                                                                                                                                          {
                                                                                                                                                            v561 = Src;
                                                                                                                                                            if ( Src )
                                                                                                                                                              memcpy_0(v560, Src, 2 * v432);
                                                                                                                                                            operator delete(v561);
                                                                                                                                                            goto LABEL_757;
                                                                                                                                                          }
                                                                                                                                                        }
                                                                                                                                                      }
                                                                                                                                                    }
                                                                                                                                                  }
                                                                                                                                                }
                                                                                                                                              }
                                                                                                                                            }
LABEL_1254:
                                                                                                                                            StringSd::~StringSd((StringSd *)&Src);
                                                                                                                                            v5 = 1;
                                                                                                                                            goto LABEL_1255;
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                  v495 = (void *)v595;
                                                                                                                                  goto LABEL_920;
                                                                                                                                }
                                                                                                                                v556 = v393;
                                                                                                                                goto LABEL_1220;
                                                                                                                              }
                                                                                                                              if ( v397 <= 2 * v593 )
                                                                                                                                v397 = 2 * v593;
                                                                                                                              v593 = v397;
                                                                                                                              v398 = (WCHAR *)operator new(saturated_mul(v397, 2uLL));
                                                                                                                              v399 = v398;
                                                                                                                              if ( v398 )
                                                                                                                              {
                                                                                                                                v400 = (WCHAR *)v591;
                                                                                                                                if ( v591 )
                                                                                                                                {
                                                                                                                                  memcpy_0(v398, v591, 2LL * v592);
                                                                                                                                  v400 = (WCHAR *)v591;
                                                                                                                                }
                                                                                                                                operator delete(v400);
                                                                                                                                v591 = v399;
                                                                                                                                v396 = v592;
                                                                                                                                goto LABEL_699;
                                                                                                                              }
                                                                                                                            }
                                                                                                                            v3 = -2147467259;
                                                                                                                            goto LABEL_700;
                                                                                                                          }
                                                                                                                          v349 = v574;
                                                                                                                          if ( 0x7FFFFFFF - v574 >= 3 && v575 <= 0x3FFFFFFF )
                                                                                                                          {
                                                                                                                            if ( v574 + 3 <= v575 )
                                                                                                                            {
                                                                                                                              v352 = (char *)Src;
                                                                                                                            }
                                                                                                                            else
                                                                                                                            {
                                                                                                                              v350 = 2 * v575;
                                                                                                                              if ( v574 + 3 > 2 * v575 )
                                                                                                                                v350 = v574 + 3;
                                                                                                                              v575 = v350;
                                                                                                                              v351 = (char *)operator new(saturated_mul(v350, 2uLL));
                                                                                                                              v352 = v351;
                                                                                                                              if ( !v351 )
                                                                                                                                goto LABEL_1187;
                                                                                                                              v353 = Src;
                                                                                                                              if ( Src )
                                                                                                                                memcpy_0(v351, Src, 2 * v349);
                                                                                                                              operator delete(v353);
                                                                                                                              Src = v352;
                                                                                                                            }
                                                                                                                            v354 = &v352[2 * v349];
                                                                                                                            *(_DWORD *)v354 = *(_DWORD *)L";;";
                                                                                                                            *((_WORD *)v354 + 2) = asc_18002D69C[2];
                                                                                                                            v574 = v349 + 2;
                                                                                                                            if ( (int)StringBuffer::Append((StringBuffer *)&Src, v346) >= 0 )
                                                                                                                            {
                                                                                                                              v355 = v574;
                                                                                                                              if ( 0x7FFFFFFF - v574 >= 4 && v575 <= 0x3FFFFFFF )
                                                                                                                              {
                                                                                                                                if ( v574 + 4 <= v575 )
                                                                                                                                {
                                                                                                                                  v358 = (char *)Src;
                                                                                                                                  goto LABEL_627;
                                                                                                                                }
                                                                                                                                v356 = 2 * v575;
                                                                                                                                if ( v574 + 4 > 2 * v575 )
                                                                                                                                  v356 = v574 + 4;
                                                                                                                                v575 = v356;
                                                                                                                                v357 = (char *)operator new(saturated_mul(v356, 2uLL));
                                                                                                                                v358 = v357;
                                                                                                                                if ( v357 )
                                                                                                                                {
                                                                                                                                  v359 = Src;
                                                                                                                                  if ( Src )
                                                                                                                                    memcpy_0(v357, Src, 2 * v355);
                                                                                                                                  operator delete(v359);
                                                                                                                                  Src = v358;
LABEL_627:
                                                                                                                                  *(_QWORD *)&v358[2 * v355] = *(_QWORD *)L";;;";
                                                                                                                                  v574 = v355 + 3;
                                                                                                                                  if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                                                                                                                  {
                                                                                                                                    v360 = v574;
                                                                                                                                    if ( 0x7FFFFFFF - v574 >= 2 && v575 <= 0x3FFFFFFF )
                                                                                                                                    {
                                                                                                                                      if ( v574 + 2 <= v575 )
                                                                                                                                      {
                                                                                                                                        v361 = (char *)Src;
LABEL_632:
                                                                                                                                        *(_DWORD *)&v361[2 * v360] = *(_DWORD *)L")";
                                                                                                                                        operator delete(0LL);
                                                                                                                                        v5 = 1;
                                                                                                                                        goto LABEL_633;
                                                                                                                                      }
                                                                                                                                      v546 = 2 * v575;
                                                                                                                                      if ( v574 + 2 > 2 * v575 )
                                                                                                                                        v546 = v574 + 2;
                                                                                                                                      v575 = v546;
                                                                                                                                      v547 = (char *)operator new(saturated_mul(v546, 2uLL));
                                                                                                                                      v361 = v547;
                                                                                                                                      if ( v547 )
                                                                                                                                      {
                                                                                                                                        v548 = Src;
                                                                                                                                        if ( Src )
                                                                                                                                          memcpy_0(v547, Src, 2 * v360);
                                                                                                                                        operator delete(v548);
                                                                                                                                        goto LABEL_632;
                                                                                                                                      }
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                }
                                                                                                                              }
                                                                                                                            }
                                                                                                                          }
                                                                                                                        }
LABEL_1187:
                                                                                                                        StringSd::~StringSd((StringSd *)&Src);
                                                                                                                        v5 = 1;
                                                                                                                        goto LABEL_1188;
                                                                                                                      }
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
LABEL_1241:
                                                                                                                v495 = (void *)v591;
                                                                                                                goto LABEL_920;
                                                                                                              }
                                                                                                              v543 = v321;
                                                                                                              goto LABEL_1153;
                                                                                                            }
                                                                                                            if ( v325 <= 2 * v589 )
                                                                                                              v325 = 2 * v589;
                                                                                                            v589 = v325;
                                                                                                            v326 = (WCHAR *)operator new(saturated_mul(v325, 2uLL));
                                                                                                            v327 = v326;
                                                                                                            if ( v326 )
                                                                                                            {
                                                                                                              v328 = (WCHAR *)v587;
                                                                                                              if ( v587 )
                                                                                                              {
                                                                                                                memcpy_0(v326, v587, 2LL * v588);
                                                                                                                v328 = (WCHAR *)v587;
                                                                                                              }
                                                                                                              operator delete(v328);
                                                                                                              v587 = v327;
                                                                                                              v324 = v588;
                                                                                                              goto LABEL_574;
                                                                                                            }
                                                                                                          }
                                                                                                          v3 = -2147467259;
                                                                                                          goto LABEL_575;
                                                                                                        }
                                                                                                        v277 = v574;
                                                                                                        if ( 0x7FFFFFFF - v574 >= 3 && v575 <= 0x3FFFFFFF )
                                                                                                        {
                                                                                                          if ( v574 + 3 <= v575 )
                                                                                                          {
                                                                                                            v280 = (char *)Src;
                                                                                                          }
                                                                                                          else
                                                                                                          {
                                                                                                            v278 = 2 * v575;
                                                                                                            if ( v574 + 3 > 2 * v575 )
                                                                                                              v278 = v574 + 3;
                                                                                                            v575 = v278;
                                                                                                            v279 = (char *)operator new(saturated_mul(v278, 2uLL));
                                                                                                            v280 = v279;
                                                                                                            if ( !v279 )
                                                                                                              goto LABEL_1120;
                                                                                                            v281 = Src;
                                                                                                            if ( Src )
                                                                                                              memcpy_0(v279, Src, 2 * v277);
                                                                                                            operator delete(v281);
                                                                                                            Src = v280;
                                                                                                          }
                                                                                                          v282 = &v280[2 * v277];
                                                                                                          *(_DWORD *)v282 = *(_DWORD *)L";;";
                                                                                                          *((_WORD *)v282 + 2) = asc_18002D69C[2];
                                                                                                          v574 = v277 + 2;
                                                                                                          if ( (int)StringBuffer::Append((StringBuffer *)&Src, v274) >= 0 )
                                                                                                          {
                                                                                                            v283 = v574;
                                                                                                            if ( 0x7FFFFFFF - v574 >= 4 && v575 <= 0x3FFFFFFF )
                                                                                                            {
                                                                                                              if ( v574 + 4 <= v575 )
                                                                                                              {
                                                                                                                v286 = (char *)Src;
                                                                                                                goto LABEL_502;
                                                                                                              }
                                                                                                              v284 = 2 * v575;
                                                                                                              if ( v574 + 4 > 2 * v575 )
                                                                                                                v284 = v574 + 4;
                                                                                                              v575 = v284;
                                                                                                              v285 = (char *)operator new(saturated_mul(v284, 2uLL));
                                                                                                              v286 = v285;
                                                                                                              if ( v285 )
                                                                                                              {
                                                                                                                v287 = Src;
                                                                                                                if ( Src )
                                                                                                                  memcpy_0(v285, Src, 2 * v283);
                                                                                                                operator delete(v287);
                                                                                                                Src = v286;
LABEL_502:
                                                                                                                *(_QWORD *)&v286[2 * v283] = *(_QWORD *)L";;;";
                                                                                                                v574 = v283 + 3;
                                                                                                                if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                                                                                                {
                                                                                                                  v288 = v574;
                                                                                                                  if ( 0x7FFFFFFF - v574 >= 2 && v575 <= 0x3FFFFFFF )
                                                                                                                  {
                                                                                                                    if ( v574 + 2 <= v575 )
                                                                                                                    {
                                                                                                                      v289 = (char *)Src;
LABEL_507:
                                                                                                                      *(_DWORD *)&v289[2 * v288] = *(_DWORD *)L")";
                                                                                                                      operator delete(0LL);
                                                                                                                      v5 = 1;
                                                                                                                      goto LABEL_508;
                                                                                                                    }
                                                                                                                    v533 = 2 * v575;
                                                                                                                    if ( v574 + 2 > 2 * v575 )
                                                                                                                      v533 = v574 + 2;
                                                                                                                    v575 = v533;
                                                                                                                    v534 = (char *)operator new(saturated_mul(v533, 2uLL));
                                                                                                                    v289 = v534;
                                                                                                                    if ( v534 )
                                                                                                                    {
                                                                                                                      v535 = Src;
                                                                                                                      if ( Src )
                                                                                                                        memcpy_0(v534, Src, 2 * v288);
                                                                                                                      operator delete(v535);
                                                                                                                      goto LABEL_507;
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
                                                                                                              }
                                                                                                            }
                                                                                                          }
                                                                                                        }
                                                                                                      }
LABEL_1120:
                                                                                                      StringSd::~StringSd((StringSd *)&Src);
                                                                                                      v5 = 1;
                                                                                                      goto LABEL_1121;
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                              }
LABEL_1174:
                                                                                              v495 = (void *)v587;
                                                                                              goto LABEL_920;
                                                                                            }
                                                                                            v530 = v249;
                                                                                            goto LABEL_1085;
                                                                                          }
                                                                                          if ( v253 <= 2 * v581 )
                                                                                            v253 = 2 * v581;
                                                                                          v581 = v253;
                                                                                          v254 = (WCHAR *)operator new(saturated_mul(v253, 2uLL));
                                                                                          v255 = v254;
                                                                                          if ( v254 )
                                                                                          {
                                                                                            v256 = (WCHAR *)v579;
                                                                                            if ( v579 )
                                                                                            {
                                                                                              memcpy_0(
                                                                                                v254,
                                                                                                v579,
                                                                                                2LL * v580);
                                                                                              v256 = (WCHAR *)v579;
                                                                                            }
                                                                                            operator delete(v256);
                                                                                            v579 = v255;
                                                                                            v252 = v580;
                                                                                            goto LABEL_449;
                                                                                          }
                                                                                        }
                                                                                        v3 = -2147467259;
                                                                                        goto LABEL_450;
                                                                                      }
                                                                                      v205 = v574;
                                                                                      if ( 0x7FFFFFFF - v574 >= 3
                                                                                        && v575 <= 0x3FFFFFFF )
                                                                                      {
                                                                                        if ( v574 + 3 <= v575 )
                                                                                        {
                                                                                          v208 = (char *)Src;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v206 = 2 * v575;
                                                                                          if ( v574 + 3 > 2 * v575 )
                                                                                            v206 = v574 + 3;
                                                                                          v575 = v206;
                                                                                          v207 = (char *)operator new(saturated_mul(v206, 2uLL));
                                                                                          v208 = v207;
                                                                                          if ( !v207 )
                                                                                            goto LABEL_1052;
                                                                                          v209 = Src;
                                                                                          if ( Src )
                                                                                            memcpy_0(
                                                                                              v207,
                                                                                              Src,
                                                                                              2 * v205);
                                                                                          operator delete(v209);
                                                                                          Src = v208;
                                                                                        }
                                                                                        v210 = &v208[2 * v205];
                                                                                        *(_DWORD *)v210 = *(_DWORD *)L";;";
                                                                                        *((_WORD *)v210 + 2) = asc_18002D69C[2];
                                                                                        v574 = v205 + 2;
                                                                                        if ( (int)StringBuffer::Append(
                                                                                                    (StringBuffer *)&Src,
                                                                                                    v202) >= 0 )
                                                                                        {
                                                                                          v211 = v574;
                                                                                          if ( 0x7FFFFFFF - v574 >= 4
                                                                                            && v575 <= 0x3FFFFFFF )
                                                                                          {
                                                                                            if ( v574 + 4 <= v575 )
                                                                                            {
                                                                                              v214 = (char *)Src;
                                                                                              goto LABEL_377;
                                                                                            }
                                                                                            v212 = 2 * v575;
                                                                                            if ( v574 + 4 > 2 * v575 )
                                                                                              v212 = v574 + 4;
                                                                                            v575 = v212;
                                                                                            v213 = (char *)operator new(saturated_mul(v212, 2uLL));
                                                                                            v214 = v213;
                                                                                            if ( v213 )
                                                                                            {
                                                                                              v215 = Src;
                                                                                              if ( Src )
                                                                                                memcpy_0(
                                                                                                  v213,
                                                                                                  Src,
                                                                                                  2 * v211);
                                                                                              operator delete(v215);
                                                                                              Src = v214;
LABEL_377:
                                                                                              *(_QWORD *)&v214[2 * v211] = *(_QWORD *)L";;;";
                                                                                              v574 = v211 + 3;
                                                                                              if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                                                                              {
                                                                                                v216 = v574;
                                                                                                if ( 0x7FFFFFFF - v574 >= 2 && v575 <= 0x3FFFFFFF )
                                                                                                {
                                                                                                  if ( v574 + 2 <= v575 )
                                                                                                  {
                                                                                                    v217 = (char *)Src;
LABEL_382:
                                                                                                    *(_DWORD *)&v217[2 * v216] = *(_DWORD *)L")";
                                                                                                    operator delete(0LL);
                                                                                                    v5 = 1;
                                                                                                    goto LABEL_383;
                                                                                                  }
                                                                                                  v520 = 2 * v575;
                                                                                                  if ( v574 + 2 > 2 * v575 )
                                                                                                    v520 = v574 + 2;
                                                                                                  v575 = v520;
                                                                                                  v521 = (char *)operator new(saturated_mul(v520, 2uLL));
                                                                                                  v217 = v521;
                                                                                                  if ( v521 )
                                                                                                  {
                                                                                                    v522 = Src;
                                                                                                    if ( Src )
                                                                                                      memcpy_0(v521, Src, 2 * v216);
                                                                                                    operator delete(v522);
                                                                                                    goto LABEL_382;
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
LABEL_1052:
                                                                                    StringSd::~StringSd((StringSd *)&Src);
                                                                                    v5 = 1;
                                                                                    goto LABEL_1053;
                                                                                  }
                                                                                }
LABEL_1106:
                                                                                v495 = (void *)v579;
                                                                                goto LABEL_920;
                                                                              }
                                                                              if ( (unsigned int)v181 <= 2 * v605 )
                                                                                v181 = 2 * v605;
                                                                              v605 = v181;
                                                                              v182 = (WCHAR *)operator new(
                                                                                                saturated_mul(
                                                                                                  v181,
                                                                                                  2uLL));
                                                                              v183 = v182;
                                                                              if ( v182 )
                                                                              {
                                                                                v184 = (WCHAR *)v603;
                                                                                if ( v603 )
                                                                                {
                                                                                  memcpy_0(v182, v603, 2LL * v604);
                                                                                  v184 = (WCHAR *)v603;
                                                                                }
                                                                                operator delete(v184);
                                                                                v603 = v183;
                                                                                v178 = v604;
                                                                                goto LABEL_324;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
LABEL_1020:
                                                                        v3 = -2147467259;
                                                                        goto LABEL_325;
                                                                      }
                                                                      v511 = 2 * v575;
                                                                      if ( v574 + 2 > 2 * v575 )
                                                                        v511 = v574 + 2;
                                                                      v575 = v511;
                                                                      v512 = (char *)operator new(saturated_mul(v511, 2uLL));
                                                                      v169 = v512;
                                                                      if ( v512 )
                                                                      {
                                                                        v513 = Src;
                                                                        if ( Src )
                                                                          memcpy_0(v512, Src, 2 * v168);
                                                                        operator delete(v513);
                                                                        goto LABEL_302;
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_1003:
                                                        StringSd::~StringSd((StringSd *)&Src);
                                                        v5 = 1;
                                                        goto LABEL_1004;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_1038:
                                                v495 = (void *)v603;
                                                goto LABEL_920;
                                              }
                                              v496 = v129;
LABEL_922:
                                              operator delete[](v496);
                                              operator delete[](v97);
                                              v497 = (WCHAR *)StringSecurityDescriptor;
LABEL_923:
                                              operator delete(v497);
                                              goto LABEL_924;
                                            }
                                            if ( v133 <= 2 * v585 )
                                              v133 = 2 * v585;
                                            v585 = v133;
                                            v134 = (WCHAR *)operator new(saturated_mul(v133, 2uLL));
                                            v135 = v134;
                                            if ( v134 )
                                            {
                                              v136 = (WCHAR *)StringSecurityDescriptor;
                                              if ( StringSecurityDescriptor )
                                              {
                                                memcpy_0(v134, StringSecurityDescriptor, 2LL * v584);
                                                v136 = (WCHAR *)StringSecurityDescriptor;
                                              }
                                              operator delete(v136);
                                              StringSecurityDescriptor = v135;
                                              v132 = v584;
                                              goto LABEL_244;
                                            }
                                          }
                                          v3 = -2147467259;
                                          goto LABEL_245;
                                        }
                                        v85 = v574;
                                        if ( 0x7FFFFFFF - v574 >= 3 && v575 <= 0x3FFFFFFF )
                                        {
                                          if ( v574 + 3 <= v575 )
                                          {
                                            v88 = (char *)Src;
                                          }
                                          else
                                          {
                                            v86 = 2 * v575;
                                            if ( v574 + 3 > 2 * v575 )
                                              v86 = v574 + 3;
                                            v575 = v86;
                                            v87 = (char *)operator new(saturated_mul(v86, 2uLL));
                                            v88 = v87;
                                            if ( !v87 )
                                              goto LABEL_939;
                                            v89 = Src;
                                            if ( Src )
                                              memcpy_0(v87, Src, 2 * v85);
                                            operator delete(v89);
                                            Src = v88;
                                          }
                                          v90 = &v88[2 * v85];
                                          *(_DWORD *)v90 = *(_DWORD *)L";;";
                                          *((_WORD *)v90 + 2) = asc_18002D69C[2];
                                          v574 = v85 + 2;
                                          if ( (int)StringBuffer::Append((StringBuffer *)&Src, v82) >= 0 )
                                          {
                                            v91 = v574;
                                            if ( 0x7FFFFFFF - v574 >= 4 && v575 <= 0x3FFFFFFF )
                                            {
                                              if ( v574 + 4 <= v575 )
                                              {
                                                v94 = (char *)Src;
                                                goto LABEL_172;
                                              }
                                              v92 = 2 * v575;
                                              if ( v574 + 4 > 2 * v575 )
                                                v92 = v574 + 4;
                                              v575 = v92;
                                              v93 = (char *)operator new(saturated_mul(v92, 2uLL));
                                              v94 = v93;
                                              if ( v93 )
                                              {
                                                v95 = Src;
                                                if ( Src )
                                                  memcpy_0(v93, Src, 2 * v91);
                                                operator delete(v95);
                                                Src = v94;
LABEL_172:
                                                *(_QWORD *)&v94[2 * v91] = *(_QWORD *)L";;;";
                                                v574 = v91 + 3;
                                                if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                                {
                                                  v96 = v574;
                                                  if ( 0x7FFFFFFF - v574 >= 2 && v575 <= 0x3FFFFFFF )
                                                  {
                                                    if ( v574 + 2 <= v575 )
                                                    {
                                                      v97 = (char *)Src;
LABEL_177:
                                                      *(_DWORD *)&v97[2 * v96] = *(_DWORD *)L")";
                                                      operator delete(0LL);
                                                      v5 = 1;
                                                      goto LABEL_178;
                                                    }
                                                    v499 = 2 * v575;
                                                    if ( v574 + 2 > 2 * v575 )
                                                      v499 = v574 + 2;
                                                    v575 = v499;
                                                    v500 = (char *)operator new(saturated_mul(v499, 2uLL));
                                                    v97 = v500;
                                                    if ( v500 )
                                                    {
                                                      v501 = Src;
                                                      if ( Src )
                                                        memcpy_0(v500, Src, 2 * v96);
                                                      operator delete(v501);
                                                      goto LABEL_177;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
LABEL_939:
                                      StringSd::~StringSd((StringSd *)&Src);
                                      v5 = 1;
                                      goto LABEL_940;
                                    }
                                  }
                                }
                              }
LABEL_990:
                              v495 = (void *)StringSecurityDescriptor;
                              goto LABEL_920;
                            }
                            v492 = v57;
LABEL_896:
                            operator delete[](v492);
                            operator delete[](v6);
                            operator delete(Block);
                            goto LABEL_841;
                          }
                          if ( v61 <= 2 * v601 )
                            v61 = 2 * v601;
                          v601 = v61;
                          v62 = (char *)operator new(saturated_mul(v61, 2uLL));
                          v63 = v62;
                          if ( v62 )
                          {
                            v64 = Block;
                            if ( Block )
                            {
                              memcpy_0(v62, Block, 2LL * v600);
                              v64 = Block;
                            }
                            operator delete(v64);
                            Block = v63;
                            v60 = v600;
                            goto LABEL_119;
                          }
                        }
                        v3 = -2147467259;
                        goto LABEL_120;
                      }
                    }
                  }
                }
              }
            }
LABEL_892:
            StringSd::~StringSd((StringSd *)&Src);
LABEL_893:
            v5 = 1;
            goto LABEL_894;
          }
        }
      }
    }
LABEL_918:
    v495 = Block;
LABEL_920:
    operator delete(v495);
    v3 = -2147467259;
LABEL_924:
    v5 = 1;
    goto LABEL_841;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v481 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      v481);
  }
  return 0LL;
}
