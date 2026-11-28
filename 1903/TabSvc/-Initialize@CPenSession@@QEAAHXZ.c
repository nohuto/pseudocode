/*
 * XREFs of ?Initialize@CPenSession@@QEAAHXZ @ 0x180006CE0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006130 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800068A0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180006B60 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000A970 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000BE40 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000BE4C (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000BE8C (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000BE98 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000D232 (memcpy_0.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001ED7C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x18001F05C (WPP_SF_sSd.c)
 *     ??1StringSd@@QEAA@XZ @ 0x18001F374 (--1StringSd@@QEAA@XZ.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18001F54C (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=47
__int64 __fastcall CPenSession::Initialize(CPenSession *this)
{
  CPenSession *v1; // r15
  unsigned __int16 *v2; // r13
  HANDLE v3; // rsi
  signed int v4; // ebx
  PSID *v5; // rdi
  unsigned int v6; // r14d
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
  const unsigned __int16 *v33; // r12
  _WORD *v34; // rbx
  __int64 v35; // rax
  _DWORD *v36; // rdi
  __int64 v37; // r14
  unsigned int v38; // eax
  char *v39; // rax
  char *v40; // rsi
  void *v41; // rdi
  char *v42; // rcx
  __int64 v43; // r14
  unsigned int v44; // eax
  char *v45; // rax
  char *v46; // rsi
  void *v47; // rdi
  __int64 v48; // rdi
  char *v49; // rsi
  PSECURITY_DESCRIPTOR v50; // rdi
  unsigned int v51; // r14d
  HANDLE v52; // rbx
  unsigned int v53; // r8d
  NTSTATUS v54; // eax
  int v55; // r8d
  HANDLE v56; // rax
  WCHAR *v57; // rax
  const WCHAR *v58; // rbx
  WCHAR *v59; // rcx
  WCHAR *v60; // rcx
  unsigned int v61; // ecx
  unsigned int v62; // eax
  WCHAR *v63; // rax
  const WCHAR *v64; // rbx
  WCHAR *v65; // rcx
  WCHAR *v66; // rcx
  _WORD *v67; // rbx
  __int64 v68; // rax
  _DWORD *v69; // rdi
  __int64 v70; // r14
  unsigned int v71; // eax
  char *v72; // rax
  char *v73; // rsi
  void *v74; // rdi
  char *v75; // rcx
  __int64 v76; // r14
  unsigned int v77; // eax
  char *v78; // rax
  char *v79; // rsi
  void *v80; // rdi
  __int64 v81; // rdi
  char *v82; // r13
  unsigned int v83; // ecx
  unsigned int v84; // edx
  const WCHAR *v85; // rbx
  const unsigned __int16 *v86; // r12
  _WORD *v87; // rbx
  __int64 v88; // rax
  unsigned __int16 *v89; // rdi
  __int64 v90; // r14
  unsigned int v91; // eax
  unsigned __int16 *v92; // rax
  unsigned __int16 *v93; // rsi
  unsigned __int16 *v94; // rdi
  unsigned __int16 *v95; // rcx
  __int64 v96; // r14
  unsigned int v97; // eax
  unsigned __int16 *v98; // rax
  unsigned __int16 *v99; // rsi
  unsigned __int16 *v100; // rdi
  __int64 v101; // rdi
  unsigned __int16 *v102; // rsi
  PSECURITY_DESCRIPTOR v103; // rdi
  unsigned int v104; // r14d
  HANDLE v105; // rbx
  unsigned int v106; // r8d
  NTSTATUS v107; // eax
  int v108; // r8d
  HANDLE v109; // rax
  WCHAR *v110; // rax
  const WCHAR *v111; // rbx
  WCHAR *v112; // rcx
  WCHAR *v113; // rcx
  unsigned int v114; // ecx
  unsigned int v115; // eax
  WCHAR *v116; // rax
  const WCHAR *v117; // rbx
  WCHAR *v118; // rcx
  WCHAR *v119; // rcx
  _WORD *v120; // rbx
  __int64 v121; // rax
  _DWORD *v122; // rdi
  __int64 v123; // r14
  unsigned int v124; // eax
  char *v125; // rax
  char *v126; // rsi
  void *v127; // rdi
  char *v128; // rcx
  __int64 v129; // r14
  unsigned int v130; // eax
  char *v131; // rax
  char *v132; // rsi
  void *v133; // rdi
  __int64 v134; // rdi
  char *v135; // rsi
  unsigned int v136; // ecx
  unsigned int v137; // edx
  const WCHAR *v138; // rbx
  PSECURITY_DESCRIPTOR v139; // rdi
  unsigned int v140; // r14d
  HANDLE v141; // rbx
  unsigned int v142; // r8d
  NTSTATUS v143; // eax
  int v144; // r8d
  HANDLE v145; // rax
  WCHAR *v146; // rax
  const WCHAR *v147; // rbx
  WCHAR *v148; // rcx
  WCHAR *v149; // rcx
  unsigned int v150; // ecx
  unsigned int v151; // eax
  WCHAR *v152; // rax
  const WCHAR *v153; // rbx
  WCHAR *v154; // rcx
  WCHAR *v155; // rcx
  _WORD *v156; // rbx
  __int64 v157; // rax
  _DWORD *v158; // rdi
  __int64 v159; // r14
  unsigned int v160; // eax
  char *v161; // rax
  char *v162; // rsi
  void *v163; // rdi
  char *v164; // rcx
  __int64 v165; // r14
  unsigned int v166; // eax
  char *v167; // rax
  char *v168; // rsi
  void *v169; // rdi
  __int64 v170; // rdi
  char *v171; // r13
  unsigned int v172; // ecx
  unsigned int v173; // edx
  const WCHAR *v174; // rbx
  const unsigned __int16 *v175; // r12
  _WORD *v176; // rbx
  __int64 v177; // rax
  unsigned __int16 *v178; // rdi
  __int64 v179; // r14
  unsigned int v180; // eax
  unsigned __int16 *v181; // rax
  unsigned __int16 *v182; // rsi
  unsigned __int16 *v183; // rdi
  unsigned __int16 *v184; // rcx
  __int64 v185; // r14
  unsigned int v186; // eax
  unsigned __int16 *v187; // rax
  unsigned __int16 *v188; // rsi
  unsigned __int16 *v189; // rdi
  __int64 v190; // rdi
  unsigned __int16 *v191; // rsi
  PSECURITY_DESCRIPTOR v192; // rdi
  unsigned int v193; // r14d
  HANDLE v194; // rbx
  unsigned int v195; // r8d
  NTSTATUS v196; // eax
  int v197; // r8d
  HANDLE v198; // rax
  WCHAR *v199; // rax
  const WCHAR *v200; // rbx
  WCHAR *v201; // rcx
  WCHAR *v202; // rcx
  unsigned int v203; // ecx
  unsigned int v204; // eax
  WCHAR *v205; // rax
  const WCHAR *v206; // rbx
  WCHAR *v207; // rcx
  WCHAR *v208; // rcx
  _WORD *v209; // rbx
  __int64 v210; // rax
  _DWORD *v211; // rdi
  __int64 v212; // r14
  unsigned int v213; // eax
  char *v214; // rax
  char *v215; // rsi
  void *v216; // rdi
  char *v217; // rcx
  __int64 v218; // r14
  unsigned int v219; // eax
  char *v220; // rax
  char *v221; // rsi
  void *v222; // rdi
  __int64 v223; // rdi
  char *v224; // r13
  unsigned int v225; // ecx
  unsigned int v226; // edx
  const WCHAR *v227; // rbx
  const unsigned __int16 *v228; // r12
  _WORD *v229; // rbx
  __int64 v230; // rax
  unsigned __int16 *v231; // rdi
  __int64 v232; // r14
  unsigned int v233; // eax
  unsigned __int16 *v234; // rax
  unsigned __int16 *v235; // rsi
  unsigned __int16 *v236; // rdi
  unsigned __int16 *v237; // rcx
  __int64 v238; // r14
  unsigned int v239; // eax
  unsigned __int16 *v240; // rax
  unsigned __int16 *v241; // rsi
  unsigned __int16 *v242; // rdi
  __int64 v243; // rdi
  unsigned __int16 *v244; // rsi
  PSECURITY_DESCRIPTOR v245; // rdi
  unsigned int v246; // r14d
  HANDLE v247; // rbx
  unsigned int v248; // r8d
  NTSTATUS v249; // eax
  int v250; // r8d
  HANDLE v251; // rax
  WCHAR *v252; // rax
  const WCHAR *v253; // rbx
  WCHAR *v254; // rcx
  WCHAR *v255; // rcx
  unsigned int v256; // ecx
  unsigned int v257; // eax
  WCHAR *v258; // rax
  const WCHAR *v259; // rbx
  WCHAR *v260; // rcx
  WCHAR *v261; // rcx
  _WORD *v262; // rbx
  __int64 v263; // rax
  _DWORD *v264; // rdi
  __int64 v265; // r14
  unsigned int v266; // eax
  char *v267; // rax
  char *v268; // rsi
  void *v269; // rdi
  char *v270; // rcx
  __int64 v271; // r14
  unsigned int v272; // eax
  char *v273; // rax
  char *v274; // rsi
  void *v275; // rdi
  __int64 v276; // rdi
  char *v277; // r13
  unsigned int v278; // ecx
  unsigned int v279; // edx
  const WCHAR *v280; // rbx
  const unsigned __int16 *v281; // r12
  _WORD *v282; // rbx
  __int64 v283; // rax
  unsigned __int16 *v284; // rdi
  __int64 v285; // r14
  unsigned int v286; // eax
  unsigned __int16 *v287; // rax
  unsigned __int16 *v288; // rsi
  unsigned __int16 *v289; // rdi
  unsigned __int16 *v290; // rcx
  __int64 v291; // r14
  unsigned int v292; // eax
  unsigned __int16 *v293; // rax
  unsigned __int16 *v294; // rsi
  unsigned __int16 *v295; // rdi
  __int64 v296; // rdi
  unsigned __int16 *v297; // rsi
  PSECURITY_DESCRIPTOR v298; // rdi
  unsigned int v299; // r14d
  HANDLE v300; // rbx
  unsigned int v301; // r8d
  NTSTATUS v302; // eax
  int v303; // r8d
  HANDLE v304; // rax
  WCHAR *v305; // rax
  const WCHAR *v306; // rbx
  WCHAR *v307; // rcx
  WCHAR *v308; // rcx
  unsigned int v309; // ecx
  unsigned int v310; // eax
  WCHAR *v311; // rax
  const WCHAR *v312; // rbx
  WCHAR *v313; // rcx
  WCHAR *v314; // rcx
  _WORD *v315; // rbx
  __int64 v316; // rax
  _DWORD *v317; // rdi
  __int64 v318; // r14
  unsigned int v319; // eax
  char *v320; // rax
  char *v321; // rsi
  void *v322; // rdi
  char *v323; // rcx
  __int64 v324; // r14
  unsigned int v325; // eax
  char *v326; // rax
  char *v327; // rsi
  void *v328; // rdi
  __int64 v329; // rdi
  char *v330; // r13
  unsigned __int16 *v331; // rdi
  unsigned int v332; // ecx
  unsigned int v333; // edx
  const WCHAR *v334; // rbx
  const unsigned __int16 *v335; // r12
  _WORD *v336; // rbx
  __int64 v337; // rax
  unsigned __int16 *v338; // rdi
  __int64 v339; // rsi
  unsigned int v340; // eax
  unsigned __int16 *v341; // rax
  unsigned __int16 *v342; // r14
  unsigned __int16 *v343; // rdi
  unsigned __int16 *v344; // rcx
  __int64 v345; // rsi
  unsigned int v346; // eax
  unsigned __int16 *v347; // rax
  unsigned __int16 *v348; // r14
  unsigned __int16 *v349; // rdi
  __int64 v350; // rsi
  unsigned int v351; // edx
  PSECURITY_DESCRIPTOR v352; // r14
  unsigned int v353; // esi
  HANDLE v354; // rbx
  unsigned int v355; // r8d
  NTSTATUS v356; // eax
  int v357; // r8d
  HANDLE v358; // rax
  char v360; // al
  unsigned int v361; // eax
  unsigned __int16 *v362; // rax
  void *v363; // rsi
  unsigned __int16 *v364; // rcx
  void *v365; // rcx
  char *v366; // rax
  void *v367; // rcx
  unsigned int v368; // eax
  char *v369; // rax
  void *v370; // r14
  signed int LastError; // eax
  signed int v372; // eax
  unsigned int v373; // eax
  char *v374; // rax
  void *v375; // rsi
  WCHAR *v376; // rax
  WCHAR *v377; // rcx
  unsigned int v378; // eax
  unsigned __int16 *v379; // rax
  unsigned __int16 *v380; // r14
  unsigned __int16 *v381; // rcx
  signed int v382; // eax
  signed int v383; // eax
  WCHAR *v384; // rcx
  unsigned __int16 *v385; // rcx
  WCHAR *v386; // rcx
  WCHAR *v387; // rcx
  unsigned int v388; // eax
  char *v389; // rax
  void *v390; // r14
  WCHAR *v391; // rax
  WCHAR *v392; // rcx
  signed int v393; // eax
  signed int v394; // eax
  unsigned int v395; // eax
  char *v396; // rax
  void *v397; // rsi
  WCHAR *v398; // rax
  WCHAR *v399; // rcx
  unsigned int v400; // eax
  unsigned __int16 *v401; // rax
  unsigned __int16 *v402; // r14
  signed int v403; // eax
  signed int v404; // eax
  unsigned int v405; // eax
  char *v406; // rax
  void *v407; // rsi
  WCHAR *v408; // rax
  WCHAR *v409; // rcx
  unsigned int v410; // eax
  unsigned __int16 *v411; // rax
  unsigned __int16 *v412; // r14
  unsigned __int16 *v413; // rcx
  signed int v414; // eax
  signed int v415; // eax
  unsigned int v416; // eax
  char *v417; // rax
  void *v418; // rsi
  WCHAR *v419; // rax
  WCHAR *v420; // rcx
  unsigned int v421; // eax
  unsigned __int16 *v422; // rax
  unsigned __int16 *v423; // r14
  unsigned __int16 *v424; // rcx
  signed int v425; // eax
  signed int v426; // eax
  unsigned int v427; // eax
  char *v428; // rax
  void *v429; // rsi
  WCHAR *v430; // rax
  WCHAR *v431; // rcx
  unsigned __int64 v432; // rcx
  unsigned __int16 *v433; // rax
  unsigned __int16 *v434; // r14
  unsigned __int16 *v435; // rcx
  signed int v436; // eax
  signed int v437; // eax
  __int64 v438; // [rsp+28h] [rbp-D8h]
  void *Src; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v440; // [rsp+38h] [rbp-C8h]
  unsigned int v441; // [rsp+3Ch] [rbp-C4h]
  unsigned __int16 *v442; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v443; // [rsp+48h] [rbp-B8h]
  unsigned int v444; // [rsp+4Ch] [rbp-B4h]
  LPCWSTR StringSecurityDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v446; // [rsp+58h] [rbp-A8h]
  unsigned int v447; // [rsp+5Ch] [rbp-A4h]
  __int16 v448; // [rsp+60h] [rbp-A0h]
  void *Block; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v450; // [rsp+70h] [rbp-90h]
  unsigned int v451; // [rsp+74h] [rbp-8Ch]
  __int16 v452; // [rsp+78h] [rbp-88h]
  LPCWSTR v453; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v454; // [rsp+88h] [rbp-78h]
  unsigned int v455; // [rsp+8Ch] [rbp-74h]
  __int16 v456; // [rsp+90h] [rbp-70h]
  LPCWSTR v457; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v458; // [rsp+A0h] [rbp-60h]
  unsigned int v459; // [rsp+A4h] [rbp-5Ch]
  __int16 v460; // [rsp+A8h] [rbp-58h]
  LPCWSTR v461; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v462; // [rsp+B8h] [rbp-48h]
  unsigned int v463; // [rsp+BCh] [rbp-44h]
  __int16 v464; // [rsp+C0h] [rbp-40h]
  LPCWSTR v465; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v466; // [rsp+D0h] [rbp-30h]
  unsigned int v467; // [rsp+D4h] [rbp-2Ch]
  __int16 v468; // [rsp+D8h] [rbp-28h]
  _WORD *v469; // [rsp+E0h] [rbp-20h]
  int v470; // [rsp+E8h] [rbp-18h]
  int v471; // [rsp+ECh] [rbp-14h]
  LPCWSTR v472; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v473; // [rsp+F8h] [rbp-8h]
  unsigned int v474; // [rsp+FCh] [rbp-4h]
  __int16 v475; // [rsp+100h] [rbp+0h]
  HANDLE v476; // [rsp+108h] [rbp+8h] BYREF
  HANDLE v477; // [rsp+110h] [rbp+10h] BYREF
  HANDLE v478; // [rsp+118h] [rbp+18h] BYREF
  HANDLE v479; // [rsp+120h] [rbp+20h] BYREF
  HANDLE v480; // [rsp+128h] [rbp+28h] BYREF
  HANDLE v481; // [rsp+130h] [rbp+30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+138h] [rbp+38h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+140h] [rbp+40h] BYREF
  PSECURITY_DESCRIPTOR v484; // [rsp+148h] [rbp+48h] BYREF
  PSECURITY_DESCRIPTOR v485; // [rsp+150h] [rbp+50h] BYREF
  PSECURITY_DESCRIPTOR v486; // [rsp+158h] [rbp+58h] BYREF
  PSECURITY_DESCRIPTOR v487; // [rsp+160h] [rbp+60h] BYREF
  PSECURITY_DESCRIPTOR v488; // [rsp+168h] [rbp+68h] BYREF
  HANDLE phToken; // [rsp+170h] [rbp+70h] BYREF
  _OBJECT_ATTRIBUTES v490; // [rsp+178h] [rbp+78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1A8h] [rbp+A8h] BYREF
  _OBJECT_ATTRIBUTES v492; // [rsp+1D8h] [rbp+D8h] BYREF
  _OBJECT_ATTRIBUTES v493; // [rsp+208h] [rbp+108h] BYREF
  _OBJECT_ATTRIBUTES v494; // [rsp+238h] [rbp+138h] BYREF
  _OBJECT_ATTRIBUTES v495; // [rsp+268h] [rbp+168h] BYREF
  _OBJECT_ATTRIBUTES v496; // [rsp+298h] [rbp+198h] BYREF
  _UNICODE_STRING v497; // [rsp+2C8h] [rbp+1C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v499; // [rsp+2E8h] [rbp+1E8h]
  _UNICODE_STRING v500; // [rsp+2F0h] [rbp+1F0h] BYREF
  _UNICODE_STRING v501; // [rsp+300h] [rbp+200h] BYREF
  _UNICODE_STRING v502; // [rsp+310h] [rbp+210h] BYREF
  _UNICODE_STRING v503; // [rsp+320h] [rbp+220h] BYREF
  _UNICODE_STRING v504; // [rsp+330h] [rbp+230h] BYREF
  DWORD TokenInformationLength; // [rsp+398h] [rbp+298h] BYREF
  LPWSTR StringSid; // [rsp+3A0h] [rbp+2A0h] BYREF
  HANDLE EventHandle; // [rsp+3A8h] [rbp+2A8h] BYREF

  v499 = -2LL;
  v1 = this;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      *((_DWORD *)this + 1));
  v2 = 0LL;
  phToken = 0LL;
  if ( WTSQueryUserToken(*((_DWORD *)v1 + 1), &phToken) )
  {
    StringSid = 0LL;
    v3 = phToken;
    v4 = -2147467259;
    TokenInformationLength = 0;
    if ( !GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
    {
      v5 = (PSID *)operator new[](TokenInformationLength);
      if ( v5 )
      {
        if ( GetTokenInformation(v3, TokenLogonSid, v5, TokenInformationLength, &TokenInformationLength)
          && *(_DWORD *)v5 == 1
          && ConvertSidToStringSidW(v5[1], &StringSid) )
        {
          v4 = 0;
        }
        operator delete[](v5);
      }
    }
    v6 = 1;
    if ( v4 < 0 )
      goto LABEL_698;
    if ( *((_QWORD *)v1 + 2) )
      goto LABEL_114;
    Block = 0LL;
    v450 = 0;
    v452 = 0;
    v451 = 3;
    v7 = (char *)operator new(6uLL);
    if ( v7 )
    {
      operator delete(Block);
      Block = v7;
      v8 = &v7[2 * v450];
      *(_DWORD *)v8 = *(_DWORD *)L"O:";
      *((_WORD *)v8 + 2) = aO[2];
      v450 += 2;
      if ( StringBuffer::Append((StringBuffer *)&Block, L"SY") >= 0 )
      {
        v9 = v450;
        if ( 0x7FFFFFFF - v450 >= 3 && v451 <= 0x3FFFFFFF )
        {
          v10 = v450 + 3;
          if ( v450 + 3 <= v451 )
          {
            v12 = (char *)Block;
          }
          else
          {
            if ( v10 <= 2 * v451 )
              v10 = 2 * v451;
            v451 = v10;
            v11 = (char *)operator new(saturated_mul(v10, 2uLL));
            v12 = v11;
            if ( !v11 )
              goto LABEL_773;
            v13 = Block;
            if ( Block )
            {
              memcpy_0(v11, Block, 2LL * v450);
              v13 = Block;
            }
            operator delete(v13);
            Block = v12;
            v9 = v450;
          }
          v14 = &v12[2 * v9];
          *(_DWORD *)v14 = *(_DWORD *)L"G:";
          *((_WORD *)v14 + 2) = aG[2];
          v450 += 2;
          if ( StringBuffer::Append((StringBuffer *)&Block, L"SY") >= 0 )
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
            v442 = v15;
            v16 = -1LL;
            do
              ++v16;
            while ( v15[v16] );
            v443 = v16;
            v444 = v16;
            Src = 0LL;
            v440 = 0;
            v441 = 2;
            v17 = operator new(4uLL);
            if ( v17 )
            {
              operator delete(0LL);
              Src = v17;
              *v17 = *(_DWORD *)L"(";
              v440 = 1;
              if ( StringBuffer::Append((StringBuffer *)&Src, L"A") >= 0 )
              {
                v18 = v440;
                if ( 0x7FFFFFFF - v440 >= 3 && v441 <= 0x3FFFFFFF )
                {
                  if ( v440 + 3 <= v441 )
                  {
                    v21 = (char *)Src;
                  }
                  else
                  {
                    v19 = 2 * v441;
                    if ( v440 + 3 > 2 * v441 )
                      v19 = v440 + 3;
                    v441 = v19;
                    v20 = (char *)operator new(saturated_mul(v19, 2uLL));
                    v21 = v20;
                    if ( !v20 )
                      goto LABEL_724;
                    v22 = Src;
                    if ( Src )
                      memcpy_0(v20, Src, 2 * v18);
                    operator delete(v22);
                    Src = v21;
                  }
                  v23 = &v21[2 * v18];
                  *(_DWORD *)v23 = *(_DWORD *)L";;";
                  *((_WORD *)v23 + 2) = asc_18002C82C[2];
                  v440 = v18 + 2;
                  if ( StringBuffer::Append((StringBuffer *)&Src, v15) >= 0 )
                  {
                    v24 = v440;
                    if ( 0x7FFFFFFF - v440 >= 4 && v441 <= 0x3FFFFFFF )
                    {
                      if ( v440 + 4 <= v441 )
                      {
                        v27 = (char *)Src;
                      }
                      else
                      {
                        v25 = 2 * v441;
                        if ( v440 + 4 > 2 * v441 )
                          v25 = v440 + 4;
                        v441 = v25;
                        v26 = (char *)operator new(saturated_mul(v25, 2uLL));
                        v27 = v26;
                        if ( !v26 )
                          goto LABEL_724;
                        v28 = Src;
                        if ( Src )
                          memcpy_0(v26, Src, 2 * v24);
                        operator delete(v28);
                        Src = v27;
                      }
                      *(_QWORD *)&v27[2 * v24] = *(_QWORD *)L";;;";
                      v440 = v24 + 3;
                      if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                      {
                        v29 = v440;
                        if ( 0x7FFFFFFF - v440 >= 2 && v441 <= 0x3FFFFFFF )
                        {
                          if ( v440 + 2 <= v441 )
                          {
                            v2 = (unsigned __int16 *)Src;
LABEL_55:
                            *(_DWORD *)&v2[v29] = *(_DWORD *)L")";
                            operator delete(0LL);
                            goto LABEL_56;
                          }
                          v361 = 2 * v441;
                          if ( v440 + 2 > 2 * v441 )
                            v361 = v440 + 2;
                          v441 = v361;
                          v362 = (unsigned __int16 *)operator new(saturated_mul(v361, 2uLL));
                          v2 = v362;
                          if ( v362 )
                          {
                            v363 = Src;
                            if ( Src )
                              memcpy_0(v362, Src, 2 * v29);
                            operator delete(v363);
                            goto LABEL_55;
                          }
                          v2 = 0LL;
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_724:
            StringSd::~StringSd((StringSd *)&Src);
LABEL_56:
            operator delete(v15);
            v442 = v2;
            if ( !v2 )
            {
              v4 = -2147024882;
              v364 = 0LL;
LABEL_727:
              operator delete[](v364);
              v365 = Block;
LABEL_728:
              operator delete(v365);
LABEL_729:
              v6 = 1;
LABEL_698:
              if ( phToken )
                CloseHandle(phToken);
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  12,
                  (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
                  (unsigned int)"PENSERVICE_CPenSession::Initialize",
                  v4);
              }
              if ( v4 < 0 )
                v6 = 0;
              LocalFree(StringSid);
              return v6;
            }
            if ( (_BYTE)v452 )
            {
              v4 = StringSd::_AddAcl((StringSd *)&Block, 0LL, v2);
              goto LABEL_65;
            }
            LOBYTE(v452) = 1;
            if ( StringBuffer::Append((StringBuffer *)&Block, L"D") >= 0 )
            {
              v30 = v450;
              if ( 0x7FFFFFFF - v450 >= 2 && v451 <= 0x3FFFFFFF )
              {
                v31 = v450 + 2;
                if ( v450 + 2 <= v451 )
                {
                  v32 = (char *)Block;
LABEL_63:
                  *(_DWORD *)&v32[2 * v30] = *(_DWORD *)L":";
                  ++v450;
                  if ( StringBuffer::Append((StringBuffer *)&Block, v2) < 0 )
                    v4 = -2147467259;
                  else
                    v4 = 0;
LABEL_65:
                  if ( v4 < 0 )
                    goto LABEL_739;
                  v33 = (const unsigned __int16 *)StringSid;
                  v34 = operator new(0x16uLL);
                  *(_DWORD *)v34 = 7864368;
                  v34[10] = 0;
                  v34[9] = a0123456789abcd[2];
                  v34[8] = a0123456789abcd[0];
                  v34[7] = a0123456789abcd[0];
                  v34[6] = a0123456789abcd[0];
                  v34[5] = a0123456789abcd[0];
                  v34[4] = a0123456789abcd[0];
                  v34[3] = a0123456789abcd[0];
                  v34[2] = a0123456789abcd[0];
                  v469 = v34;
                  v35 = -1LL;
                  do
                    ++v35;
                  while ( v34[v35] );
                  v470 = v35;
                  v471 = v35;
                  if ( !v33 )
                    goto LABEL_751;
                  Src = 0LL;
                  v440 = 0;
                  v441 = 2;
                  v36 = operator new(4uLL);
                  if ( v36 )
                  {
                    operator delete(0LL);
                    Src = v36;
                    *v36 = *(_DWORD *)L"(";
                    v440 = 1;
                    if ( StringBuffer::Append((StringBuffer *)&Src, L"A") >= 0 )
                    {
                      v37 = v440;
                      if ( 0x7FFFFFFF - v440 >= 3 && v441 <= 0x3FFFFFFF )
                      {
                        if ( v440 + 3 <= v441 )
                        {
                          v40 = (char *)Src;
                        }
                        else
                        {
                          v38 = 2 * v441;
                          if ( v440 + 3 > 2 * v441 )
                            v38 = v440 + 3;
                          v441 = v38;
                          v39 = (char *)operator new(saturated_mul(v38, 2uLL));
                          v40 = v39;
                          if ( !v39 )
                            goto LABEL_750;
                          v41 = Src;
                          if ( Src )
                            memcpy_0(v39, Src, 2 * v37);
                          operator delete(v41);
                          Src = v40;
                        }
                        v42 = &v40[2 * v37];
                        *(_DWORD *)v42 = *(_DWORD *)L";;";
                        *((_WORD *)v42 + 2) = asc_18002C82C[2];
                        v440 = v37 + 2;
                        if ( StringBuffer::Append((StringBuffer *)&Src, v34) >= 0 )
                        {
                          v43 = v440;
                          if ( 0x7FFFFFFF - v440 >= 4 && v441 <= 0x3FFFFFFF )
                          {
                            if ( v440 + 4 <= v441 )
                            {
                              v46 = (char *)Src;
                              goto LABEL_90;
                            }
                            v44 = 2 * v441;
                            if ( v440 + 4 > 2 * v441 )
                              v44 = v440 + 4;
                            v441 = v44;
                            v45 = (char *)operator new(saturated_mul(v44, 2uLL));
                            v46 = v45;
                            if ( v45 )
                            {
                              v47 = Src;
                              if ( Src )
                                memcpy_0(v45, Src, 2 * v43);
                              operator delete(v47);
                              Src = v46;
LABEL_90:
                              *(_QWORD *)&v46[2 * v43] = *(_QWORD *)L";;;";
                              v440 = v43 + 3;
                              if ( StringBuffer::Append((StringBuffer *)&Src, v33) >= 0 )
                              {
                                v48 = v440;
                                if ( 0x7FFFFFFF - v440 >= 2 && v441 <= 0x3FFFFFFF )
                                {
                                  if ( v440 + 2 <= v441 )
                                  {
                                    v49 = (char *)Src;
LABEL_95:
                                    *(_DWORD *)&v49[2 * v48] = *(_DWORD *)L")";
                                    operator delete(0LL);
                                    goto LABEL_96;
                                  }
                                  v368 = 2 * v441;
                                  if ( v440 + 2 > 2 * v441 )
                                    v368 = v440 + 2;
                                  v441 = v368;
                                  v369 = (char *)operator new(saturated_mul(v368, 2uLL));
                                  v49 = v369;
                                  if ( v369 )
                                  {
                                    v370 = Src;
                                    if ( Src )
                                      memcpy_0(v369, Src, 2 * v48);
                                    operator delete(v370);
                                    goto LABEL_95;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_750:
                  StringSd::~StringSd((StringSd *)&Src);
LABEL_751:
                  v49 = 0LL;
LABEL_96:
                  operator delete(v34);
                  Src = v49;
                  if ( v49 )
                  {
                    if ( (_BYTE)v452 )
                    {
                      if ( StringBuffer::Append((StringBuffer *)&Block, (const unsigned __int16 *)v49) < 0 )
                        v4 = -2147467259;
                      else
                        v4 = 0;
                    }
                    else
                    {
                      LOBYTE(v452) = 1;
                      v4 = StringSd::_AddAcl((StringSd *)&Block, L"D", (const unsigned __int16 *)v49);
                    }
                    if ( v4 >= 0 )
                    {
                      SecurityDescriptor = 0LL;
                      v6 = 1;
                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                              (LPCWSTR)Block,
                              1u,
                              &SecurityDescriptor,
                              0LL) )
                      {
                        LastError = GetLastError();
                        v4 = LastError;
                        if ( LastError > 0 )
                          v4 = (unsigned __int16)LastError | 0x80070000;
                        if ( v4 < 0 )
                        {
                          LocalFree(SecurityDescriptor);
                          operator delete[](v49);
                          operator delete[](v2);
                          operator delete(Block);
                          goto LABEL_698;
                        }
                      }
                      v50 = SecurityDescriptor;
                      v1 = this;
                      v51 = *((_DWORD *)this + 1);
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
                      v52 = _OpenSessionDirectory(v51);
                      if ( v52 )
                      {
                        RtlInitUnicodeString(&DestinationString, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request");
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.RootDirectory = v52;
                        ObjectAttributes.Attributes = 0;
                        ObjectAttributes.ObjectName = &DestinationString;
                        ObjectAttributes.SecurityDescriptor = v50;
                        ObjectAttributes.SecurityQualityOfService = 0LL;
                        v54 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
                        if ( v54 < 0 )
                        {
                          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                          {
                            WPP_SF_sSd(
                              *((_QWORD *)WPP_GLOBAL_Control + 2),
                              17,
                              v55,
                              (unsigned int)"PENSERVICE_CreateEventInSession",
                              (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request",
                              v54,
                              Src);
                          }
                          EventHandle = 0LL;
                        }
                        NtClose(v52);
                      }
                      v56 = EventHandle;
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
                        v56 = OpenEventInSession(v51, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request", v53);
                        EventHandle = v56;
                      }
                      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                      {
                        WPP_SF_s(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          19LL,
                          &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                          "PENSERVICE_CreateEventInSession");
                        v56 = EventHandle;
                      }
                      *((_QWORD *)this + 2) = v56;
                      if ( !EventHandle )
                      {
                        v372 = GetLastError();
                        v4 = v372;
                        if ( v372 > 0 )
                          v4 = (unsigned __int16)v372 | 0x80070000;
                        if ( v4 < 0 )
                        {
                          LocalFree(SecurityDescriptor);
                          operator delete[](v49);
                          goto LABEL_739;
                        }
                      }
                      LocalFree(SecurityDescriptor);
                      operator delete[](v49);
                      operator delete[](v2);
                      operator delete(Block);
LABEL_114:
                      if ( *((_QWORD *)v1 + 3) )
                        goto LABEL_216;
                      StringSecurityDescriptor = 0LL;
                      v446 = 0;
                      v448 = 0;
                      v447 = 3;
                      v57 = (WCHAR *)operator new(6uLL);
                      v58 = v57;
                      if ( v57 )
                      {
                        v59 = (WCHAR *)StringSecurityDescriptor;
                        if ( StringSecurityDescriptor )
                        {
                          memcpy_0(v57, StringSecurityDescriptor, 2LL * v446);
                          v59 = (WCHAR *)StringSecurityDescriptor;
                        }
                        operator delete(v59);
                        StringSecurityDescriptor = v58;
                        v60 = (WCHAR *)&v58[v446];
                        *(_DWORD *)v60 = *(_DWORD *)L"O:";
                        v60[2] = aO[2];
                        v446 += 2;
                        if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") >= 0 )
                        {
                          v61 = v446;
                          if ( 0x7FFFFFFF - v446 >= 3 && v447 <= 0x3FFFFFFF )
                          {
                            v62 = v446 + 3;
                            if ( v446 + 3 <= v447 )
                            {
                              v64 = StringSecurityDescriptor;
                            }
                            else
                            {
                              if ( v62 <= 2 * v447 )
                                v62 = 2 * v447;
                              v447 = v62;
                              v63 = (WCHAR *)operator new(saturated_mul(v62, 2uLL));
                              v64 = v63;
                              if ( !v63 )
                                goto LABEL_829;
                              v65 = (WCHAR *)StringSecurityDescriptor;
                              if ( StringSecurityDescriptor )
                              {
                                memcpy_0(v63, StringSecurityDescriptor, 2LL * v446);
                                v65 = (WCHAR *)StringSecurityDescriptor;
                              }
                              operator delete(v65);
                              StringSecurityDescriptor = v64;
                              v61 = v446;
                            }
                            v66 = (WCHAR *)&v64[v61];
                            *(_DWORD *)v66 = *(_DWORD *)L"G:";
                            v66[2] = aG[2];
                            v446 += 2;
                            if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") >= 0 )
                            {
                              v67 = operator new(0x16uLL);
                              *(_DWORD *)v67 = 7864368;
                              v67[10] = 0;
                              v67[9] = a0123456789abcd[3];
                              v67[8] = a0123456789abcd[0];
                              v67[7] = a0123456789abcd[0];
                              v67[6] = a0123456789abcd[0];
                              v67[5] = a0123456789abcd[15];
                              v67[4] = a0123456789abcd[1];
                              v67[3] = a0123456789abcd[0];
                              v67[2] = a0123456789abcd[0];
                              v469 = v67;
                              v68 = -1LL;
                              do
                                ++v68;
                              while ( v67[v68] );
                              v470 = v68;
                              v471 = v68;
                              Src = 0LL;
                              v440 = 0;
                              v441 = 2;
                              v69 = operator new(4uLL);
                              if ( v69 )
                              {
                                operator delete(0LL);
                                Src = v69;
                                *v69 = *(_DWORD *)L"(";
                                v440 = 1;
                                if ( StringBuffer::Append((StringBuffer *)&Src, L"A") >= 0 )
                                {
                                  v70 = v440;
                                  if ( 0x7FFFFFFF - v440 >= 3 && v441 <= 0x3FFFFFFF )
                                  {
                                    if ( v440 + 3 <= v441 )
                                    {
                                      v73 = (char *)Src;
                                    }
                                    else
                                    {
                                      v71 = 2 * v441;
                                      if ( v440 + 3 > 2 * v441 )
                                        v71 = v440 + 3;
                                      v441 = v71;
                                      v72 = (char *)operator new(saturated_mul(v71, 2uLL));
                                      v73 = v72;
                                      if ( !v72 )
                                        goto LABEL_783;
                                      v74 = Src;
                                      if ( Src )
                                        memcpy_0(v72, Src, 2 * v70);
                                      operator delete(v74);
                                      Src = v73;
                                    }
                                    v75 = &v73[2 * v70];
                                    *(_DWORD *)v75 = *(_DWORD *)L";;";
                                    *((_WORD *)v75 + 2) = asc_18002C82C[2];
                                    v440 = v70 + 2;
                                    if ( StringBuffer::Append((StringBuffer *)&Src, v67) >= 0 )
                                    {
                                      v76 = v440;
                                      if ( 0x7FFFFFFF - v440 >= 4 && v441 <= 0x3FFFFFFF )
                                      {
                                        if ( v440 + 4 <= v441 )
                                        {
                                          v79 = (char *)Src;
                                        }
                                        else
                                        {
                                          v77 = 2 * v441;
                                          if ( v440 + 4 > 2 * v441 )
                                            v77 = v440 + 4;
                                          v441 = v77;
                                          v78 = (char *)operator new(saturated_mul(v77, 2uLL));
                                          v79 = v78;
                                          if ( !v78 )
                                            goto LABEL_783;
                                          v80 = Src;
                                          if ( Src )
                                            memcpy_0(v78, Src, 2 * v76);
                                          operator delete(v80);
                                          Src = v79;
                                        }
                                        *(_QWORD *)&v79[2 * v76] = *(_QWORD *)L";;;";
                                        v440 = v76 + 3;
                                        if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                        {
                                          v81 = v440;
                                          if ( 0x7FFFFFFF - v440 >= 2 && v441 <= 0x3FFFFFFF )
                                          {
                                            if ( v440 + 2 <= v441 )
                                            {
                                              v82 = (char *)Src;
LABEL_157:
                                              *(_DWORD *)&v82[2 * v81] = *(_DWORD *)L")";
                                              operator delete(0LL);
                                              goto LABEL_158;
                                            }
                                            v373 = 2 * v441;
                                            if ( v440 + 2 > 2 * v441 )
                                              v373 = v440 + 2;
                                            v441 = v373;
                                            v374 = (char *)operator new(saturated_mul(v373, 2uLL));
                                            v82 = v374;
                                            if ( v374 )
                                            {
                                              v375 = Src;
                                              if ( Src )
                                                memcpy_0(v374, Src, 2 * v81);
                                              operator delete(v375);
                                              goto LABEL_157;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
LABEL_783:
                              StringSd::~StringSd((StringSd *)&Src);
                              v82 = 0LL;
LABEL_158:
                              operator delete(v67);
                              Src = v82;
                              if ( !v82 )
                              {
                                v4 = -2147024882;
                                operator delete[](0LL);
                                operator delete((void *)StringSecurityDescriptor);
                                v6 = 1;
                                goto LABEL_698;
                              }
                              if ( (_BYTE)v448 )
                              {
                                v4 = StringSd::_AddAcl(
                                       (StringSd *)&StringSecurityDescriptor,
                                       0LL,
                                       (const unsigned __int16 *)v82);
                                goto LABEL_167;
                              }
                              LOBYTE(v448) = 1;
                              if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"D") >= 0 )
                              {
                                v83 = v446;
                                if ( 0x7FFFFFFF - v446 >= 2 && v447 <= 0x3FFFFFFF )
                                {
                                  v84 = v446 + 2;
                                  if ( v446 + 2 <= v447 )
                                  {
                                    v85 = StringSecurityDescriptor;
                                    goto LABEL_165;
                                  }
                                  if ( v84 <= 2 * v447 )
                                    v84 = 2 * v447;
                                  v447 = v84;
                                  v376 = (WCHAR *)operator new(saturated_mul(v84, 2uLL));
                                  v85 = v376;
                                  if ( v376 )
                                  {
                                    v377 = (WCHAR *)StringSecurityDescriptor;
                                    if ( StringSecurityDescriptor )
                                    {
                                      memcpy_0(v376, StringSecurityDescriptor, 2LL * v446);
                                      v377 = (WCHAR *)StringSecurityDescriptor;
                                    }
                                    operator delete(v377);
                                    StringSecurityDescriptor = v85;
                                    v83 = v446;
LABEL_165:
                                    *(_DWORD *)&v85[v83] = *(_DWORD *)L":";
                                    ++v446;
                                    if ( StringBuffer::Append(
                                           (StringBuffer *)&StringSecurityDescriptor,
                                           (const unsigned __int16 *)v82) >= 0 )
                                    {
                                      v4 = 0;
                                      goto LABEL_167;
                                    }
                                  }
                                }
                              }
                              v4 = -2147467259;
LABEL_167:
                              if ( v4 < 0 )
                              {
                                operator delete[](v82);
                                operator delete((void *)StringSecurityDescriptor);
                                v6 = 1;
                                goto LABEL_698;
                              }
                              v86 = (const unsigned __int16 *)StringSid;
                              v87 = operator new(0x16uLL);
                              *(_DWORD *)v87 = 7864368;
                              v87[10] = 0;
                              v87[9] = a0123456789abcd[0];
                              v87[8] = a0123456789abcd[0];
                              v87[7] = a0123456789abcd[0];
                              v87[6] = a0123456789abcd[0];
                              v87[5] = a0123456789abcd[0];
                              v87[4] = a0123456789abcd[1];
                              v87[3] = a0123456789abcd[0];
                              v87[2] = a0123456789abcd[0];
                              v469 = v87;
                              v88 = -1LL;
                              do
                                ++v88;
                              while ( v87[v88] );
                              v470 = v88;
                              v471 = v88;
                              if ( !v86 )
                                goto LABEL_805;
                              v442 = 0LL;
                              v443 = 0;
                              v444 = 2;
                              v89 = (unsigned __int16 *)operator new(4uLL);
                              if ( v89 )
                              {
                                operator delete(0LL);
                                v442 = v89;
                                *(_DWORD *)v89 = *(_DWORD *)L"(";
                                v6 = 1;
                                v443 = 1;
                                if ( StringBuffer::Append((StringBuffer *)&v442, L"A") < 0 )
                                {
                                  StringSd::~StringSd((StringSd *)&v442);
                                  goto LABEL_806;
                                }
                                v90 = v443;
                                if ( 0x7FFFFFFF - v443 >= 3 && v444 <= 0x3FFFFFFF )
                                {
                                  if ( v443 + 3 <= v444 )
                                  {
                                    v93 = v442;
                                  }
                                  else
                                  {
                                    v91 = 2 * v444;
                                    if ( v443 + 3 > 2 * v444 )
                                      v91 = v443 + 3;
                                    v444 = v91;
                                    v92 = (unsigned __int16 *)operator new(saturated_mul(v91, 2uLL));
                                    v93 = v92;
                                    if ( !v92 )
                                      goto LABEL_804;
                                    v94 = v442;
                                    if ( v442 )
                                      memcpy_0(v92, v442, 2 * v90);
                                    operator delete(v94);
                                    v442 = v93;
                                  }
                                  v95 = &v93[v90];
                                  *(_DWORD *)v95 = *(_DWORD *)L";;";
                                  v95[2] = asc_18002C82C[2];
                                  v443 = v90 + 2;
                                  if ( StringBuffer::Append((StringBuffer *)&v442, v87) >= 0 )
                                  {
                                    v96 = v443;
                                    if ( 0x7FFFFFFF - v443 >= 4 && v444 <= 0x3FFFFFFF )
                                    {
                                      if ( v443 + 4 <= v444 )
                                      {
                                        v99 = v442;
                                        goto LABEL_192;
                                      }
                                      v97 = 2 * v444;
                                      if ( v443 + 4 > 2 * v444 )
                                        v97 = v443 + 4;
                                      v444 = v97;
                                      v98 = (unsigned __int16 *)operator new(saturated_mul(v97, 2uLL));
                                      v99 = v98;
                                      if ( v98 )
                                      {
                                        v100 = v442;
                                        if ( v442 )
                                          memcpy_0(v98, v442, 2 * v96);
                                        operator delete(v100);
                                        v442 = v99;
LABEL_192:
                                        *(_QWORD *)&v99[v96] = *(_QWORD *)L";;;";
                                        v443 = v96 + 3;
                                        if ( StringBuffer::Append((StringBuffer *)&v442, v86) >= 0 )
                                        {
                                          v101 = v443;
                                          if ( 0x7FFFFFFF - v443 >= 2 && v444 <= 0x3FFFFFFF )
                                          {
                                            if ( v443 + 2 <= v444 )
                                            {
                                              v102 = v442;
LABEL_197:
                                              *(_DWORD *)&v102[v101] = *(_DWORD *)L")";
                                              operator delete(0LL);
                                              v6 = 1;
                                              goto LABEL_198;
                                            }
                                            v378 = 2 * v444;
                                            if ( v443 + 2 > 2 * v444 )
                                              v378 = v443 + 2;
                                            v444 = v378;
                                            v379 = (unsigned __int16 *)operator new(saturated_mul(v378, 2uLL));
                                            v102 = v379;
                                            if ( v379 )
                                            {
                                              v380 = v442;
                                              if ( v442 )
                                                memcpy_0(v379, v442, 2 * v101);
                                              operator delete(v380);
                                              goto LABEL_197;
                                            }
                                          }
                                          StringSd::~StringSd((StringSd *)&v442);
                                          v6 = 1;
LABEL_806:
                                          v102 = 0LL;
LABEL_198:
                                          operator delete(v87);
                                          v442 = v102;
                                          if ( v102 )
                                          {
                                            if ( (_BYTE)v448 )
                                            {
                                              if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, v102) < 0 )
                                                v4 = -2147467259;
                                              else
                                                v4 = 0;
                                            }
                                            else
                                            {
                                              LOBYTE(v448) = 1;
                                              v4 = StringSd::_AddAcl((StringSd *)&StringSecurityDescriptor, L"D", v102);
                                            }
                                            if ( v4 >= 0 )
                                            {
                                              hMem = 0LL;
                                              if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                                      StringSecurityDescriptor,
                                                      1u,
                                                      &hMem,
                                                      0LL) )
                                              {
                                                v382 = GetLastError();
                                                v4 = v382;
                                                if ( v382 > 0 )
                                                  v4 = (unsigned __int16)v382 | 0x80070000;
                                                if ( v4 < 0 )
                                                {
                                                  LocalFree(hMem);
                                                  v381 = v102;
                                                  goto LABEL_808;
                                                }
                                              }
                                              v103 = hMem;
                                              v1 = this;
                                              v104 = *((_DWORD *)this + 1);
                                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                              {
                                                WPP_SF_s(
                                                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                  16LL,
                                                  &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                  "PENSERVICE_CreateEventInSession");
                                              }
                                              v476 = 0LL;
                                              v105 = _OpenSessionDirectory(v104);
                                              if ( v105 )
                                              {
                                                RtlInitUnicodeString(
                                                  &v504,
                                                  L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show");
                                                v492.Length = 48;
                                                v492.RootDirectory = v105;
                                                v492.Attributes = 0;
                                                v492.ObjectName = &v504;
                                                v492.SecurityDescriptor = v103;
                                                v492.SecurityQualityOfService = 0LL;
                                                v107 = NtCreateEvent(&v476, 0x1F0003u, &v492, SynchronizationEvent, 0);
                                                if ( v107 < 0 )
                                                {
                                                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                  {
                                                    LODWORD(v438) = v107;
                                                    WPP_SF_sSd(
                                                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                      17,
                                                      v108,
                                                      (unsigned int)"PENSERVICE_CreateEventInSession",
                                                      (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
                                                      v438,
                                                      Src);
                                                  }
                                                  v476 = 0LL;
                                                }
                                                NtClose(v105);
                                              }
                                              v109 = v476;
                                              if ( !v476 )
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
                                                v109 = OpenEventInSession(
                                                         v104,
                                                         L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
                                                         v106);
                                                v476 = v109;
                                              }
                                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                              {
                                                WPP_SF_s(
                                                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                  19LL,
                                                  &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                  "PENSERVICE_CreateEventInSession");
                                                v109 = v476;
                                              }
                                              *((_QWORD *)this + 3) = v109;
                                              if ( !v476 )
                                              {
                                                v383 = GetLastError();
                                                v4 = v383;
                                                if ( v383 > 0 )
                                                  v4 = (unsigned __int16)v383 | 0x80070000;
                                                if ( v4 < 0 )
                                                {
                                                  LocalFree(hMem);
                                                  operator delete[](v102);
                                                  operator delete[](v82);
                                                  v365 = (void *)StringSecurityDescriptor;
                                                  goto LABEL_728;
                                                }
                                              }
                                              LocalFree(hMem);
                                              operator delete[](v102);
                                              operator delete[](v82);
                                              operator delete((void *)StringSecurityDescriptor);
LABEL_216:
                                              if ( *((_QWORD *)v1 + 5) )
                                                goto LABEL_284;
                                              v472 = 0LL;
                                              v473 = 0;
                                              v475 = 0;
                                              v474 = 3;
                                              v110 = (WCHAR *)operator new(6uLL);
                                              v111 = v110;
                                              if ( v110 )
                                              {
                                                v112 = (WCHAR *)v472;
                                                if ( v472 )
                                                {
                                                  memcpy_0(v110, v472, 2LL * v473);
                                                  v112 = (WCHAR *)v472;
                                                }
                                                operator delete(v112);
                                                v472 = v111;
                                                v113 = (WCHAR *)&v111[v473];
                                                *(_DWORD *)v113 = *(_DWORD *)L"O:";
                                                v113[2] = aO[2];
                                                v473 += 2;
                                                if ( StringBuffer::Append((StringBuffer *)&v472, L"SY") >= 0 )
                                                {
                                                  v114 = v473;
                                                  if ( 0x7FFFFFFF - v473 >= 3 && v474 <= 0x3FFFFFFF )
                                                  {
                                                    v115 = v473 + 3;
                                                    if ( v473 + 3 <= v474 )
                                                    {
                                                      v117 = v472;
                                                    }
                                                    else
                                                    {
                                                      if ( v115 <= 2 * v474 )
                                                        v115 = 2 * v474;
                                                      v474 = v115;
                                                      v116 = (WCHAR *)operator new(saturated_mul(v115, 2uLL));
                                                      v117 = v116;
                                                      if ( !v116 )
                                                        goto LABEL_877;
                                                      v118 = (WCHAR *)v472;
                                                      if ( v472 )
                                                      {
                                                        memcpy_0(v116, v472, 2LL * v473);
                                                        v118 = (WCHAR *)v472;
                                                      }
                                                      operator delete(v118);
                                                      v472 = v117;
                                                      v114 = v473;
                                                    }
                                                    v119 = (WCHAR *)&v117[v114];
                                                    *(_DWORD *)v119 = *(_DWORD *)L"G:";
                                                    v119[2] = aG[2];
                                                    v473 += 2;
                                                    if ( StringBuffer::Append((StringBuffer *)&v472, L"SY") >= 0 )
                                                    {
                                                      v120 = operator new(0x16uLL);
                                                      *(_DWORD *)v120 = 7864368;
                                                      v120[10] = 0;
                                                      v120[9] = a0123456789abcd[3];
                                                      v120[8] = a0123456789abcd[0];
                                                      v120[7] = a0123456789abcd[0];
                                                      v120[6] = a0123456789abcd[0];
                                                      v120[5] = a0123456789abcd[15];
                                                      v120[4] = a0123456789abcd[1];
                                                      v120[3] = a0123456789abcd[0];
                                                      v120[2] = a0123456789abcd[0];
                                                      v469 = v120;
                                                      v121 = -1LL;
                                                      do
                                                        ++v121;
                                                      while ( v120[v121] );
                                                      v470 = v121;
                                                      v471 = v121;
                                                      Src = 0LL;
                                                      v440 = 0;
                                                      v441 = 2;
                                                      v122 = operator new(4uLL);
                                                      if ( !v122 )
                                                        goto LABEL_849;
                                                      operator delete(0LL);
                                                      Src = v122;
                                                      *v122 = *(_DWORD *)L"(";
                                                      v6 = 1;
                                                      v440 = 1;
                                                      if ( StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                      {
                                                        StringSd::~StringSd((StringSd *)&Src);
LABEL_850:
                                                        v135 = 0LL;
LABEL_261:
                                                        operator delete(v120);
                                                        Src = v135;
                                                        if ( !v135 )
                                                        {
                                                          v4 = -2147024882;
                                                          operator delete[](0LL);
                                                          operator delete((void *)v472);
                                                          goto LABEL_698;
                                                        }
                                                        if ( (_BYTE)v475 )
                                                        {
                                                          v4 = StringSd::_AddAcl(
                                                                 (StringSd *)&v472,
                                                                 0LL,
                                                                 (const unsigned __int16 *)v135);
                                                          goto LABEL_270;
                                                        }
                                                        LOBYTE(v475) = 1;
                                                        if ( StringBuffer::Append((StringBuffer *)&v472, L"D") >= 0 )
                                                        {
                                                          v136 = v473;
                                                          if ( 0x7FFFFFFF - v473 >= 2 && v474 <= 0x3FFFFFFF )
                                                          {
                                                            v137 = v473 + 2;
                                                            if ( v473 + 2 > v474 )
                                                            {
                                                              if ( v137 <= 2 * v474 )
                                                                v137 = 2 * v474;
                                                              v474 = v137;
                                                              v391 = (WCHAR *)operator new(saturated_mul(v137, 2uLL));
                                                              v138 = v391;
                                                              if ( !v391 )
                                                                goto LABEL_859;
                                                              v392 = (WCHAR *)v472;
                                                              if ( v472 )
                                                              {
                                                                memcpy_0(v391, v472, 2LL * v473);
                                                                v392 = (WCHAR *)v472;
                                                              }
                                                              operator delete(v392);
                                                              v472 = v138;
                                                              v136 = v473;
                                                            }
                                                            else
                                                            {
                                                              v138 = v472;
                                                            }
                                                            *(_DWORD *)&v138[v136] = *(_DWORD *)L":";
                                                            ++v473;
                                                            if ( StringBuffer::Append(
                                                                   (StringBuffer *)&v472,
                                                                   (const unsigned __int16 *)v135) >= 0 )
                                                            {
                                                              v4 = 0;
LABEL_270:
                                                              if ( v4 < 0 )
                                                              {
LABEL_836:
                                                                operator delete[](v135);
                                                                v387 = (WCHAR *)v472;
LABEL_837:
                                                                operator delete(v387);
                                                                goto LABEL_698;
                                                              }
                                                              v484 = 0LL;
                                                              if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                                                      v472,
                                                                      1u,
                                                                      &v484,
                                                                      0LL) )
                                                              {
                                                                v393 = GetLastError();
                                                                v4 = v393;
                                                                if ( v393 > 0 )
                                                                  v4 = (unsigned __int16)v393 | 0x80070000;
                                                                if ( v4 < 0 )
                                                                {
                                                                  LocalFree(v484);
                                                                  goto LABEL_836;
                                                                }
                                                              }
                                                              v139 = v484;
                                                              v1 = this;
                                                              v140 = *((_DWORD *)this + 1);
                                                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                              {
                                                                WPP_SF_s(
                                                                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                  16LL,
                                                                  &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                  "PENSERVICE_CreateEventInSession");
                                                              }
                                                              v477 = 0LL;
                                                              v141 = _OpenSessionDirectory(v140);
                                                              if ( v141 )
                                                              {
                                                                RtlInitUnicodeString(
                                                                  &v500,
                                                                  L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds");
                                                                v493.Length = 48;
                                                                v493.RootDirectory = v141;
                                                                v493.Attributes = 0;
                                                                v493.ObjectName = &v500;
                                                                v493.SecurityDescriptor = v139;
                                                                v493.SecurityQualityOfService = 0LL;
                                                                v143 = NtCreateEvent(
                                                                         &v477,
                                                                         0x1F0003u,
                                                                         &v493,
                                                                         SynchronizationEvent,
                                                                         0);
                                                                if ( v143 < 0 )
                                                                {
                                                                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                  {
                                                                    LODWORD(v438) = v143;
                                                                    WPP_SF_sSd(
                                                                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                      17,
                                                                      v144,
                                                                      (unsigned int)"PENSERVICE_CreateEventInSession",
                                                                      (__int64)L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
                                                                      v438,
                                                                      Src);
                                                                  }
                                                                  v477 = 0LL;
                                                                }
                                                                NtClose(v141);
                                                              }
                                                              v145 = v477;
                                                              if ( !v477 )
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
                                                                v145 = OpenEventInSession(
                                                                         v140,
                                                                         L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
                                                                         v142);
                                                                v477 = v145;
                                                              }
                                                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                              {
                                                                WPP_SF_s(
                                                                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                  19LL,
                                                                  &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                  "PENSERVICE_CreateEventInSession");
                                                                v145 = v477;
                                                              }
                                                              *((_QWORD *)this + 5) = v145;
                                                              if ( !v477 )
                                                              {
                                                                v394 = GetLastError();
                                                                v4 = v394;
                                                                if ( v394 > 0 )
                                                                  v4 = (unsigned __int16)v394 | 0x80070000;
                                                                if ( v4 < 0 )
                                                                {
                                                                  LocalFree(v484);
                                                                  operator delete[](v135);
                                                                  operator delete((void *)v472);
                                                                  goto LABEL_835;
                                                                }
                                                              }
                                                              LocalFree(v484);
                                                              operator delete[](v135);
                                                              operator delete((void *)v472);
LABEL_284:
                                                              if ( *((_QWORD *)v1 + 7) )
                                                                goto LABEL_387;
                                                              v453 = 0LL;
                                                              v454 = 0;
                                                              v456 = 0;
                                                              v455 = 3;
                                                              v146 = (WCHAR *)operator new(6uLL);
                                                              v147 = v146;
                                                              if ( v146 )
                                                              {
                                                                v148 = (WCHAR *)v453;
                                                                if ( v453 )
                                                                {
                                                                  memcpy_0(v146, v453, 2LL * v454);
                                                                  v148 = (WCHAR *)v453;
                                                                }
                                                                operator delete(v148);
                                                                v453 = v147;
                                                                v149 = (WCHAR *)&v147[v454];
                                                                *(_DWORD *)v149 = *(_DWORD *)L"O:";
                                                                v149[2] = aO[2];
                                                                v454 += 2;
                                                                if ( StringBuffer::Append((StringBuffer *)&v453, L"SY") >= 0 )
                                                                {
                                                                  v150 = v454;
                                                                  if ( 0x7FFFFFFF - v454 >= 3 && v455 <= 0x3FFFFFFF )
                                                                  {
                                                                    v151 = v454 + 3;
                                                                    if ( v454 + 3 <= v455 )
                                                                    {
                                                                      v153 = v453;
                                                                    }
                                                                    else
                                                                    {
                                                                      if ( v151 <= 2 * v455 )
                                                                        v151 = 2 * v455;
                                                                      v455 = v151;
                                                                      v152 = (WCHAR *)operator new(saturated_mul(v151, 2uLL));
                                                                      v153 = v152;
                                                                      if ( !v152 )
                                                                        goto LABEL_931;
                                                                      v154 = (WCHAR *)v453;
                                                                      if ( v453 )
                                                                      {
                                                                        memcpy_0(v152, v453, 2LL * v454);
                                                                        v154 = (WCHAR *)v453;
                                                                      }
                                                                      operator delete(v154);
                                                                      v453 = v153;
                                                                      v150 = v454;
                                                                    }
                                                                    v155 = (WCHAR *)&v153[v150];
                                                                    *(_DWORD *)v155 = *(_DWORD *)L"G:";
                                                                    v155[2] = aG[2];
                                                                    v454 += 2;
                                                                    if ( StringBuffer::Append(
                                                                           (StringBuffer *)&v453,
                                                                           L"SY") >= 0 )
                                                                    {
                                                                      v156 = operator new(0x16uLL);
                                                                      *(_DWORD *)v156 = 7864368;
                                                                      v156[10] = 0;
                                                                      v156[9] = a0123456789abcd[3];
                                                                      v156[8] = a0123456789abcd[0];
                                                                      v156[7] = a0123456789abcd[0];
                                                                      v156[6] = a0123456789abcd[0];
                                                                      v156[5] = a0123456789abcd[15];
                                                                      v156[4] = a0123456789abcd[1];
                                                                      v156[3] = a0123456789abcd[0];
                                                                      v156[2] = a0123456789abcd[0];
                                                                      v469 = v156;
                                                                      v157 = -1LL;
                                                                      do
                                                                        ++v157;
                                                                      while ( v156[v157] );
                                                                      v470 = v157;
                                                                      v471 = v157;
                                                                      Src = 0LL;
                                                                      v440 = 0;
                                                                      v441 = 2;
                                                                      v158 = operator new(4uLL);
                                                                      if ( !v158 )
                                                                        goto LABEL_889;
                                                                      operator delete(0LL);
                                                                      Src = v158;
                                                                      *v158 = *(_DWORD *)L"(";
                                                                      v6 = 1;
                                                                      v440 = 1;
                                                                      if ( StringBuffer::Append(
                                                                             (StringBuffer *)&Src,
                                                                             L"A") < 0 )
                                                                      {
                                                                        StringSd::~StringSd((StringSd *)&Src);
LABEL_890:
                                                                        v171 = 0LL;
LABEL_329:
                                                                        operator delete(v156);
                                                                        Src = v171;
                                                                        if ( !v171 )
                                                                        {
                                                                          v4 = -2147024882;
                                                                          operator delete[](0LL);
                                                                          v387 = (WCHAR *)v453;
                                                                          goto LABEL_837;
                                                                        }
                                                                        if ( (_BYTE)v456 )
                                                                        {
                                                                          v4 = StringSd::_AddAcl(
                                                                                 (StringSd *)&v453,
                                                                                 0LL,
                                                                                 (const unsigned __int16 *)v171);
                                                                          goto LABEL_338;
                                                                        }
                                                                        LOBYTE(v456) = 1;
                                                                        if ( StringBuffer::Append(
                                                                               (StringBuffer *)&v453,
                                                                               L"D") >= 0 )
                                                                        {
                                                                          v172 = v454;
                                                                          if ( 0x7FFFFFFF - v454 >= 2
                                                                            && v455 <= 0x3FFFFFFF )
                                                                          {
                                                                            v173 = v454 + 2;
                                                                            if ( v454 + 2 <= v455 )
                                                                            {
                                                                              v174 = v453;
                                                                              goto LABEL_336;
                                                                            }
                                                                            if ( v173 <= 2 * v455 )
                                                                              v173 = 2 * v455;
                                                                            v455 = v173;
                                                                            v398 = (WCHAR *)operator new(saturated_mul(v173, 2uLL));
                                                                            v174 = v398;
                                                                            if ( v398 )
                                                                            {
                                                                              v399 = (WCHAR *)v453;
                                                                              if ( v453 )
                                                                              {
                                                                                memcpy_0(v398, v453, 2LL * v454);
                                                                                v399 = (WCHAR *)v453;
                                                                              }
                                                                              operator delete(v399);
                                                                              v453 = v174;
                                                                              v172 = v454;
LABEL_336:
                                                                              *(_DWORD *)&v174[v172] = *(_DWORD *)L":";
                                                                              ++v454;
                                                                              if ( StringBuffer::Append(
                                                                                     (StringBuffer *)&v453,
                                                                                     (const unsigned __int16 *)v171) >= 0 )
                                                                              {
                                                                                v4 = 0;
                                                                                goto LABEL_338;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                        v4 = -2147467259;
LABEL_338:
                                                                        if ( v4 < 0 )
                                                                        {
                                                                          operator delete[](v171);
                                                                          v387 = (WCHAR *)v453;
                                                                          goto LABEL_837;
                                                                        }
                                                                        v175 = (const unsigned __int16 *)StringSid;
                                                                        v176 = operator new(0x16uLL);
                                                                        *(_DWORD *)v176 = 7864368;
                                                                        v176[10] = 0;
                                                                        v176[9] = a0123456789abcd[2];
                                                                        v176[8] = a0123456789abcd[0];
                                                                        v176[7] = a0123456789abcd[0];
                                                                        v176[6] = a0123456789abcd[0];
                                                                        v176[5] = a0123456789abcd[0];
                                                                        v176[4] = a0123456789abcd[0];
                                                                        v176[3] = a0123456789abcd[0];
                                                                        v176[2] = a0123456789abcd[0];
                                                                        v469 = v176;
                                                                        v177 = -1LL;
                                                                        do
                                                                          ++v177;
                                                                        while ( v176[v177] );
                                                                        v470 = v177;
                                                                        v471 = v177;
                                                                        if ( !v175 )
                                                                          goto LABEL_910;
                                                                        v442 = 0LL;
                                                                        v443 = 0;
                                                                        v444 = 2;
                                                                        v178 = (unsigned __int16 *)operator new(4uLL);
                                                                        if ( v178 )
                                                                        {
                                                                          operator delete(0LL);
                                                                          v442 = v178;
                                                                          *(_DWORD *)v178 = *(_DWORD *)L"(";
                                                                          v443 = 1;
                                                                          if ( StringBuffer::Append(
                                                                                 (StringBuffer *)&v442,
                                                                                 L"A") >= 0 )
                                                                          {
                                                                            v179 = v443;
                                                                            if ( 0x7FFFFFFF - v443 >= 3
                                                                              && v444 <= 0x3FFFFFFF )
                                                                            {
                                                                              if ( v443 + 3 <= v444 )
                                                                              {
                                                                                v182 = v442;
                                                                              }
                                                                              else
                                                                              {
                                                                                v180 = 2 * v444;
                                                                                if ( v443 + 3 > 2 * v444 )
                                                                                  v180 = v443 + 3;
                                                                                v444 = v180;
                                                                                v181 = (unsigned __int16 *)operator new(saturated_mul(v180, 2uLL));
                                                                                v182 = v181;
                                                                                if ( !v181 )
                                                                                  goto LABEL_909;
                                                                                v183 = v442;
                                                                                if ( v442 )
                                                                                  memcpy_0(v181, v442, 2 * v179);
                                                                                operator delete(v183);
                                                                                v442 = v182;
                                                                              }
                                                                              v184 = &v182[v179];
                                                                              *(_DWORD *)v184 = *(_DWORD *)L";;";
                                                                              v184[2] = asc_18002C82C[2];
                                                                              v443 = v179 + 2;
                                                                              if ( StringBuffer::Append(
                                                                                     (StringBuffer *)&v442,
                                                                                     v176) >= 0 )
                                                                              {
                                                                                v185 = v443;
                                                                                if ( 0x7FFFFFFF - v443 >= 4
                                                                                  && v444 <= 0x3FFFFFFF )
                                                                                {
                                                                                  if ( v443 + 4 <= v444 )
                                                                                  {
                                                                                    v188 = v442;
                                                                                    goto LABEL_363;
                                                                                  }
                                                                                  v186 = 2 * v444;
                                                                                  if ( v443 + 4 > 2 * v444 )
                                                                                    v186 = v443 + 4;
                                                                                  v444 = v186;
                                                                                  v187 = (unsigned __int16 *)operator new(saturated_mul(v186, 2uLL));
                                                                                  v188 = v187;
                                                                                  if ( v187 )
                                                                                  {
                                                                                    v189 = v442;
                                                                                    if ( v442 )
                                                                                      memcpy_0(v187, v442, 2 * v185);
                                                                                    operator delete(v189);
                                                                                    v442 = v188;
LABEL_363:
                                                                                    *(_QWORD *)&v188[v185] = *(_QWORD *)L";;;";
                                                                                    v443 = v185 + 3;
                                                                                    if ( StringBuffer::Append(
                                                                                           (StringBuffer *)&v442,
                                                                                           v175) >= 0 )
                                                                                    {
                                                                                      v190 = v443;
                                                                                      if ( 0x7FFFFFFF - v443 >= 2
                                                                                        && v444 <= 0x3FFFFFFF )
                                                                                      {
                                                                                        if ( v443 + 2 <= v444 )
                                                                                        {
                                                                                          v191 = v442;
LABEL_368:
                                                                                          *(_DWORD *)&v191[v190] = *(_DWORD *)L")";
                                                                                          operator delete(0LL);
                                                                                          goto LABEL_369;
                                                                                        }
                                                                                        v400 = 2 * v444;
                                                                                        if ( v443 + 2 > 2 * v444 )
                                                                                          v400 = v443 + 2;
                                                                                        v444 = v400;
                                                                                        v401 = (unsigned __int16 *)operator new(saturated_mul(v400, 2uLL));
                                                                                        v191 = v401;
                                                                                        if ( v401 )
                                                                                        {
                                                                                          v402 = v442;
                                                                                          if ( v442 )
                                                                                            memcpy_0(
                                                                                              v401,
                                                                                              v442,
                                                                                              2 * v190);
                                                                                          operator delete(v402);
                                                                                          goto LABEL_368;
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
LABEL_909:
                                                                        StringSd::~StringSd((StringSd *)&v442);
LABEL_910:
                                                                        v191 = 0LL;
LABEL_369:
                                                                        operator delete(v176);
                                                                        v442 = v191;
                                                                        if ( v191 )
                                                                        {
                                                                          if ( (_BYTE)v456 )
                                                                          {
                                                                            if ( StringBuffer::Append(
                                                                                   (StringBuffer *)&v453,
                                                                                   v191) < 0 )
                                                                              v4 = -2147467259;
                                                                            else
                                                                              v4 = 0;
                                                                          }
                                                                          else
                                                                          {
                                                                            LOBYTE(v456) = 1;
                                                                            v4 = StringSd::_AddAcl(
                                                                                   (StringSd *)&v453,
                                                                                   L"D",
                                                                                   v191);
                                                                          }
                                                                          if ( v4 >= 0 )
                                                                          {
                                                                            v485 = 0LL;
                                                                            v6 = 1;
                                                                            if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                                                                    v453,
                                                                                    1u,
                                                                                    &v485,
                                                                                    0LL) )
                                                                            {
                                                                              v403 = GetLastError();
                                                                              v4 = v403;
                                                                              if ( v403 > 0 )
                                                                                v4 = (unsigned __int16)v403 | 0x80070000;
                                                                              if ( v4 < 0 )
                                                                              {
                                                                                LocalFree(v485);
                                                                                operator delete[](v191);
                                                                                operator delete[](v171);
                                                                                v387 = (WCHAR *)v453;
                                                                                goto LABEL_837;
                                                                              }
                                                                            }
                                                                            v192 = v485;
                                                                            v1 = this;
                                                                            v193 = *((_DWORD *)this + 1);
                                                                            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                            {
                                                                              WPP_SF_s(
                                                                                *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                                16LL,
                                                                                &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                "PENSERVICE_CreateEventInSession");
                                                                            }
                                                                            v478 = 0LL;
                                                                            v194 = _OpenSessionDirectory(v193);
                                                                            if ( v194 )
                                                                            {
                                                                              RtlInitUnicodeString(
                                                                                &v501,
                                                                                L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed");
                                                                              v494.Length = 48;
                                                                              v494.RootDirectory = v194;
                                                                              v494.Attributes = 0;
                                                                              v494.ObjectName = &v501;
                                                                              v494.SecurityDescriptor = v192;
                                                                              v494.SecurityQualityOfService = 0LL;
                                                                              v196 = NtCreateEvent(
                                                                                       &v478,
                                                                                       0x1F0003u,
                                                                                       &v494,
                                                                                       SynchronizationEvent,
                                                                                       0);
                                                                              if ( v196 < 0 )
                                                                              {
                                                                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                {
                                                                                  LODWORD(v438) = v196;
                                                                                  WPP_SF_sSd(
                                                                                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                                    17,
                                                                                    v197,
                                                                                    (unsigned int)"PENSERVICE_CreateEventInSession",
                                                                                    (__int64)L"{DFFDE213-8CB4-46a9-90EB-3D"
                                                                                              "A843AF66F9}-crashed",
                                                                                    v438,
                                                                                    Src);
                                                                                }
                                                                                v478 = 0LL;
                                                                              }
                                                                              NtClose(v194);
                                                                            }
                                                                            v198 = v478;
                                                                            if ( !v478 )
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
                                                                              v198 = OpenEventInSession(
                                                                                       v193,
                                                                                       L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
                                                                                       v195);
                                                                              v478 = v198;
                                                                            }
                                                                            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                            {
                                                                              WPP_SF_s(
                                                                                *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                                19LL,
                                                                                &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                "PENSERVICE_CreateEventInSession");
                                                                              v198 = v478;
                                                                            }
                                                                            *((_QWORD *)this + 7) = v198;
                                                                            if ( !v478 )
                                                                            {
                                                                              v404 = GetLastError();
                                                                              v4 = v404;
                                                                              if ( v404 > 0 )
                                                                                v4 = (unsigned __int16)v404 | 0x80070000;
                                                                              if ( v4 < 0 )
                                                                              {
                                                                                LocalFree(v485);
                                                                                operator delete[](v191);
                                                                                operator delete[](v171);
                                                                                v365 = (void *)v453;
                                                                                goto LABEL_728;
                                                                              }
                                                                            }
                                                                            LocalFree(v485);
                                                                            operator delete[](v191);
                                                                            operator delete[](v171);
                                                                            operator delete((void *)v453);
LABEL_387:
                                                                            if ( *((_QWORD *)v1 + 8) )
                                                                              goto LABEL_490;
                                                                            v457 = 0LL;
                                                                            v458 = 0;
                                                                            v460 = 0;
                                                                            v459 = 3;
                                                                            v199 = (WCHAR *)operator new(6uLL);
                                                                            v200 = v199;
                                                                            if ( v199 )
                                                                            {
                                                                              v201 = (WCHAR *)v457;
                                                                              if ( v457 )
                                                                              {
                                                                                memcpy_0(v199, v457, 2LL * v458);
                                                                                v201 = (WCHAR *)v457;
                                                                              }
                                                                              operator delete(v201);
                                                                              v457 = v200;
                                                                              v202 = (WCHAR *)&v200[v458];
                                                                              *(_DWORD *)v202 = *(_DWORD *)L"O:";
                                                                              v202[2] = aO[2];
                                                                              v458 += 2;
                                                                              if ( StringBuffer::Append(
                                                                                     (StringBuffer *)&v457,
                                                                                     L"SY") >= 0 )
                                                                              {
                                                                                v203 = v458;
                                                                                if ( 0x7FFFFFFF - v458 >= 3
                                                                                  && v459 <= 0x3FFFFFFF )
                                                                                {
                                                                                  v204 = v458 + 3;
                                                                                  if ( v458 + 3 <= v459 )
                                                                                  {
                                                                                    v206 = v457;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    if ( v204 <= 2 * v459 )
                                                                                      v204 = 2 * v459;
                                                                                    v459 = v204;
                                                                                    v205 = (WCHAR *)operator new(saturated_mul(v204, 2uLL));
                                                                                    v206 = v205;
                                                                                    if ( !v205 )
                                                                                      goto LABEL_987;
                                                                                    v207 = (WCHAR *)v457;
                                                                                    if ( v457 )
                                                                                    {
                                                                                      memcpy_0(v205, v457, 2LL * v458);
                                                                                      v207 = (WCHAR *)v457;
                                                                                    }
                                                                                    operator delete(v207);
                                                                                    v457 = v206;
                                                                                    v203 = v458;
                                                                                  }
                                                                                  v208 = (WCHAR *)&v206[v203];
                                                                                  *(_DWORD *)v208 = *(_DWORD *)L"G:";
                                                                                  v208[2] = aG[2];
                                                                                  v458 += 2;
                                                                                  if ( StringBuffer::Append(
                                                                                         (StringBuffer *)&v457,
                                                                                         L"SY") >= 0 )
                                                                                  {
                                                                                    v209 = operator new(0x16uLL);
                                                                                    *(_DWORD *)v209 = 7864368;
                                                                                    v209[10] = 0;
                                                                                    v209[9] = a0123456789abcd[3];
                                                                                    v209[8] = a0123456789abcd[0];
                                                                                    v209[7] = a0123456789abcd[0];
                                                                                    v209[6] = a0123456789abcd[0];
                                                                                    v209[5] = a0123456789abcd[15];
                                                                                    v209[4] = a0123456789abcd[1];
                                                                                    v209[3] = a0123456789abcd[0];
                                                                                    v209[2] = a0123456789abcd[0];
                                                                                    v469 = v209;
                                                                                    v210 = -1LL;
                                                                                    do
                                                                                      ++v210;
                                                                                    while ( v209[v210] );
                                                                                    v470 = v210;
                                                                                    v471 = v210;
                                                                                    Src = 0LL;
                                                                                    v440 = 0;
                                                                                    v441 = 2;
                                                                                    v211 = operator new(4uLL);
                                                                                    if ( !v211 )
                                                                                      goto LABEL_943;
                                                                                    operator delete(0LL);
                                                                                    Src = v211;
                                                                                    *v211 = *(_DWORD *)L"(";
                                                                                    v6 = 1;
                                                                                    v440 = 1;
                                                                                    if ( StringBuffer::Append(
                                                                                           (StringBuffer *)&Src,
                                                                                           L"A") < 0 )
                                                                                    {
                                                                                      StringSd::~StringSd((StringSd *)&Src);
LABEL_944:
                                                                                      v224 = 0LL;
LABEL_432:
                                                                                      operator delete(v209);
                                                                                      Src = v224;
                                                                                      if ( !v224 )
                                                                                      {
                                                                                        v4 = -2147024882;
                                                                                        operator delete[](0LL);
                                                                                        v387 = (WCHAR *)v457;
                                                                                        goto LABEL_837;
                                                                                      }
                                                                                      if ( (_BYTE)v460 )
                                                                                      {
                                                                                        v4 = StringSd::_AddAcl(
                                                                                               (StringSd *)&v457,
                                                                                               0LL,
                                                                                               (const unsigned __int16 *)v224);
                                                                                        goto LABEL_441;
                                                                                      }
                                                                                      LOBYTE(v460) = 1;
                                                                                      if ( StringBuffer::Append(
                                                                                             (StringBuffer *)&v457,
                                                                                             L"D") >= 0 )
                                                                                      {
                                                                                        v225 = v458;
                                                                                        if ( 0x7FFFFFFF - v458 >= 2
                                                                                          && v459 <= 0x3FFFFFFF )
                                                                                        {
                                                                                          v226 = v458 + 2;
                                                                                          if ( v458 + 2 <= v459 )
                                                                                          {
                                                                                            v227 = v457;
                                                                                            goto LABEL_439;
                                                                                          }
                                                                                          if ( v226 <= 2 * v459 )
                                                                                            v226 = 2 * v459;
                                                                                          v459 = v226;
                                                                                          v408 = (WCHAR *)operator new(saturated_mul(v226, 2uLL));
                                                                                          v227 = v408;
                                                                                          if ( v408 )
                                                                                          {
                                                                                            v409 = (WCHAR *)v457;
                                                                                            if ( v457 )
                                                                                            {
                                                                                              memcpy_0(
                                                                                                v408,
                                                                                                v457,
                                                                                                2LL * v458);
                                                                                              v409 = (WCHAR *)v457;
                                                                                            }
                                                                                            operator delete(v409);
                                                                                            v457 = v227;
                                                                                            v225 = v458;
LABEL_439:
                                                                                            *(_DWORD *)&v227[v225] = *(_DWORD *)L":";
                                                                                            ++v458;
                                                                                            if ( StringBuffer::Append(
                                                                                                   (StringBuffer *)&v457,
                                                                                                   (const unsigned __int16 *)v224) >= 0 )
                                                                                            {
                                                                                              v4 = 0;
                                                                                              goto LABEL_441;
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                      v4 = -2147467259;
LABEL_441:
                                                                                      if ( v4 < 0 )
                                                                                      {
                                                                                        operator delete[](v224);
                                                                                        v387 = (WCHAR *)v457;
                                                                                        goto LABEL_837;
                                                                                      }
                                                                                      v228 = (const unsigned __int16 *)StringSid;
                                                                                      v229 = operator new(0x16uLL);
                                                                                      *(_DWORD *)v229 = 7864368;
                                                                                      v229[10] = 0;
                                                                                      v229[9] = a0123456789abcd[2];
                                                                                      v229[8] = a0123456789abcd[0];
                                                                                      v229[7] = a0123456789abcd[0];
                                                                                      v229[6] = a0123456789abcd[0];
                                                                                      v229[5] = a0123456789abcd[0];
                                                                                      v229[4] = a0123456789abcd[0];
                                                                                      v229[3] = a0123456789abcd[0];
                                                                                      v229[2] = a0123456789abcd[0];
                                                                                      v469 = v229;
                                                                                      v230 = -1LL;
                                                                                      do
                                                                                        ++v230;
                                                                                      while ( v229[v230] );
                                                                                      v470 = v230;
                                                                                      v471 = v230;
                                                                                      if ( !v228 )
                                                                                        goto LABEL_964;
                                                                                      v442 = 0LL;
                                                                                      v443 = 0;
                                                                                      v444 = 2;
                                                                                      v231 = (unsigned __int16 *)operator new(4uLL);
                                                                                      if ( v231 )
                                                                                      {
                                                                                        operator delete(0LL);
                                                                                        v442 = v231;
                                                                                        *(_DWORD *)v231 = *(_DWORD *)L"(";
                                                                                        v443 = 1;
                                                                                        if ( StringBuffer::Append(
                                                                                               (StringBuffer *)&v442,
                                                                                               L"A") >= 0 )
                                                                                        {
                                                                                          v232 = v443;
                                                                                          if ( 0x7FFFFFFF - v443 >= 3
                                                                                            && v444 <= 0x3FFFFFFF )
                                                                                          {
                                                                                            if ( v443 + 3 <= v444 )
                                                                                            {
                                                                                              v235 = v442;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v233 = 2 * v444;
                                                                                              if ( v443 + 3 > 2 * v444 )
                                                                                                v233 = v443 + 3;
                                                                                              v444 = v233;
                                                                                              v234 = (unsigned __int16 *)operator new(saturated_mul(v233, 2uLL));
                                                                                              v235 = v234;
                                                                                              if ( !v234 )
                                                                                                goto LABEL_963;
                                                                                              v236 = v442;
                                                                                              if ( v442 )
                                                                                                memcpy_0(
                                                                                                  v234,
                                                                                                  v442,
                                                                                                  2 * v232);
                                                                                              operator delete(v236);
                                                                                              v442 = v235;
                                                                                            }
                                                                                            v237 = &v235[v232];
                                                                                            *(_DWORD *)v237 = *(_DWORD *)L";;";
                                                                                            v237[2] = asc_18002C82C[2];
                                                                                            v443 = v232 + 2;
                                                                                            if ( StringBuffer::Append(
                                                                                                   (StringBuffer *)&v442,
                                                                                                   v229) >= 0 )
                                                                                            {
                                                                                              v238 = v443;
                                                                                              if ( 0x7FFFFFFF - v443 >= 4
                                                                                                && v444 <= 0x3FFFFFFF )
                                                                                              {
                                                                                                if ( v443 + 4 <= v444 )
                                                                                                {
                                                                                                  v241 = v442;
                                                                                                  goto LABEL_466;
                                                                                                }
                                                                                                v239 = 2 * v444;
                                                                                                if ( v443 + 4 > 2 * v444 )
                                                                                                  v239 = v443 + 4;
                                                                                                v444 = v239;
                                                                                                v240 = (unsigned __int16 *)operator new(saturated_mul(v239, 2uLL));
                                                                                                v241 = v240;
                                                                                                if ( v240 )
                                                                                                {
                                                                                                  v242 = v442;
                                                                                                  if ( v442 )
                                                                                                    memcpy_0(v240, v442, 2 * v238);
                                                                                                  operator delete(v242);
                                                                                                  v442 = v241;
LABEL_466:
                                                                                                  *(_QWORD *)&v241[v238] = *(_QWORD *)L";;;";
                                                                                                  v443 = v238 + 3;
                                                                                                  if ( StringBuffer::Append((StringBuffer *)&v442, v228) >= 0 )
                                                                                                  {
                                                                                                    v243 = v443;
                                                                                                    if ( 0x7FFFFFFF - v443 >= 2 && v444 <= 0x3FFFFFFF )
                                                                                                    {
                                                                                                      if ( v443 + 2 <= v444 )
                                                                                                      {
                                                                                                        v244 = v442;
LABEL_471:
                                                                                                        *(_DWORD *)&v244[v243] = *(_DWORD *)L")";
                                                                                                        operator delete(0LL);
                                                                                                        goto LABEL_472;
                                                                                                      }
                                                                                                      v410 = 2 * v444;
                                                                                                      if ( v443 + 2 > 2 * v444 )
                                                                                                        v410 = v443 + 2;
                                                                                                      v444 = v410;
                                                                                                      v411 = (unsigned __int16 *)operator new(saturated_mul(v410, 2uLL));
                                                                                                      v244 = v411;
                                                                                                      if ( v411 )
                                                                                                      {
                                                                                                        v412 = v442;
                                                                                                        if ( v442 )
                                                                                                          memcpy_0(v411, v442, 2 * v243);
                                                                                                        operator delete(v412);
                                                                                                        goto LABEL_471;
                                                                                                      }
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
LABEL_963:
                                                                                      StringSd::~StringSd((StringSd *)&v442);
LABEL_964:
                                                                                      v244 = 0LL;
LABEL_472:
                                                                                      operator delete(v229);
                                                                                      v442 = v244;
                                                                                      if ( v244 )
                                                                                      {
                                                                                        if ( (_BYTE)v460 )
                                                                                        {
                                                                                          if ( StringBuffer::Append(
                                                                                                 (StringBuffer *)&v457,
                                                                                                 v244) < 0 )
                                                                                            v4 = -2147467259;
                                                                                          else
                                                                                            v4 = 0;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          LOBYTE(v460) = 1;
                                                                                          v4 = StringSd::_AddAcl(
                                                                                                 (StringSd *)&v457,
                                                                                                 L"D",
                                                                                                 v244);
                                                                                        }
                                                                                        if ( v4 >= 0 )
                                                                                        {
                                                                                          v486 = 0LL;
                                                                                          v6 = 1;
                                                                                          if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                                                                                  v457,
                                                                                                  1u,
                                                                                                  &v486,
                                                                                                  0LL) )
                                                                                          {
                                                                                            v414 = GetLastError();
                                                                                            v4 = v414;
                                                                                            if ( v414 > 0 )
                                                                                              v4 = (unsigned __int16)v414 | 0x80070000;
                                                                                            if ( v4 < 0 )
                                                                                            {
                                                                                              LocalFree(v486);
                                                                                              operator delete[](v244);
                                                                                              operator delete[](v224);
                                                                                              v387 = (WCHAR *)v457;
                                                                                              goto LABEL_837;
                                                                                            }
                                                                                          }
                                                                                          v245 = v486;
                                                                                          v1 = this;
                                                                                          v246 = *((_DWORD *)this + 1);
                                                                                          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                            && (*((_BYTE *)WPP_GLOBAL_Control
                                                                                                + 28) & 0x10) != 0 )
                                                                                          {
                                                                                            WPP_SF_s(
                                                                                              *((_QWORD *)WPP_GLOBAL_Control
                                                                                              + 2),
                                                                                              16LL,
                                                                                              &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                              "PENSERVICE_CreateEventInSession");
                                                                                          }
                                                                                          v479 = 0LL;
                                                                                          v247 = _OpenSessionDirectory(v246);
                                                                                          if ( v247 )
                                                                                          {
                                                                                            RtlInitUnicodeString(
                                                                                              &v502,
                                                                                              L"{DFFDE213-8CB4-46a9-90EB-3"
                                                                                               "DA843AF66F9}-digitizer");
                                                                                            v495.Length = 48;
                                                                                            v495.RootDirectory = v247;
                                                                                            v495.Attributes = 0;
                                                                                            v495.ObjectName = &v502;
                                                                                            v495.SecurityDescriptor = v245;
                                                                                            v495.SecurityQualityOfService = 0LL;
                                                                                            v249 = NtCreateEvent(
                                                                                                     &v479,
                                                                                                     0x1F0003u,
                                                                                                     &v495,
                                                                                                     SynchronizationEvent,
                                                                                                     0);
                                                                                            if ( v249 < 0 )
                                                                                            {
                                                                                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                              {
                                                                                                LODWORD(v438) = v249;
                                                                                                WPP_SF_sSd(
                                                                                                  *((_QWORD *)WPP_GLOBAL_Control
                                                                                                  + 2),
                                                                                                  17,
                                                                                                  v250,
                                                                                                  (unsigned int)"PENSERVICE_CreateEventInSession",
                                                                                                  (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer",
                                                                                                  v438,
                                                                                                  Src);
                                                                                              }
                                                                                              v479 = 0LL;
                                                                                            }
                                                                                            NtClose(v247);
                                                                                          }
                                                                                          v251 = v479;
                                                                                          if ( !v479 )
                                                                                          {
                                                                                            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                              && (*((_BYTE *)WPP_GLOBAL_Control
                                                                                                  + 28) & 4) != 0 )
                                                                                            {
                                                                                              WPP_SF_s(
                                                                                                *((_QWORD *)WPP_GLOBAL_Control
                                                                                                + 2),
                                                                                                18LL,
                                                                                                &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                                "PENSERVICE_CreateEventInSession");
                                                                                            }
                                                                                            v251 = OpenEventInSession(
                                                                                                     v246,
                                                                                                     L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer",
                                                                                                     v248);
                                                                                            v479 = v251;
                                                                                          }
                                                                                          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                                                                                            && (*((_BYTE *)WPP_GLOBAL_Control
                                                                                                + 28) & 0x10) != 0 )
                                                                                          {
                                                                                            WPP_SF_s(
                                                                                              *((_QWORD *)WPP_GLOBAL_Control
                                                                                              + 2),
                                                                                              19LL,
                                                                                              &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
                                                                                              "PENSERVICE_CreateEventInSession");
                                                                                            v251 = v479;
                                                                                          }
                                                                                          *((_QWORD *)this + 8) = v251;
                                                                                          if ( !v479 )
                                                                                          {
                                                                                            v415 = GetLastError();
                                                                                            v4 = v415;
                                                                                            if ( v415 > 0 )
                                                                                              v4 = (unsigned __int16)v415 | 0x80070000;
                                                                                            if ( v4 < 0 )
                                                                                            {
                                                                                              LocalFree(v486);
                                                                                              operator delete[](v244);
                                                                                              operator delete[](v224);
                                                                                              v365 = (void *)v457;
                                                                                              goto LABEL_728;
                                                                                            }
                                                                                          }
                                                                                          LocalFree(v486);
                                                                                          operator delete[](v244);
                                                                                          operator delete[](v224);
                                                                                          operator delete((void *)v457);
LABEL_490:
                                                                                          if ( *((_QWORD *)v1 + 9) )
                                                                                            goto LABEL_593;
                                                                                          v461 = 0LL;
                                                                                          v462 = 0;
                                                                                          v464 = 0;
                                                                                          v463 = 3;
                                                                                          v252 = (WCHAR *)operator new(6uLL);
                                                                                          v253 = v252;
                                                                                          if ( v252 )
                                                                                          {
                                                                                            v254 = (WCHAR *)v461;
                                                                                            if ( v461 )
                                                                                            {
                                                                                              memcpy_0(
                                                                                                v252,
                                                                                                v461,
                                                                                                2LL * v462);
                                                                                              v254 = (WCHAR *)v461;
                                                                                            }
                                                                                            operator delete(v254);
                                                                                            v461 = v253;
                                                                                            v255 = (WCHAR *)&v253[v462];
                                                                                            *(_DWORD *)v255 = *(_DWORD *)L"O:";
                                                                                            v255[2] = aO[2];
                                                                                            v462 += 2;
                                                                                            if ( StringBuffer::Append(
                                                                                                   (StringBuffer *)&v461,
                                                                                                   L"SY") >= 0 )
                                                                                            {
                                                                                              v256 = v462;
                                                                                              if ( 0x7FFFFFFF - v462 >= 3
                                                                                                && v463 <= 0x3FFFFFFF )
                                                                                              {
                                                                                                v257 = v462 + 3;
                                                                                                if ( v462 + 3 <= v463 )
                                                                                                {
                                                                                                  v259 = v461;
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                  if ( v257 <= 2 * v463 )
                                                                                                    v257 = 2 * v463;
                                                                                                  v463 = v257;
                                                                                                  v258 = (WCHAR *)operator new(saturated_mul(v257, 2uLL));
                                                                                                  v259 = v258;
                                                                                                  if ( !v258 )
                                                                                                    goto LABEL_1043;
                                                                                                  v260 = (WCHAR *)v461;
                                                                                                  if ( v461 )
                                                                                                  {
                                                                                                    memcpy_0(v258, v461, 2LL * v462);
                                                                                                    v260 = (WCHAR *)v461;
                                                                                                  }
                                                                                                  operator delete(v260);
                                                                                                  v461 = v259;
                                                                                                  v256 = v462;
                                                                                                }
                                                                                                v261 = (WCHAR *)&v259[v256];
                                                                                                *(_DWORD *)v261 = *(_DWORD *)L"G:";
                                                                                                v261[2] = aG[2];
                                                                                                v462 += 2;
                                                                                                if ( StringBuffer::Append((StringBuffer *)&v461, L"SY") >= 0 )
                                                                                                {
                                                                                                  v262 = operator new(0x16uLL);
                                                                                                  *(_DWORD *)v262 = 7864368;
                                                                                                  v262[10] = 0;
                                                                                                  v262[9] = a0123456789abcd[3];
                                                                                                  v262[8] = a0123456789abcd[0];
                                                                                                  v262[7] = a0123456789abcd[0];
                                                                                                  v262[6] = a0123456789abcd[0];
                                                                                                  v262[5] = a0123456789abcd[15];
                                                                                                  v262[4] = a0123456789abcd[1];
                                                                                                  v262[3] = a0123456789abcd[0];
                                                                                                  v262[2] = a0123456789abcd[0];
                                                                                                  v469 = v262;
                                                                                                  v263 = -1LL;
                                                                                                  do
                                                                                                    ++v263;
                                                                                                  while ( v262[v263] );
                                                                                                  v470 = v263;
                                                                                                  v471 = v263;
                                                                                                  Src = 0LL;
                                                                                                  v440 = 0;
                                                                                                  v441 = 2;
                                                                                                  v264 = operator new(4uLL);
                                                                                                  if ( !v264 )
                                                                                                    goto LABEL_999;
                                                                                                  operator delete(0LL);
                                                                                                  Src = v264;
                                                                                                  *v264 = *(_DWORD *)L"(";
                                                                                                  v6 = 1;
                                                                                                  v440 = 1;
                                                                                                  if ( StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                                                                  {
                                                                                                    StringSd::~StringSd((StringSd *)&Src);
LABEL_1000:
                                                                                                    v277 = 0LL;
LABEL_535:
                                                                                                    operator delete(v262);
                                                                                                    Src = v277;
                                                                                                    if ( !v277 )
                                                                                                    {
                                                                                                      v4 = -2147024882;
                                                                                                      operator delete[](0LL);
                                                                                                      v387 = (WCHAR *)v461;
                                                                                                      goto LABEL_837;
                                                                                                    }
                                                                                                    if ( (_BYTE)v464 )
                                                                                                    {
                                                                                                      v4 = StringSd::_AddAcl((StringSd *)&v461, 0LL, (const unsigned __int16 *)v277);
                                                                                                      goto LABEL_544;
                                                                                                    }
                                                                                                    LOBYTE(v464) = 1;
                                                                                                    if ( StringBuffer::Append((StringBuffer *)&v461, L"D") >= 0 )
                                                                                                    {
                                                                                                      v278 = v462;
                                                                                                      if ( 0x7FFFFFFF - v462 >= 2 && v463 <= 0x3FFFFFFF )
                                                                                                      {
                                                                                                        v279 = v462 + 2;
                                                                                                        if ( v462 + 2 <= v463 )
                                                                                                        {
                                                                                                          v280 = v461;
                                                                                                          goto LABEL_542;
                                                                                                        }
                                                                                                        if ( v279 <= 2 * v463 )
                                                                                                          v279 = 2 * v463;
                                                                                                        v463 = v279;
                                                                                                        v419 = (WCHAR *)operator new(saturated_mul(v279, 2uLL));
                                                                                                        v280 = v419;
                                                                                                        if ( v419 )
                                                                                                        {
                                                                                                          v420 = (WCHAR *)v461;
                                                                                                          if ( v461 )
                                                                                                          {
                                                                                                            memcpy_0(v419, v461, 2LL * v462);
                                                                                                            v420 = (WCHAR *)v461;
                                                                                                          }
                                                                                                          operator delete(v420);
                                                                                                          v461 = v280;
                                                                                                          v278 = v462;
LABEL_542:
                                                                                                          *(_DWORD *)&v280[v278] = *(_DWORD *)L":";
                                                                                                          ++v462;
                                                                                                          if ( StringBuffer::Append((StringBuffer *)&v461, (const unsigned __int16 *)v277) >= 0 )
                                                                                                          {
                                                                                                            v4 = 0;
                                                                                                            goto LABEL_544;
                                                                                                          }
                                                                                                        }
                                                                                                      }
                                                                                                    }
                                                                                                    v4 = -2147467259;
LABEL_544:
                                                                                                    if ( v4 < 0 )
                                                                                                    {
                                                                                                      operator delete[](v277);
                                                                                                      v387 = (WCHAR *)v461;
                                                                                                      goto LABEL_837;
                                                                                                    }
                                                                                                    v281 = (const unsigned __int16 *)StringSid;
                                                                                                    v282 = operator new(0x16uLL);
                                                                                                    *(_DWORD *)v282 = 7864368;
                                                                                                    v282[10] = 0;
                                                                                                    v282[9] = a0123456789abcd[2];
                                                                                                    v282[8] = a0123456789abcd[0];
                                                                                                    v282[7] = a0123456789abcd[0];
                                                                                                    v282[6] = a0123456789abcd[0];
                                                                                                    v282[5] = a0123456789abcd[0];
                                                                                                    v282[4] = a0123456789abcd[0];
                                                                                                    v282[3] = a0123456789abcd[0];
                                                                                                    v282[2] = a0123456789abcd[0];
                                                                                                    v469 = v282;
                                                                                                    v283 = -1LL;
                                                                                                    do
                                                                                                      ++v283;
                                                                                                    while ( v282[v283] );
                                                                                                    v470 = v283;
                                                                                                    v471 = v283;
                                                                                                    if ( !v281 )
                                                                                                      goto LABEL_1020;
                                                                                                    v442 = 0LL;
                                                                                                    v443 = 0;
                                                                                                    v444 = 2;
                                                                                                    v284 = (unsigned __int16 *)operator new(4uLL);
                                                                                                    if ( v284 )
                                                                                                    {
                                                                                                      operator delete(0LL);
                                                                                                      v442 = v284;
                                                                                                      *(_DWORD *)v284 = *(_DWORD *)L"(";
                                                                                                      v443 = 1;
                                                                                                      if ( StringBuffer::Append((StringBuffer *)&v442, L"A") >= 0 )
                                                                                                      {
                                                                                                        v285 = v443;
                                                                                                        if ( 0x7FFFFFFF - v443 >= 3 && v444 <= 0x3FFFFFFF )
                                                                                                        {
                                                                                                          if ( v443 + 3 <= v444 )
                                                                                                          {
                                                                                                            v288 = v442;
                                                                                                          }
                                                                                                          else
                                                                                                          {
                                                                                                            v286 = 2 * v444;
                                                                                                            if ( v443 + 3 > 2 * v444 )
                                                                                                              v286 = v443 + 3;
                                                                                                            v444 = v286;
                                                                                                            v287 = (unsigned __int16 *)operator new(saturated_mul(v286, 2uLL));
                                                                                                            v288 = v287;
                                                                                                            if ( !v287 )
                                                                                                              goto LABEL_1019;
                                                                                                            v289 = v442;
                                                                                                            if ( v442 )
                                                                                                              memcpy_0(v287, v442, 2 * v285);
                                                                                                            operator delete(v289);
                                                                                                            v442 = v288;
                                                                                                          }
                                                                                                          v290 = &v288[v285];
                                                                                                          *(_DWORD *)v290 = *(_DWORD *)L";;";
                                                                                                          v290[2] = asc_18002C82C[2];
                                                                                                          v443 = v285 + 2;
                                                                                                          if ( StringBuffer::Append((StringBuffer *)&v442, v282) >= 0 )
                                                                                                          {
                                                                                                            v291 = v443;
                                                                                                            if ( 0x7FFFFFFF - v443 >= 4 && v444 <= 0x3FFFFFFF )
                                                                                                            {
                                                                                                              if ( v443 + 4 <= v444 )
                                                                                                              {
                                                                                                                v294 = v442;
                                                                                                                goto LABEL_569;
                                                                                                              }
                                                                                                              v292 = 2 * v444;
                                                                                                              if ( v443 + 4 > 2 * v444 )
                                                                                                                v292 = v443 + 4;
                                                                                                              v444 = v292;
                                                                                                              v293 = (unsigned __int16 *)operator new(saturated_mul(v292, 2uLL));
                                                                                                              v294 = v293;
                                                                                                              if ( v293 )
                                                                                                              {
                                                                                                                v295 = v442;
                                                                                                                if ( v442 )
                                                                                                                  memcpy_0(v293, v442, 2 * v291);
                                                                                                                operator delete(v295);
                                                                                                                v442 = v294;
LABEL_569:
                                                                                                                *(_QWORD *)&v294[v291] = *(_QWORD *)L";;;";
                                                                                                                v443 = v291 + 3;
                                                                                                                if ( StringBuffer::Append((StringBuffer *)&v442, v281) >= 0 )
                                                                                                                {
                                                                                                                  v296 = v443;
                                                                                                                  if ( 0x7FFFFFFF - v443 >= 2 && v444 <= 0x3FFFFFFF )
                                                                                                                  {
                                                                                                                    if ( v443 + 2 <= v444 )
                                                                                                                    {
                                                                                                                      v297 = v442;
LABEL_574:
                                                                                                                      *(_DWORD *)&v297[v296] = *(_DWORD *)L")";
                                                                                                                      operator delete(0LL);
LABEL_575:
                                                                                                                      operator delete(v282);
                                                                                                                      v442 = v297;
                                                                                                                      if ( v297 )
                                                                                                                      {
                                                                                                                        if ( (_BYTE)v464 )
                                                                                                                        {
                                                                                                                          if ( StringBuffer::Append((StringBuffer *)&v461, v297) < 0 )
                                                                                                                            v4 = -2147467259;
                                                                                                                          else
                                                                                                                            v4 = 0;
                                                                                                                        }
                                                                                                                        else
                                                                                                                        {
                                                                                                                          LOBYTE(v464) = 1;
                                                                                                                          v4 = StringSd::_AddAcl((StringSd *)&v461, L"D", v297);
                                                                                                                        }
                                                                                                                        if ( v4 >= 0 )
                                                                                                                        {
                                                                                                                          v487 = 0LL;
                                                                                                                          v6 = 1;
                                                                                                                          if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v461, 1u, &v487, 0LL) )
                                                                                                                          {
                                                                                                                            v425 = GetLastError();
                                                                                                                            v4 = v425;
                                                                                                                            if ( v425 > 0 )
                                                                                                                              v4 = (unsigned __int16)v425 | 0x80070000;
                                                                                                                            if ( v4 < 0 )
                                                                                                                            {
                                                                                                                              LocalFree(v487);
                                                                                                                              operator delete[](v297);
                                                                                                                              operator delete[](v277);
                                                                                                                              v387 = (WCHAR *)v461;
                                                                                                                              goto LABEL_837;
                                                                                                                            }
                                                                                                                          }
                                                                                                                          v298 = v487;
                                                                                                                          v1 = this;
                                                                                                                          v299 = *((_DWORD *)this + 1);
                                                                                                                          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                            WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                          v480 = 0LL;
                                                                                                                          v300 = _OpenSessionDirectory(v299);
                                                                                                                          if ( v300 )
                                                                                                                          {
                                                                                                                            RtlInitUnicodeString(&v503, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer");
                                                                                                                            v496.Length = 48;
                                                                                                                            v496.RootDirectory = v300;
                                                                                                                            v496.Attributes = 0;
                                                                                                                            v496.ObjectName = &v503;
                                                                                                                            v496.SecurityDescriptor = v298;
                                                                                                                            v496.SecurityQualityOfService = 0LL;
                                                                                                                            v302 = NtCreateEvent(&v480, 0x1F0003u, &v496, SynchronizationEvent, 0);
                                                                                                                            if ( v302 < 0 )
                                                                                                                            {
                                                                                                                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                              {
                                                                                                                                LODWORD(v438) = v302;
                                                                                                                                WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v303, (unsigned int)"PENSERVICE_CreateEventInSession", (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer", v438, Src);
                                                                                                                              }
                                                                                                                              v480 = 0LL;
                                                                                                                            }
                                                                                                                            NtClose(v300);
                                                                                                                          }
                                                                                                                          v304 = v480;
                                                                                                                          if ( !v480 )
                                                                                                                          {
                                                                                                                            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                              WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                            v304 = OpenEventInSession(v299, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer", v301);
                                                                                                                            v480 = v304;
                                                                                                                          }
                                                                                                                          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                          {
                                                                                                                            WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                            v304 = v480;
                                                                                                                          }
                                                                                                                          *((_QWORD *)this + 9) = v304;
                                                                                                                          if ( !v480 )
                                                                                                                          {
                                                                                                                            v426 = GetLastError();
                                                                                                                            v4 = v426;
                                                                                                                            if ( v426 > 0 )
                                                                                                                              v4 = (unsigned __int16)v426 | 0x80070000;
                                                                                                                            if ( v4 < 0 )
                                                                                                                            {
                                                                                                                              LocalFree(v487);
                                                                                                                              operator delete[](v297);
                                                                                                                              operator delete[](v277);
                                                                                                                              v365 = (void *)v461;
                                                                                                                              goto LABEL_728;
                                                                                                                            }
                                                                                                                          }
                                                                                                                          LocalFree(v487);
                                                                                                                          operator delete[](v297);
                                                                                                                          operator delete[](v277);
                                                                                                                          operator delete((void *)v461);
LABEL_593:
                                                                                                                          if ( *((_QWORD *)v1 + 10) )
                                                                                                                            goto LABEL_696;
                                                                                                                          v465 = 0LL;
                                                                                                                          v466 = 0;
                                                                                                                          v468 = 0;
                                                                                                                          v467 = 3;
                                                                                                                          v305 = (WCHAR *)operator new(6uLL);
                                                                                                                          v306 = v305;
                                                                                                                          if ( v305 )
                                                                                                                          {
                                                                                                                            v307 = (WCHAR *)v465;
                                                                                                                            if ( v465 )
                                                                                                                            {
                                                                                                                              memcpy_0(v305, v465, 2LL * v466);
                                                                                                                              v307 = (WCHAR *)v465;
                                                                                                                            }
                                                                                                                            operator delete(v307);
                                                                                                                            v465 = v306;
                                                                                                                            v308 = (WCHAR *)&v306[v466];
                                                                                                                            *(_DWORD *)v308 = *(_DWORD *)L"O:";
                                                                                                                            v308[2] = aO[2];
                                                                                                                            v466 += 2;
                                                                                                                            if ( StringBuffer::Append((StringBuffer *)&v465, L"SY") >= 0 )
                                                                                                                            {
                                                                                                                              v309 = v466;
                                                                                                                              if ( 0x7FFFFFFF - v466 >= 3 && v467 <= 0x3FFFFFFF )
                                                                                                                              {
                                                                                                                                v310 = v466 + 3;
                                                                                                                                if ( v466 + 3 <= v467 )
                                                                                                                                {
                                                                                                                                  v312 = v465;
                                                                                                                                  goto LABEL_607;
                                                                                                                                }
                                                                                                                                if ( v310 <= 2 * v467 )
                                                                                                                                  v310 = 2 * v467;
                                                                                                                                v467 = v310;
                                                                                                                                v311 = (WCHAR *)operator new(saturated_mul(v310, 2uLL));
                                                                                                                                v312 = v311;
                                                                                                                                if ( v311 )
                                                                                                                                {
                                                                                                                                  v313 = (WCHAR *)v465;
                                                                                                                                  if ( v465 )
                                                                                                                                  {
                                                                                                                                    memcpy_0(v311, v465, 2LL * v466);
                                                                                                                                    v313 = (WCHAR *)v465;
                                                                                                                                  }
                                                                                                                                  operator delete(v313);
                                                                                                                                  v465 = v312;
                                                                                                                                  v309 = v466;
LABEL_607:
                                                                                                                                  v314 = (WCHAR *)&v312[v309];
                                                                                                                                  *(_DWORD *)v314 = *(_DWORD *)L"G:";
                                                                                                                                  v314[2] = aG[2];
                                                                                                                                  v466 += 2;
                                                                                                                                  if ( StringBuffer::Append((StringBuffer *)&v465, L"SY") >= 0 )
                                                                                                                                  {
                                                                                                                                    v315 = operator new(0x16uLL);
                                                                                                                                    *(_DWORD *)v315 = 7864368;
                                                                                                                                    v315[10] = 0;
                                                                                                                                    v315[9] = a0123456789abcd[3];
                                                                                                                                    v315[8] = a0123456789abcd[0];
                                                                                                                                    v315[7] = a0123456789abcd[0];
                                                                                                                                    v315[6] = a0123456789abcd[0];
                                                                                                                                    v315[5] = a0123456789abcd[15];
                                                                                                                                    v315[4] = a0123456789abcd[1];
                                                                                                                                    v315[3] = a0123456789abcd[0];
                                                                                                                                    v315[2] = a0123456789abcd[0];
                                                                                                                                    v469 = v315;
                                                                                                                                    v316 = -1LL;
                                                                                                                                    do
                                                                                                                                      ++v316;
                                                                                                                                    while ( v315[v316] );
                                                                                                                                    v470 = v316;
                                                                                                                                    v471 = v316;
                                                                                                                                    Src = 0LL;
                                                                                                                                    v440 = 0;
                                                                                                                                    v441 = 2;
                                                                                                                                    v317 = operator new(4uLL);
                                                                                                                                    if ( !v317 )
                                                                                                                                      goto LABEL_1055;
                                                                                                                                    operator delete(0LL);
                                                                                                                                    Src = v317;
                                                                                                                                    *v317 = *(_DWORD *)L"(";
                                                                                                                                    v6 = 1;
                                                                                                                                    v440 = 1;
                                                                                                                                    if ( StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                                                                                                    {
                                                                                                                                      StringSd::~StringSd((StringSd *)&Src);
LABEL_1056:
                                                                                                                                      v331 = 0LL;
                                                                                                                                      v330 = 0LL;
LABEL_638:
                                                                                                                                      operator delete(v315);
                                                                                                                                      Src = v330;
                                                                                                                                      if ( !v330 )
                                                                                                                                      {
                                                                                                                                        v4 = -2147024882;
                                                                                                                                        operator delete[](0LL);
                                                                                                                                        v387 = (WCHAR *)v465;
                                                                                                                                        goto LABEL_837;
                                                                                                                                      }
                                                                                                                                      if ( (_BYTE)v468 )
                                                                                                                                      {
                                                                                                                                        v4 = StringSd::_AddAcl((StringSd *)&v465, 0LL, (const unsigned __int16 *)v330);
                                                                                                                                        goto LABEL_647;
                                                                                                                                      }
                                                                                                                                      LOBYTE(v468) = 1;
                                                                                                                                      if ( StringBuffer::Append((StringBuffer *)&v465, L"D") >= 0 )
                                                                                                                                      {
                                                                                                                                        v332 = v466;
                                                                                                                                        if ( 0x7FFFFFFF - v466 >= 2 && v467 <= 0x3FFFFFFF )
                                                                                                                                        {
                                                                                                                                          v333 = v466 + 2;
                                                                                                                                          if ( v466 + 2 <= v467 )
                                                                                                                                          {
                                                                                                                                            v334 = v465;
                                                                                                                                            goto LABEL_645;
                                                                                                                                          }
                                                                                                                                          if ( v333 <= 2 * v467 )
                                                                                                                                            v333 = 2 * v467;
                                                                                                                                          v467 = v333;
                                                                                                                                          v430 = (WCHAR *)operator new(saturated_mul(v333, 2uLL));
                                                                                                                                          v334 = v430;
                                                                                                                                          if ( v430 )
                                                                                                                                          {
                                                                                                                                            v431 = (WCHAR *)v465;
                                                                                                                                            if ( v465 )
                                                                                                                                            {
                                                                                                                                              memcpy_0(v430, v465, 2LL * v466);
                                                                                                                                              v431 = (WCHAR *)v465;
                                                                                                                                            }
                                                                                                                                            operator delete(v431);
                                                                                                                                            v465 = v334;
                                                                                                                                            v332 = v466;
LABEL_645:
                                                                                                                                            *(_DWORD *)&v334[v332] = *(_DWORD *)L":";
                                                                                                                                            ++v466;
                                                                                                                                            if ( StringBuffer::Append((StringBuffer *)&v465, (const unsigned __int16 *)v330) >= 0 )
                                                                                                                                            {
                                                                                                                                              v4 = 0;
                                                                                                                                              goto LABEL_647;
                                                                                                                                            }
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                      v4 = -2147467259;
LABEL_647:
                                                                                                                                      if ( v4 < 0 )
                                                                                                                                      {
                                                                                                                                        operator delete[](v330);
                                                                                                                                        v387 = (WCHAR *)v465;
                                                                                                                                        goto LABEL_837;
                                                                                                                                      }
                                                                                                                                      v335 = (const unsigned __int16 *)StringSid;
                                                                                                                                      v336 = operator new(0x16uLL);
                                                                                                                                      *(_DWORD *)v336 = 7864368;
                                                                                                                                      v336[10] = 0;
                                                                                                                                      v336[9] = a0123456789abcd[2];
                                                                                                                                      v336[8] = a0123456789abcd[0];
                                                                                                                                      v336[7] = a0123456789abcd[0];
                                                                                                                                      v336[6] = a0123456789abcd[0];
                                                                                                                                      v336[5] = a0123456789abcd[0];
                                                                                                                                      v336[4] = a0123456789abcd[0];
                                                                                                                                      v336[3] = a0123456789abcd[0];
                                                                                                                                      v336[2] = a0123456789abcd[0];
                                                                                                                                      v469 = v336;
                                                                                                                                      v337 = -1LL;
                                                                                                                                      do
                                                                                                                                        ++v337;
                                                                                                                                      while ( v336[v337] );
                                                                                                                                      v470 = v337;
                                                                                                                                      v471 = v337;
                                                                                                                                      if ( !v335 )
                                                                                                                                      {
LABEL_678:
                                                                                                                                        operator delete(v336);
                                                                                                                                        v442 = v331;
                                                                                                                                        if ( v331 )
                                                                                                                                        {
                                                                                                                                          if ( (_BYTE)v468 )
                                                                                                                                          {
                                                                                                                                            if ( StringBuffer::Append((StringBuffer *)&v465, v331) < 0 )
                                                                                                                                              v4 = -2147467259;
                                                                                                                                            else
                                                                                                                                              v4 = 0;
                                                                                                                                          }
                                                                                                                                          else
                                                                                                                                          {
                                                                                                                                            LOBYTE(v468) = 1;
                                                                                                                                            v4 = StringSd::_AddAcl((StringSd *)&v465, L"D", v331);
                                                                                                                                          }
                                                                                                                                          if ( v4 >= 0 )
                                                                                                                                          {
                                                                                                                                            v488 = 0LL;
                                                                                                                                            v6 = 1;
                                                                                                                                            if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v465, 1u, &v488, 0LL) )
                                                                                                                                            {
                                                                                                                                              v436 = GetLastError();
                                                                                                                                              v4 = v436;
                                                                                                                                              if ( v436 > 0 )
                                                                                                                                                v4 = (unsigned __int16)v436 | 0x80070000;
                                                                                                                                              if ( v4 < 0 )
                                                                                                                                                goto LABEL_1086;
                                                                                                                                            }
                                                                                                                                            v352 = v488;
                                                                                                                                            v1 = this;
                                                                                                                                            v353 = *((_DWORD *)this + 1);
                                                                                                                                            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                              WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                            v481 = 0LL;
                                                                                                                                            v354 = _OpenSessionDirectory(v353);
                                                                                                                                            if ( v354 )
                                                                                                                                            {
                                                                                                                                              RtlInitUnicodeString(&v497, L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request");
                                                                                                                                              v490.Length = 48;
                                                                                                                                              v490.RootDirectory = v354;
                                                                                                                                              v490.Attributes = 0;
                                                                                                                                              v490.ObjectName = &v497;
                                                                                                                                              v490.SecurityDescriptor = v352;
                                                                                                                                              v490.SecurityQualityOfService = 0LL;
                                                                                                                                              v6 = 1;
                                                                                                                                              v356 = NtCreateEvent(&v481, 0x1F0003u, &v490, SynchronizationEvent, 0);
                                                                                                                                              if ( v356 < 0 )
                                                                                                                                              {
                                                                                                                                                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                                {
                                                                                                                                                  LODWORD(v438) = v356;
                                                                                                                                                  WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v357, (unsigned int)"PENSERVICE_CreateEventInSession", (__int64)L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request", v438, Src);
                                                                                                                                                }
                                                                                                                                                v481 = 0LL;
                                                                                                                                              }
                                                                                                                                              NtClose(v354);
                                                                                                                                            }
                                                                                                                                            else
                                                                                                                                            {
                                                                                                                                              v6 = 1;
                                                                                                                                            }
                                                                                                                                            v358 = v481;
                                                                                                                                            if ( !v481 )
                                                                                                                                            {
                                                                                                                                              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                                WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                              v358 = OpenEventInSession(v353, L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request", v355);
                                                                                                                                              v481 = v358;
                                                                                                                                            }
                                                                                                                                            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                            {
                                                                                                                                              WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                              v358 = v481;
                                                                                                                                            }
                                                                                                                                            *((_QWORD *)this + 10) = v358;
                                                                                                                                            if ( !v481 )
                                                                                                                                            {
                                                                                                                                              v437 = GetLastError();
                                                                                                                                              v4 = v437;
                                                                                                                                              if ( v437 > 0 )
                                                                                                                                                v4 = (unsigned __int16)v437 | 0x80070000;
                                                                                                                                              if ( v4 < 0 )
                                                                                                                                              {
LABEL_1086:
                                                                                                                                                LocalFree(v488);
                                                                                                                                                operator delete[](v331);
                                                                                                                                                operator delete[](v330);
                                                                                                                                                operator delete((void *)v465);
                                                                                                                                                goto LABEL_698;
                                                                                                                                              }
                                                                                                                                            }
                                                                                                                                            LocalFree(v488);
                                                                                                                                            operator delete[](v331);
                                                                                                                                            operator delete[](v330);
                                                                                                                                            operator delete((void *)v465);
LABEL_696:
                                                                                                                                            v6 = 1;
                                                                                                                                            if ( CPenSession::SystemInitialize(v1) )
                                                                                                                                              v4 = 0;
                                                                                                                                            else
                                                                                                                                              v4 = -2147467259;
                                                                                                                                            goto LABEL_698;
                                                                                                                                          }
                                                                                                                                          v435 = v331;
                                                                                                                                        }
                                                                                                                                        else
                                                                                                                                        {
                                                                                                                                          v4 = -2147024882;
                                                                                                                                          v435 = 0LL;
                                                                                                                                        }
                                                                                                                                        operator delete[](v435);
                                                                                                                                        operator delete[](v330);
                                                                                                                                        v365 = (void *)v465;
                                                                                                                                        goto LABEL_728;
                                                                                                                                      }
                                                                                                                                      v442 = 0LL;
                                                                                                                                      v443 = 0;
                                                                                                                                      v444 = 2;
                                                                                                                                      v338 = (unsigned __int16 *)operator new(4uLL);
                                                                                                                                      if ( v338 )
                                                                                                                                      {
                                                                                                                                        operator delete(0LL);
                                                                                                                                        v442 = v338;
                                                                                                                                        *(_DWORD *)v338 = *(_DWORD *)L"(";
                                                                                                                                        v443 = 1;
                                                                                                                                        if ( StringBuffer::Append((StringBuffer *)&v442, L"A") >= 0 )
                                                                                                                                        {
                                                                                                                                          v339 = v443;
                                                                                                                                          if ( 0x7FFFFFFF - v443 >= 3 && v444 <= 0x3FFFFFFF )
                                                                                                                                          {
                                                                                                                                            if ( v443 + 3 <= v444 )
                                                                                                                                            {
                                                                                                                                              v342 = v442;
                                                                                                                                            }
                                                                                                                                            else
                                                                                                                                            {
                                                                                                                                              v340 = 2 * v444;
                                                                                                                                              if ( v443 + 3 > 2 * v444 )
                                                                                                                                                v340 = v443 + 3;
                                                                                                                                              v444 = v340;
                                                                                                                                              v341 = (unsigned __int16 *)operator new(saturated_mul(v340, 2uLL));
                                                                                                                                              v342 = v341;
                                                                                                                                              if ( !v341 )
                                                                                                                                                goto LABEL_1071;
                                                                                                                                              v343 = v442;
                                                                                                                                              if ( v442 )
                                                                                                                                                memcpy_0(v341, v442, 2 * v339);
                                                                                                                                              operator delete(v343);
                                                                                                                                              v442 = v342;
                                                                                                                                            }
                                                                                                                                            v344 = &v342[v339];
                                                                                                                                            *(_DWORD *)v344 = *(_DWORD *)L";;";
                                                                                                                                            v344[2] = asc_18002C82C[2];
                                                                                                                                            v443 = v339 + 2;
                                                                                                                                            if ( StringBuffer::Append((StringBuffer *)&v442, v336) >= 0 )
                                                                                                                                            {
                                                                                                                                              v345 = v443;
                                                                                                                                              if ( 0x7FFFFFFF - v443 >= 4 && v444 <= 0x3FFFFFFF )
                                                                                                                                              {
                                                                                                                                                if ( v443 + 4 <= v444 )
                                                                                                                                                {
                                                                                                                                                  v348 = v442;
                                                                                                                                                  goto LABEL_672;
                                                                                                                                                }
                                                                                                                                                v346 = 2 * v444;
                                                                                                                                                if ( v443 + 4 > 2 * v444 )
                                                                                                                                                  v346 = v443 + 4;
                                                                                                                                                v444 = v346;
                                                                                                                                                v347 = (unsigned __int16 *)operator new(saturated_mul(v346, 2uLL));
                                                                                                                                                v348 = v347;
                                                                                                                                                if ( v347 )
                                                                                                                                                {
                                                                                                                                                  v349 = v442;
                                                                                                                                                  if ( v442 )
                                                                                                                                                    memcpy_0(v347, v442, 2 * v345);
                                                                                                                                                  operator delete(v349);
                                                                                                                                                  v442 = v348;
LABEL_672:
                                                                                                                                                  *(_QWORD *)&v348[v345] = *(_QWORD *)L";;;";
                                                                                                                                                  v443 = v345 + 3;
                                                                                                                                                  if ( StringBuffer::Append((StringBuffer *)&v442, v335) >= 0 )
                                                                                                                                                  {
                                                                                                                                                    v350 = v443;
                                                                                                                                                    if ( 0x7FFFFFFF - v443 >= 2 && v444 <= 0x3FFFFFFF )
                                                                                                                                                    {
                                                                                                                                                      v351 = v443 + 2;
                                                                                                                                                      if ( v443 + 2 <= v444 )
                                                                                                                                                      {
                                                                                                                                                        v331 = v442;
LABEL_677:
                                                                                                                                                        *(_DWORD *)&v331[v350] = *(_DWORD *)L")";
                                                                                                                                                        operator delete(0LL);
                                                                                                                                                        goto LABEL_678;
                                                                                                                                                      }
                                                                                                                                                      v432 = 2 * v444;
                                                                                                                                                      if ( v351 > (unsigned int)v432 )
                                                                                                                                                        v432 = v351;
                                                                                                                                                      v444 = v432;
                                                                                                                                                      v433 = (unsigned __int16 *)operator new(saturated_mul(v432, 2uLL));
                                                                                                                                                      v331 = v433;
                                                                                                                                                      if ( v433 )
                                                                                                                                                      {
                                                                                                                                                        v434 = v442;
                                                                                                                                                        if ( v442 )
                                                                                                                                                          memcpy_0(v433, v442, 2 * v350);
                                                                                                                                                        operator delete(v434);
                                                                                                                                                        goto LABEL_677;
                                                                                                                                                      }
                                                                                                                                                    }
                                                                                                                                                  }
                                                                                                                                                }
                                                                                                                                              }
                                                                                                                                            }
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                      }
LABEL_1071:
                                                                                                                                      StringSd::~StringSd((StringSd *)&v442);
                                                                                                                                      v331 = 0LL;
                                                                                                                                      goto LABEL_678;
                                                                                                                                    }
                                                                                                                                    v318 = v440;
                                                                                                                                    if ( 0x7FFFFFFF - v440 >= 3 && v441 <= 0x3FFFFFFF )
                                                                                                                                    {
                                                                                                                                      if ( v440 + 3 <= v441 )
                                                                                                                                      {
                                                                                                                                        v321 = (char *)Src;
                                                                                                                                        goto LABEL_621;
                                                                                                                                      }
                                                                                                                                      v319 = 2 * v441;
                                                                                                                                      if ( v440 + 3 > 2 * v441 )
                                                                                                                                        v319 = v440 + 3;
                                                                                                                                      v441 = v319;
                                                                                                                                      v320 = (char *)operator new(saturated_mul(v319, 2uLL));
                                                                                                                                      v321 = v320;
                                                                                                                                      if ( v320 )
                                                                                                                                      {
                                                                                                                                        v322 = Src;
                                                                                                                                        if ( Src )
                                                                                                                                          memcpy_0(v320, Src, 2 * v318);
                                                                                                                                        operator delete(v322);
                                                                                                                                        Src = v321;
LABEL_621:
                                                                                                                                        v323 = &v321[2 * v318];
                                                                                                                                        *(_DWORD *)v323 = *(_DWORD *)L";;";
                                                                                                                                        *((_WORD *)v323 + 2) = asc_18002C82C[2];
                                                                                                                                        v440 = v318 + 2;
                                                                                                                                        if ( StringBuffer::Append((StringBuffer *)&Src, v315) >= 0 )
                                                                                                                                        {
                                                                                                                                          v324 = v440;
                                                                                                                                          if ( 0x7FFFFFFF - v440 >= 4 && v441 <= 0x3FFFFFFF )
                                                                                                                                          {
                                                                                                                                            if ( v440 + 4 <= v441 )
                                                                                                                                            {
                                                                                                                                              v327 = (char *)Src;
                                                                                                                                              goto LABEL_631;
                                                                                                                                            }
                                                                                                                                            v325 = 2 * v441;
                                                                                                                                            if ( v440 + 4 > 2 * v441 )
                                                                                                                                              v325 = v440 + 4;
                                                                                                                                            v441 = v325;
                                                                                                                                            v326 = (char *)operator new(saturated_mul(v325, 2uLL));
                                                                                                                                            v327 = v326;
                                                                                                                                            if ( v326 )
                                                                                                                                            {
                                                                                                                                              v328 = Src;
                                                                                                                                              if ( Src )
                                                                                                                                                memcpy_0(v326, Src, 2 * v324);
                                                                                                                                              operator delete(v328);
                                                                                                                                              Src = v327;
LABEL_631:
                                                                                                                                              *(_QWORD *)&v327[2 * v324] = *(_QWORD *)L";;;";
                                                                                                                                              v440 = v324 + 3;
                                                                                                                                              if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                                                                                                                              {
                                                                                                                                                v329 = v440;
                                                                                                                                                if ( 0x7FFFFFFF - v440 >= 2 && v441 <= 0x3FFFFFFF )
                                                                                                                                                {
                                                                                                                                                  if ( v440 + 2 <= v441 )
                                                                                                                                                  {
                                                                                                                                                    v330 = (char *)Src;
LABEL_636:
                                                                                                                                                    *(_DWORD *)&v330[2 * v329] = *(_DWORD *)L")";
                                                                                                                                                    operator delete(0LL);
                                                                                                                                                    v331 = 0LL;
LABEL_637:
                                                                                                                                                    v6 = 1;
                                                                                                                                                    goto LABEL_638;
                                                                                                                                                  }
                                                                                                                                                  v427 = 2 * v441;
                                                                                                                                                  if ( v440 + 2 > 2 * v441 )
                                                                                                                                                    v427 = v440 + 2;
                                                                                                                                                  v441 = v427;
                                                                                                                                                  v428 = (char *)operator new(saturated_mul(v427, 2uLL));
                                                                                                                                                  v330 = v428;
                                                                                                                                                  if ( v428 )
                                                                                                                                                  {
                                                                                                                                                    v429 = Src;
                                                                                                                                                    if ( Src )
                                                                                                                                                      memcpy_0(v428, Src, 2 * v329);
                                                                                                                                                    operator delete(v429);
                                                                                                                                                    goto LABEL_636;
                                                                                                                                                  }
                                                                                                                                                }
                                                                                                                                              }
                                                                                                                                            }
                                                                                                                                          }
                                                                                                                                        }
LABEL_1055:
                                                                                                                                        StringSd::~StringSd((StringSd *)&Src);
                                                                                                                                        v6 = 1;
                                                                                                                                        goto LABEL_1056;
                                                                                                                                      }
                                                                                                                                    }
                                                                                                                                    StringSd::~StringSd((StringSd *)&Src);
                                                                                                                                    v331 = 0LL;
                                                                                                                                    v330 = 0LL;
                                                                                                                                    goto LABEL_637;
                                                                                                                                  }
                                                                                                                                }
                                                                                                                              }
                                                                                                                            }
                                                                                                                          }
                                                                                                                          v384 = (WCHAR *)v465;
                                                                                                                          goto LABEL_831;
                                                                                                                        }
                                                                                                                        v424 = v297;
                                                                                                                      }
                                                                                                                      else
                                                                                                                      {
                                                                                                                        v4 = -2147024882;
                                                                                                                        v424 = 0LL;
                                                                                                                      }
                                                                                                                      operator delete[](v424);
                                                                                                                      operator delete[](v277);
                                                                                                                      v386 = (WCHAR *)v461;
LABEL_834:
                                                                                                                      operator delete(v386);
                                                                                                                      goto LABEL_835;
                                                                                                                    }
                                                                                                                    v421 = 2 * v444;
                                                                                                                    if ( v443 + 2 > 2 * v444 )
                                                                                                                      v421 = v443 + 2;
                                                                                                                    v444 = v421;
                                                                                                                    v422 = (unsigned __int16 *)operator new(saturated_mul(v421, 2uLL));
                                                                                                                    v297 = v422;
                                                                                                                    if ( v422 )
                                                                                                                    {
                                                                                                                      v423 = v442;
                                                                                                                      if ( v442 )
                                                                                                                        memcpy_0(v422, v442, 2 * v296);
                                                                                                                      operator delete(v423);
                                                                                                                      goto LABEL_574;
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
                                                                                                              }
                                                                                                            }
                                                                                                          }
                                                                                                        }
                                                                                                      }
                                                                                                    }
LABEL_1019:
                                                                                                    StringSd::~StringSd((StringSd *)&v442);
LABEL_1020:
                                                                                                    v297 = 0LL;
                                                                                                    goto LABEL_575;
                                                                                                  }
                                                                                                  v265 = v440;
                                                                                                  if ( 0x7FFFFFFF - v440 >= 3 && v441 <= 0x3FFFFFFF )
                                                                                                  {
                                                                                                    if ( v440 + 3 <= v441 )
                                                                                                    {
                                                                                                      v268 = (char *)Src;
                                                                                                      goto LABEL_518;
                                                                                                    }
                                                                                                    v266 = 2 * v441;
                                                                                                    if ( v440 + 3 > 2 * v441 )
                                                                                                      v266 = v440 + 3;
                                                                                                    v441 = v266;
                                                                                                    v267 = (char *)operator new(saturated_mul(v266, 2uLL));
                                                                                                    v268 = v267;
                                                                                                    if ( v267 )
                                                                                                    {
                                                                                                      v269 = Src;
                                                                                                      if ( Src )
                                                                                                        memcpy_0(v267, Src, 2 * v265);
                                                                                                      operator delete(v269);
                                                                                                      Src = v268;
LABEL_518:
                                                                                                      v270 = &v268[2 * v265];
                                                                                                      *(_DWORD *)v270 = *(_DWORD *)L";;";
                                                                                                      *((_WORD *)v270 + 2) = asc_18002C82C[2];
                                                                                                      v440 = v265 + 2;
                                                                                                      if ( StringBuffer::Append((StringBuffer *)&Src, v262) >= 0 )
                                                                                                      {
                                                                                                        v271 = v440;
                                                                                                        if ( 0x7FFFFFFF - v440 >= 4 && v441 <= 0x3FFFFFFF )
                                                                                                        {
                                                                                                          if ( v440 + 4 <= v441 )
                                                                                                          {
                                                                                                            v274 = (char *)Src;
                                                                                                            goto LABEL_528;
                                                                                                          }
                                                                                                          v272 = 2 * v441;
                                                                                                          if ( v440 + 4 > 2 * v441 )
                                                                                                            v272 = v440 + 4;
                                                                                                          v441 = v272;
                                                                                                          v273 = (char *)operator new(saturated_mul(v272, 2uLL));
                                                                                                          v274 = v273;
                                                                                                          if ( v273 )
                                                                                                          {
                                                                                                            v275 = Src;
                                                                                                            if ( Src )
                                                                                                              memcpy_0(v273, Src, 2 * v271);
                                                                                                            operator delete(v275);
                                                                                                            Src = v274;
LABEL_528:
                                                                                                            *(_QWORD *)&v274[2 * v271] = *(_QWORD *)L";;;";
                                                                                                            v440 = v271 + 3;
                                                                                                            if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                                                                                            {
                                                                                                              v276 = v440;
                                                                                                              if ( 0x7FFFFFFF - v440 >= 2 && v441 <= 0x3FFFFFFF )
                                                                                                              {
                                                                                                                if ( v440 + 2 <= v441 )
                                                                                                                {
                                                                                                                  v277 = (char *)Src;
LABEL_533:
                                                                                                                  *(_DWORD *)&v277[2 * v276] = *(_DWORD *)L")";
                                                                                                                  operator delete(0LL);
LABEL_534:
                                                                                                                  v6 = 1;
                                                                                                                  goto LABEL_535;
                                                                                                                }
                                                                                                                v416 = 2 * v441;
                                                                                                                if ( v440 + 2 > 2 * v441 )
                                                                                                                  v416 = v440 + 2;
                                                                                                                v441 = v416;
                                                                                                                v417 = (char *)operator new(saturated_mul(v416, 2uLL));
                                                                                                                v277 = v417;
                                                                                                                if ( v417 )
                                                                                                                {
                                                                                                                  v418 = Src;
                                                                                                                  if ( Src )
                                                                                                                    memcpy_0(v417, Src, 2 * v276);
                                                                                                                  operator delete(v418);
                                                                                                                  goto LABEL_533;
                                                                                                                }
                                                                                                              }
                                                                                                            }
                                                                                                          }
                                                                                                        }
                                                                                                      }
LABEL_999:
                                                                                                      StringSd::~StringSd((StringSd *)&Src);
                                                                                                      v6 = 1;
                                                                                                      goto LABEL_1000;
                                                                                                    }
                                                                                                  }
                                                                                                  StringSd::~StringSd((StringSd *)&Src);
                                                                                                  v277 = 0LL;
                                                                                                  goto LABEL_534;
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
LABEL_1043:
                                                                                          v384 = (WCHAR *)v461;
                                                                                          goto LABEL_831;
                                                                                        }
                                                                                        v413 = v244;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v4 = -2147024882;
                                                                                        v413 = 0LL;
                                                                                      }
                                                                                      operator delete[](v413);
                                                                                      operator delete[](v224);
                                                                                      v386 = (WCHAR *)v457;
                                                                                      goto LABEL_834;
                                                                                    }
                                                                                    v212 = v440;
                                                                                    if ( 0x7FFFFFFF - v440 >= 3
                                                                                      && v441 <= 0x3FFFFFFF )
                                                                                    {
                                                                                      if ( v440 + 3 <= v441 )
                                                                                      {
                                                                                        v215 = (char *)Src;
                                                                                        goto LABEL_415;
                                                                                      }
                                                                                      v213 = 2 * v441;
                                                                                      if ( v440 + 3 > 2 * v441 )
                                                                                        v213 = v440 + 3;
                                                                                      v441 = v213;
                                                                                      v214 = (char *)operator new(saturated_mul(v213, 2uLL));
                                                                                      v215 = v214;
                                                                                      if ( v214 )
                                                                                      {
                                                                                        v216 = Src;
                                                                                        if ( Src )
                                                                                          memcpy_0(v214, Src, 2 * v212);
                                                                                        operator delete(v216);
                                                                                        Src = v215;
LABEL_415:
                                                                                        v217 = &v215[2 * v212];
                                                                                        *(_DWORD *)v217 = *(_DWORD *)L";;";
                                                                                        *((_WORD *)v217 + 2) = asc_18002C82C[2];
                                                                                        v440 = v212 + 2;
                                                                                        if ( StringBuffer::Append(
                                                                                               (StringBuffer *)&Src,
                                                                                               v209) >= 0 )
                                                                                        {
                                                                                          v218 = v440;
                                                                                          if ( 0x7FFFFFFF - v440 >= 4
                                                                                            && v441 <= 0x3FFFFFFF )
                                                                                          {
                                                                                            if ( v440 + 4 <= v441 )
                                                                                            {
                                                                                              v221 = (char *)Src;
                                                                                              goto LABEL_425;
                                                                                            }
                                                                                            v219 = 2 * v441;
                                                                                            if ( v440 + 4 > 2 * v441 )
                                                                                              v219 = v440 + 4;
                                                                                            v441 = v219;
                                                                                            v220 = (char *)operator new(saturated_mul(v219, 2uLL));
                                                                                            v221 = v220;
                                                                                            if ( v220 )
                                                                                            {
                                                                                              v222 = Src;
                                                                                              if ( Src )
                                                                                                memcpy_0(
                                                                                                  v220,
                                                                                                  Src,
                                                                                                  2 * v218);
                                                                                              operator delete(v222);
                                                                                              Src = v221;
LABEL_425:
                                                                                              *(_QWORD *)&v221[2 * v218] = *(_QWORD *)L";;;";
                                                                                              v440 = v218 + 3;
                                                                                              if ( StringBuffer::Append(
                                                                                                     (StringBuffer *)&Src,
                                                                                                     L"SY") >= 0 )
                                                                                              {
                                                                                                v223 = v440;
                                                                                                if ( 0x7FFFFFFF - v440 >= 2 && v441 <= 0x3FFFFFFF )
                                                                                                {
                                                                                                  if ( v440 + 2 <= v441 )
                                                                                                  {
                                                                                                    v224 = (char *)Src;
LABEL_430:
                                                                                                    *(_DWORD *)&v224[2 * v223] = *(_DWORD *)L")";
                                                                                                    operator delete(0LL);
LABEL_431:
                                                                                                    v6 = 1;
                                                                                                    goto LABEL_432;
                                                                                                  }
                                                                                                  v405 = 2 * v441;
                                                                                                  if ( v440 + 2 > 2 * v441 )
                                                                                                    v405 = v440 + 2;
                                                                                                  v441 = v405;
                                                                                                  v406 = (char *)operator new(saturated_mul(v405, 2uLL));
                                                                                                  v224 = v406;
                                                                                                  if ( v406 )
                                                                                                  {
                                                                                                    v407 = Src;
                                                                                                    if ( Src )
                                                                                                      memcpy_0(v406, Src, 2 * v223);
                                                                                                    operator delete(v407);
                                                                                                    goto LABEL_430;
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
LABEL_943:
                                                                                        StringSd::~StringSd((StringSd *)&Src);
                                                                                        v6 = 1;
                                                                                        goto LABEL_944;
                                                                                      }
                                                                                    }
                                                                                    StringSd::~StringSd((StringSd *)&Src);
                                                                                    v224 = 0LL;
                                                                                    goto LABEL_431;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
LABEL_987:
                                                                            v384 = (WCHAR *)v457;
                                                                            goto LABEL_831;
                                                                          }
                                                                          v385 = v191;
                                                                        }
                                                                        else
                                                                        {
                                                                          v4 = -2147024882;
                                                                          v385 = 0LL;
                                                                        }
                                                                        operator delete[](v385);
                                                                        operator delete[](v171);
                                                                        v386 = (WCHAR *)v453;
                                                                        goto LABEL_834;
                                                                      }
                                                                      v159 = v440;
                                                                      if ( 0x7FFFFFFF - v440 >= 3 && v441 <= 0x3FFFFFFF )
                                                                      {
                                                                        if ( v440 + 3 <= v441 )
                                                                        {
                                                                          v162 = (char *)Src;
                                                                          goto LABEL_312;
                                                                        }
                                                                        v160 = 2 * v441;
                                                                        if ( v440 + 3 > 2 * v441 )
                                                                          v160 = v440 + 3;
                                                                        v441 = v160;
                                                                        v161 = (char *)operator new(saturated_mul(v160, 2uLL));
                                                                        v162 = v161;
                                                                        if ( v161 )
                                                                        {
                                                                          v163 = Src;
                                                                          if ( Src )
                                                                            memcpy_0(v161, Src, 2 * v159);
                                                                          operator delete(v163);
                                                                          Src = v162;
LABEL_312:
                                                                          v164 = &v162[2 * v159];
                                                                          *(_DWORD *)v164 = *(_DWORD *)L";;";
                                                                          *((_WORD *)v164 + 2) = asc_18002C82C[2];
                                                                          v440 = v159 + 2;
                                                                          if ( StringBuffer::Append(
                                                                                 (StringBuffer *)&Src,
                                                                                 v156) >= 0 )
                                                                          {
                                                                            v165 = v440;
                                                                            if ( 0x7FFFFFFF - v440 >= 4
                                                                              && v441 <= 0x3FFFFFFF )
                                                                            {
                                                                              if ( v440 + 4 <= v441 )
                                                                              {
                                                                                v168 = (char *)Src;
                                                                                goto LABEL_322;
                                                                              }
                                                                              v166 = 2 * v441;
                                                                              if ( v440 + 4 > 2 * v441 )
                                                                                v166 = v440 + 4;
                                                                              v441 = v166;
                                                                              v167 = (char *)operator new(saturated_mul(v166, 2uLL));
                                                                              v168 = v167;
                                                                              if ( v167 )
                                                                              {
                                                                                v169 = Src;
                                                                                if ( Src )
                                                                                  memcpy_0(v167, Src, 2 * v165);
                                                                                operator delete(v169);
                                                                                Src = v168;
LABEL_322:
                                                                                *(_QWORD *)&v168[2 * v165] = *(_QWORD *)L";;;";
                                                                                v440 = v165 + 3;
                                                                                if ( StringBuffer::Append(
                                                                                       (StringBuffer *)&Src,
                                                                                       L"SY") >= 0 )
                                                                                {
                                                                                  v170 = v440;
                                                                                  if ( 0x7FFFFFFF - v440 >= 2
                                                                                    && v441 <= 0x3FFFFFFF )
                                                                                  {
                                                                                    if ( v440 + 2 <= v441 )
                                                                                    {
                                                                                      v171 = (char *)Src;
LABEL_327:
                                                                                      *(_DWORD *)&v171[2 * v170] = *(_DWORD *)L")";
                                                                                      operator delete(0LL);
LABEL_328:
                                                                                      v6 = 1;
                                                                                      goto LABEL_329;
                                                                                    }
                                                                                    v395 = 2 * v441;
                                                                                    if ( v440 + 2 > 2 * v441 )
                                                                                      v395 = v440 + 2;
                                                                                    v441 = v395;
                                                                                    v396 = (char *)operator new(saturated_mul(v395, 2uLL));
                                                                                    v171 = v396;
                                                                                    if ( v396 )
                                                                                    {
                                                                                      v397 = Src;
                                                                                      if ( Src )
                                                                                        memcpy_0(v396, Src, 2 * v170);
                                                                                      operator delete(v397);
                                                                                      goto LABEL_327;
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
LABEL_889:
                                                                          StringSd::~StringSd((StringSd *)&Src);
                                                                          v6 = 1;
                                                                          goto LABEL_890;
                                                                        }
                                                                      }
                                                                      StringSd::~StringSd((StringSd *)&Src);
                                                                      v171 = 0LL;
                                                                      goto LABEL_328;
                                                                    }
                                                                  }
                                                                }
                                                              }
LABEL_931:
                                                              v384 = (WCHAR *)v453;
                                                              goto LABEL_831;
                                                            }
                                                          }
                                                        }
LABEL_859:
                                                        v4 = -2147467259;
                                                        goto LABEL_270;
                                                      }
                                                      v123 = v440;
                                                      if ( 0x7FFFFFFF - v440 >= 3 && v441 <= 0x3FFFFFFF )
                                                      {
                                                        if ( v440 + 3 <= v441 )
                                                        {
                                                          v126 = (char *)Src;
                                                          goto LABEL_244;
                                                        }
                                                        v124 = 2 * v441;
                                                        if ( v440 + 3 > 2 * v441 )
                                                          v124 = v440 + 3;
                                                        v441 = v124;
                                                        v125 = (char *)operator new(saturated_mul(v124, 2uLL));
                                                        v126 = v125;
                                                        if ( v125 )
                                                        {
                                                          v127 = Src;
                                                          if ( Src )
                                                            memcpy_0(v125, Src, 2 * v123);
                                                          operator delete(v127);
                                                          Src = v126;
LABEL_244:
                                                          v128 = &v126[2 * v123];
                                                          *(_DWORD *)v128 = *(_DWORD *)L";;";
                                                          *((_WORD *)v128 + 2) = asc_18002C82C[2];
                                                          v440 = v123 + 2;
                                                          if ( StringBuffer::Append((StringBuffer *)&Src, v120) >= 0 )
                                                          {
                                                            v129 = v440;
                                                            if ( 0x7FFFFFFF - v440 >= 4 && v441 <= 0x3FFFFFFF )
                                                            {
                                                              if ( v440 + 4 <= v441 )
                                                              {
                                                                v132 = (char *)Src;
                                                                goto LABEL_254;
                                                              }
                                                              v130 = 2 * v441;
                                                              if ( v440 + 4 > 2 * v441 )
                                                                v130 = v440 + 4;
                                                              v441 = v130;
                                                              v131 = (char *)operator new(saturated_mul(v130, 2uLL));
                                                              v132 = v131;
                                                              if ( v131 )
                                                              {
                                                                v133 = Src;
                                                                if ( Src )
                                                                  memcpy_0(v131, Src, 2 * v129);
                                                                operator delete(v133);
                                                                Src = v132;
LABEL_254:
                                                                *(_QWORD *)&v132[2 * v129] = *(_QWORD *)L";;;";
                                                                v440 = v129 + 3;
                                                                if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                                                {
                                                                  v134 = v440;
                                                                  if ( 0x7FFFFFFF - v440 >= 2 && v441 <= 0x3FFFFFFF )
                                                                  {
                                                                    if ( v440 + 2 <= v441 )
                                                                    {
                                                                      v135 = (char *)Src;
LABEL_259:
                                                                      *(_DWORD *)&v135[2 * v134] = *(_DWORD *)L")";
                                                                      operator delete(0LL);
LABEL_260:
                                                                      v6 = 1;
                                                                      goto LABEL_261;
                                                                    }
                                                                    v388 = 2 * v441;
                                                                    if ( v440 + 2 > 2 * v441 )
                                                                      v388 = v440 + 2;
                                                                    v441 = v388;
                                                                    v389 = (char *)operator new(saturated_mul(v388, 2uLL));
                                                                    v135 = v389;
                                                                    if ( v389 )
                                                                    {
                                                                      v390 = Src;
                                                                      if ( Src )
                                                                        memcpy_0(v389, Src, 2 * v134);
                                                                      operator delete(v390);
                                                                      goto LABEL_259;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_849:
                                                          StringSd::~StringSd((StringSd *)&Src);
                                                          v6 = 1;
                                                          goto LABEL_850;
                                                        }
                                                      }
                                                      StringSd::~StringSd((StringSd *)&Src);
                                                      v135 = 0LL;
                                                      goto LABEL_260;
                                                    }
                                                  }
                                                }
                                              }
LABEL_877:
                                              v384 = (WCHAR *)v472;
                                              goto LABEL_831;
                                            }
                                            v381 = v102;
                                          }
                                          else
                                          {
                                            v4 = -2147024882;
                                            v381 = 0LL;
                                          }
LABEL_808:
                                          operator delete[](v381);
                                          operator delete[](v82);
                                          operator delete((void *)StringSecurityDescriptor);
                                          goto LABEL_698;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
LABEL_804:
                              StringSd::~StringSd((StringSd *)&v442);
LABEL_805:
                              v6 = 1;
                              goto LABEL_806;
                            }
                          }
                        }
                      }
LABEL_829:
                      v384 = (WCHAR *)StringSecurityDescriptor;
LABEL_831:
                      operator delete(v384);
                      v4 = -2147467259;
LABEL_835:
                      v6 = 1;
                      goto LABEL_698;
                    }
                    operator delete[](v49);
                  }
                  else
                  {
                    v4 = -2147024882;
                    operator delete[](0LL);
                  }
LABEL_739:
                  v364 = v2;
                  goto LABEL_727;
                }
                if ( v31 <= 2 * v451 )
                  v31 = 2 * v451;
                v451 = v31;
                v366 = (char *)operator new(saturated_mul(v31, 2uLL));
                v32 = v366;
                if ( v366 )
                {
                  v367 = Block;
                  if ( Block )
                  {
                    memcpy_0(v366, Block, 2LL * v450);
                    v367 = Block;
                  }
                  operator delete(v367);
                  Block = v32;
                  v30 = v450;
                  goto LABEL_63;
                }
              }
            }
            v4 = -2147467259;
            goto LABEL_65;
          }
        }
      }
    }
LABEL_773:
    operator delete(Block);
    v4 = -2147467259;
    goto LABEL_729;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v360 = GetLastError();
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      v360);
  }
  return 0LL;
}
