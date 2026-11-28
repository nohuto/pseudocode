/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C013F64C
 * Callers:
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpConnectionRundown @ 0x1C00C45FC (TcpConnectionRundown.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1C004070C (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqq @ 0x1C0139764 (McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqq.c)
 *     _TlgCreateSz @ 0x1C0140DC0 (_TlgCreateSz.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // r10
  int v8; // ecx
  bool v9; // di
  char *v10; // r14
  __int64 v11; // rax
  __int64 v12; // r15
  _DWORD *v13; // r13
  _QWORD *v14; // r12
  int v15; // esi
  int v16; // edx
  UCHAR v17; // al
  __int64 v18; // r8
  int v19; // r11d
  __int64 v20; // r14
  unsigned __int64 v21; // rcx
  __int16 v22; // di
  ULONG ActiveProcessorCount; // eax
  int v24; // r9d
  int v25; // r10d
  int v26; // r11d
  int v27; // edi
  int v28; // r12d
  int v29; // r13d
  __int64 v30; // r8
  __int64 v31; // r15
  __int64 v32; // rcx
  __int64 v33; // rdx
  int v34; // esi
  int v35; // r14d
  int v36; // ebx
  __int64 v37; // r15
  int v38; // eax
  bool v39; // zf
  const GUID *v40; // r8
  const GUID *v41; // r9
  int v42; // r10d
  int v43; // r11d
  int v44; // ecx
  const GUID *v45; // r8
  const GUID *cData; // r9
  __int64 v47; // rcx
  int v48; // r12d
  __int64 v49; // r8
  _DWORD *v50; // rdx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int16 v53; // di
  struct _KPROCESS *v54; // rcx
  unsigned int ProcessId; // eax
  __int64 v56; // r9
  char v57; // r8
  __int64 v58; // rax
  unsigned int v59; // edx
  unsigned __int8 v60; // dl
  int v61; // ecx
  char v62; // al
  int v63; // ecx
  int v64; // ecx
  int v65; // eax
  __int64 v66; // rcx
  __int64 ProcessImageFileName; // rax
  __int64 v68; // r8
  const CHAR *v69; // r9
  int v70; // edx
  unsigned __int8 v71; // cl
  int v72; // eax
  LPCGUID v73; // r8
  LPCGUID v74; // r9
  int v76; // [rsp+140h] [rbp-B8h]
  char v77; // [rsp+178h] [rbp-80h] BYREF
  char v78; // [rsp+179h] [rbp-7Fh] BYREF
  char v79; // [rsp+17Ah] [rbp-7Eh] BYREF
  char v80; // [rsp+17Bh] [rbp-7Dh] BYREF
  char v81; // [rsp+17Ch] [rbp-7Ch] BYREF
  char v82; // [rsp+17Dh] [rbp-7Bh] BYREF
  char v83; // [rsp+17Eh] [rbp-7Ah] BYREF
  char v84; // [rsp+17Fh] [rbp-79h] BYREF
  char v85; // [rsp+180h] [rbp-78h] BYREF
  char v86; // [rsp+181h] [rbp-77h] BYREF
  bool v87; // [rsp+182h] [rbp-76h] BYREF
  char v88; // [rsp+183h] [rbp-75h] BYREF
  bool v89; // [rsp+184h] [rbp-74h] BYREF
  bool v90; // [rsp+185h] [rbp-73h] BYREF
  bool v91; // [rsp+186h] [rbp-72h] BYREF
  char v92; // [rsp+187h] [rbp-71h] BYREF
  char v93; // [rsp+188h] [rbp-70h] BYREF
  char v94; // [rsp+189h] [rbp-6Fh] BYREF
  char v95; // [rsp+18Ah] [rbp-6Eh] BYREF
  bool v96; // [rsp+18Bh] [rbp-6Dh] BYREF
  char v97; // [rsp+18Ch] [rbp-6Ch] BYREF
  char v98; // [rsp+18Dh] [rbp-6Bh] BYREF
  char v99; // [rsp+18Eh] [rbp-6Ah] BYREF
  char v100; // [rsp+18Fh] [rbp-69h] BYREF
  int v101; // [rsp+190h] [rbp-68h]
  int v102; // [rsp+194h] [rbp-64h]
  __int64 v103; // [rsp+198h] [rbp-60h]
  __int64 v104; // [rsp+1A0h] [rbp-58h]
  int v105; // [rsp+1A8h] [rbp-50h]
  int v106; // [rsp+1ACh] [rbp-4Ch]
  __int16 v107; // [rsp+1B0h] [rbp-48h] BYREF
  __int16 v108; // [rsp+1B4h] [rbp-44h] BYREF
  __int16 v109; // [rsp+1B8h] [rbp-40h] BYREF
  __int64 v110; // [rsp+1C0h] [rbp-38h]
  int v111; // [rsp+1C8h] [rbp-30h]
  __int64 v112; // [rsp+1D0h] [rbp-28h]
  int v113; // [rsp+1D8h] [rbp-20h]
  __int64 v114; // [rsp+1E0h] [rbp-18h]
  unsigned __int64 v115; // [rsp+1E8h] [rbp-10h]
  int v116; // [rsp+1F0h] [rbp-8h] BYREF
  __int64 v117; // [rsp+1F4h] [rbp-4h] BYREF
  __int64 v118; // [rsp+1FCh] [rbp+4h] BYREF
  int v119; // [rsp+204h] [rbp+Ch] BYREF
  int v120; // [rsp+208h] [rbp+10h] BYREF
  int v121; // [rsp+20Ch] [rbp+14h] BYREF
  int v122; // [rsp+210h] [rbp+18h] BYREF
  int v123; // [rsp+214h] [rbp+1Ch] BYREF
  int v124; // [rsp+218h] [rbp+20h] BYREF
  int v125; // [rsp+21Ch] [rbp+24h] BYREF
  int v126; // [rsp+220h] [rbp+28h] BYREF
  int v127; // [rsp+224h] [rbp+2Ch] BYREF
  int v128; // [rsp+228h] [rbp+30h] BYREF
  int v129; // [rsp+22Ch] [rbp+34h] BYREF
  int v130; // [rsp+230h] [rbp+38h] BYREF
  int v131; // [rsp+234h] [rbp+3Ch] BYREF
  int v132; // [rsp+238h] [rbp+40h] BYREF
  int v133; // [rsp+23Ch] [rbp+44h] BYREF
  int v134; // [rsp+240h] [rbp+48h] BYREF
  int v135; // [rsp+244h] [rbp+4Ch] BYREF
  int v136; // [rsp+248h] [rbp+50h] BYREF
  int v137; // [rsp+24Ch] [rbp+54h] BYREF
  int v138; // [rsp+250h] [rbp+58h] BYREF
  int v139; // [rsp+254h] [rbp+5Ch] BYREF
  int v140; // [rsp+258h] [rbp+60h] BYREF
  int v141; // [rsp+25Ch] [rbp+64h] BYREF
  int v142; // [rsp+260h] [rbp+68h] BYREF
  int v143; // [rsp+264h] [rbp+6Ch] BYREF
  int v144; // [rsp+268h] [rbp+70h] BYREF
  unsigned int v145; // [rsp+26Ch] [rbp+74h] BYREF
  int v146; // [rsp+270h] [rbp+78h] BYREF
  int v147; // [rsp+274h] [rbp+7Ch] BYREF
  unsigned int v148; // [rsp+278h] [rbp+80h] BYREF
  int v149; // [rsp+27Ch] [rbp+84h] BYREF
  int v150; // [rsp+280h] [rbp+88h] BYREF
  int v151; // [rsp+284h] [rbp+8Ch] BYREF
  int v152; // [rsp+288h] [rbp+90h] BYREF
  int v153; // [rsp+28Ch] [rbp+94h] BYREF
  int v154; // [rsp+290h] [rbp+98h] BYREF
  int v155; // [rsp+294h] [rbp+9Ch] BYREF
  int v156; // [rsp+298h] [rbp+A0h] BYREF
  int v157; // [rsp+29Ch] [rbp+A4h] BYREF
  int v158; // [rsp+2A0h] [rbp+A8h] BYREF
  int v159; // [rsp+2A4h] [rbp+ACh] BYREF
  int v160; // [rsp+2A8h] [rbp+B0h] BYREF
  int v161; // [rsp+2ACh] [rbp+B4h] BYREF
  int v162; // [rsp+2B0h] [rbp+B8h] BYREF
  int v163; // [rsp+2B4h] [rbp+BCh] BYREF
  int v164; // [rsp+2B8h] [rbp+C0h] BYREF
  int v165; // [rsp+2BCh] [rbp+C4h] BYREF
  int v166; // [rsp+2C0h] [rbp+C8h] BYREF
  int v167; // [rsp+2C4h] [rbp+CCh] BYREF
  int v168; // [rsp+2C8h] [rbp+D0h] BYREF
  int v169; // [rsp+2CCh] [rbp+D4h] BYREF
  __int64 v170; // [rsp+2D0h] [rbp+D8h]
  _QWORD v171[13]; // [rsp+2D8h] [rbp+E0h] BYREF
  __int64 v172; // [rsp+348h] [rbp+150h]
  __int64 v173; // [rsp+350h] [rbp+158h]
  __int64 v174; // [rsp+358h] [rbp+160h]
  unsigned __int64 v175; // [rsp+360h] [rbp+168h] BYREF
  __int64 v176; // [rsp+368h] [rbp+170h] BYREF
  __int64 v177; // [rsp+370h] [rbp+178h] BYREF
  __int64 v178; // [rsp+378h] [rbp+180h] BYREF
  __int64 v179; // [rsp+380h] [rbp+188h] BYREF
  __int64 v180; // [rsp+388h] [rbp+190h] BYREF
  __int64 v181; // [rsp+390h] [rbp+198h] BYREF
  __int64 v182; // [rsp+398h] [rbp+1A0h] BYREF
  __int64 v183; // [rsp+3A0h] [rbp+1A8h] BYREF
  __int64 v184; // [rsp+3A8h] [rbp+1B0h] BYREF
  __int64 v185; // [rsp+3B0h] [rbp+1B8h] BYREF
  _BYTE v186[56]; // [rsp+3B8h] [rbp+1C0h] BYREF
  GUID v187; // [rsp+3F0h] [rbp+1F8h] BYREF
  char v188[32]; // [rsp+408h] [rbp+210h] BYREF
  int *v189; // [rsp+428h] [rbp+230h]
  __int64 v190; // [rsp+430h] [rbp+238h]
  __int64 v191; // [rsp+438h] [rbp+240h]
  __int64 v192; // [rsp+440h] [rbp+248h]
  int *v193; // [rsp+448h] [rbp+250h]
  __int64 v194; // [rsp+450h] [rbp+258h]
  int *v195; // [rsp+458h] [rbp+260h]
  __int64 v196; // [rsp+460h] [rbp+268h]
  int *v197; // [rsp+468h] [rbp+270h]
  __int64 v198; // [rsp+470h] [rbp+278h]
  _DWORD *v199; // [rsp+478h] [rbp+280h]
  __int64 v200; // [rsp+480h] [rbp+288h]
  _BYTE *v201; // [rsp+488h] [rbp+290h]
  _DWORD v202[2]; // [rsp+490h] [rbp+298h] BYREF
  _DWORD *v203; // [rsp+498h] [rbp+2A0h]
  __int64 v204; // [rsp+4A0h] [rbp+2A8h]
  _BYTE *v205; // [rsp+4A8h] [rbp+2B0h]
  _DWORD v206[2]; // [rsp+4B0h] [rbp+2B8h] BYREF
  bool *v207; // [rsp+4B8h] [rbp+2C0h]
  __int64 v208; // [rsp+4C0h] [rbp+2C8h]
  unsigned int *v209; // [rsp+4C8h] [rbp+2D0h]
  __int64 v210; // [rsp+4D0h] [rbp+2D8h]
  __int64 *v211; // [rsp+4D8h] [rbp+2E0h]
  __int64 v212; // [rsp+4E0h] [rbp+2E8h]
  __int64 *v213; // [rsp+4E8h] [rbp+2F0h]
  __int64 v214; // [rsp+4F0h] [rbp+2F8h]
  __int64 *v215; // [rsp+4F8h] [rbp+300h]
  __int64 v216; // [rsp+500h] [rbp+308h]
  int *v217; // [rsp+508h] [rbp+310h]
  __int64 v218; // [rsp+510h] [rbp+318h]
  int *v219; // [rsp+518h] [rbp+320h]
  __int64 v220; // [rsp+520h] [rbp+328h]
  int *v221; // [rsp+528h] [rbp+330h]
  __int64 v222; // [rsp+530h] [rbp+338h]
  char *v223; // [rsp+538h] [rbp+340h]
  __int64 v224; // [rsp+540h] [rbp+348h]
  bool *v225; // [rsp+548h] [rbp+350h]
  __int64 v226; // [rsp+550h] [rbp+358h]
  bool *v227; // [rsp+558h] [rbp+360h]
  __int64 v228; // [rsp+560h] [rbp+368h]
  bool *v229; // [rsp+568h] [rbp+370h]
  __int64 v230; // [rsp+570h] [rbp+378h]
  char *v231; // [rsp+578h] [rbp+380h]
  __int64 v232; // [rsp+580h] [rbp+388h]
  char *v233; // [rsp+588h] [rbp+390h]
  __int64 v234; // [rsp+590h] [rbp+398h]
  int *v235; // [rsp+598h] [rbp+3A0h]
  __int64 v236; // [rsp+5A0h] [rbp+3A8h]
  int *v237; // [rsp+5A8h] [rbp+3B0h]
  __int64 v238; // [rsp+5B0h] [rbp+3B8h]
  int *v239; // [rsp+5B8h] [rbp+3C0h]
  __int64 v240; // [rsp+5C0h] [rbp+3C8h]
  __int64 *v241; // [rsp+5C8h] [rbp+3D0h]
  __int64 v242; // [rsp+5D0h] [rbp+3D8h]
  __int64 *v243; // [rsp+5D8h] [rbp+3E0h]
  __int64 v244; // [rsp+5E0h] [rbp+3E8h]
  __int64 *v245; // [rsp+5E8h] [rbp+3F0h]
  __int64 v246; // [rsp+5F0h] [rbp+3F8h]
  int *v247; // [rsp+5F8h] [rbp+400h]
  __int64 v248; // [rsp+600h] [rbp+408h]
  char *v249; // [rsp+608h] [rbp+410h]
  __int64 v250; // [rsp+610h] [rbp+418h]
  char *v251; // [rsp+618h] [rbp+420h]
  __int64 v252; // [rsp+620h] [rbp+428h]
  int *v253; // [rsp+628h] [rbp+430h]
  __int64 v254; // [rsp+630h] [rbp+438h]
  bool *v255; // [rsp+638h] [rbp+440h]
  __int64 v256; // [rsp+640h] [rbp+448h]
  int *v257; // [rsp+648h] [rbp+450h]
  __int64 v258; // [rsp+650h] [rbp+458h]
  char *v259; // [rsp+658h] [rbp+460h]
  __int64 v260; // [rsp+660h] [rbp+468h]
  int *v261; // [rsp+668h] [rbp+470h]
  __int64 v262; // [rsp+670h] [rbp+478h]
  int *v263; // [rsp+678h] [rbp+480h]
  __int64 v264; // [rsp+680h] [rbp+488h]
  int *v265; // [rsp+688h] [rbp+490h]
  __int64 v266; // [rsp+690h] [rbp+498h]
  int *v267; // [rsp+698h] [rbp+4A0h]
  __int64 v268; // [rsp+6A0h] [rbp+4A8h]
  int *v269; // [rsp+6A8h] [rbp+4B0h]
  __int64 v270; // [rsp+6B0h] [rbp+4B8h]
  int *v271; // [rsp+6B8h] [rbp+4C0h]
  __int64 v272; // [rsp+6C0h] [rbp+4C8h]
  __int16 *v273; // [rsp+6C8h] [rbp+4D0h]
  __int64 v274; // [rsp+6D0h] [rbp+4D8h]
  __int16 *v275; // [rsp+6D8h] [rbp+4E0h]
  __int64 v276; // [rsp+6E0h] [rbp+4E8h]
  int *v277; // [rsp+6E8h] [rbp+4F0h]
  __int64 v278; // [rsp+6F0h] [rbp+4F8h]
  int *v279; // [rsp+6F8h] [rbp+500h]
  __int64 v280; // [rsp+700h] [rbp+508h]
  char v281[16]; // [rsp+708h] [rbp+510h] BYREF
  int *v282; // [rsp+718h] [rbp+520h]
  __int64 v283; // [rsp+720h] [rbp+528h]
  int *v284; // [rsp+728h] [rbp+530h]
  __int64 v285; // [rsp+730h] [rbp+538h]
  int *v286; // [rsp+738h] [rbp+540h]
  __int64 v287; // [rsp+740h] [rbp+548h]
  char *v288; // [rsp+748h] [rbp+550h]
  __int64 v289; // [rsp+750h] [rbp+558h]
  __int16 *v290; // [rsp+758h] [rbp+560h]
  __int64 v291; // [rsp+760h] [rbp+568h]
  char *v292; // [rsp+768h] [rbp+570h]
  __int64 v293; // [rsp+770h] [rbp+578h]
  int *v294; // [rsp+778h] [rbp+580h]
  __int64 v295; // [rsp+780h] [rbp+588h]
  int *v296; // [rsp+788h] [rbp+590h]
  __int64 v297; // [rsp+790h] [rbp+598h]
  __int64 *v298; // [rsp+798h] [rbp+5A0h]
  __int64 v299; // [rsp+7A0h] [rbp+5A8h]
  char *v300; // [rsp+7A8h] [rbp+5B0h]
  __int64 v301; // [rsp+7B0h] [rbp+5B8h]
  char pData[32]; // [rsp+7B8h] [rbp+5C0h] BYREF
  int *v303; // [rsp+7D8h] [rbp+5E0h]
  __int64 v304; // [rsp+7E0h] [rbp+5E8h]
  int *v305; // [rsp+7E8h] [rbp+5F0h]
  __int64 v306; // [rsp+7F0h] [rbp+5F8h]
  int *v307; // [rsp+7F8h] [rbp+600h]
  __int64 v308; // [rsp+800h] [rbp+608h]
  __int64 *v309; // [rsp+808h] [rbp+610h]
  __int64 v310; // [rsp+810h] [rbp+618h]
  char *v311; // [rsp+818h] [rbp+620h]
  __int64 v312; // [rsp+820h] [rbp+628h]
  __int64 *v313; // [rsp+828h] [rbp+630h]
  __int64 v314; // [rsp+830h] [rbp+638h]
  char *v315; // [rsp+838h] [rbp+640h]
  __int64 v316; // [rsp+840h] [rbp+648h]
  unsigned __int64 *v317; // [rsp+848h] [rbp+650h]
  __int64 v318; // [rsp+850h] [rbp+658h]
  __int64 *v319; // [rsp+858h] [rbp+660h]
  __int64 v320; // [rsp+860h] [rbp+668h]
  int *v321; // [rsp+868h] [rbp+670h]
  __int64 v322; // [rsp+870h] [rbp+678h]
  int *v323; // [rsp+878h] [rbp+680h]
  __int64 v324; // [rsp+880h] [rbp+688h]
  int *v325; // [rsp+888h] [rbp+690h]
  __int64 v326; // [rsp+890h] [rbp+698h]
  int *v327; // [rsp+898h] [rbp+6A0h]
  __int64 v328; // [rsp+8A0h] [rbp+6A8h]
  __int64 *v329; // [rsp+8A8h] [rbp+6B0h]
  __int64 v330; // [rsp+8B0h] [rbp+6B8h]
  __int64 *v331; // [rsp+8B8h] [rbp+6C0h]
  __int64 v332; // [rsp+8C0h] [rbp+6C8h]
  int *v333; // [rsp+8C8h] [rbp+6D0h]
  __int64 v334; // [rsp+8D0h] [rbp+6D8h]
  int *v335; // [rsp+8D8h] [rbp+6E0h]
  __int64 v336; // [rsp+8E0h] [rbp+6E8h]
  int *v337; // [rsp+8E8h] [rbp+6F0h]
  __int64 v338; // [rsp+8F0h] [rbp+6F8h]
  int *v339; // [rsp+8F8h] [rbp+700h]
  __int64 v340; // [rsp+900h] [rbp+708h]
  int *v341; // [rsp+908h] [rbp+710h]
  __int64 v342; // [rsp+910h] [rbp+718h]
  int *v343; // [rsp+918h] [rbp+720h]
  __int64 v344; // [rsp+920h] [rbp+728h]
  int *v345; // [rsp+928h] [rbp+730h]
  __int64 v346; // [rsp+930h] [rbp+738h]
  char v347[32]; // [rsp+938h] [rbp+740h] BYREF
  int *v348; // [rsp+958h] [rbp+760h]
  __int64 v349; // [rsp+960h] [rbp+768h]
  char *v350; // [rsp+968h] [rbp+770h]
  __int64 v351; // [rsp+970h] [rbp+778h]
  char *v352; // [rsp+978h] [rbp+780h]
  __int64 v353; // [rsp+980h] [rbp+788h]
  char *v354; // [rsp+988h] [rbp+790h]
  __int64 v355; // [rsp+990h] [rbp+798h]
  char *v356; // [rsp+998h] [rbp+7A0h]
  __int64 v357; // [rsp+9A0h] [rbp+7A8h]
  int *v358; // [rsp+9A8h] [rbp+7B0h]
  __int64 v359; // [rsp+9B0h] [rbp+7B8h]
  char *v360; // [rsp+9B8h] [rbp+7C0h]
  __int64 v361; // [rsp+9C0h] [rbp+7C8h]
  char *v362; // [rsp+9C8h] [rbp+7D0h]
  __int64 v363; // [rsp+9D0h] [rbp+7D8h]
  int *v364; // [rsp+9D8h] [rbp+7E0h]
  __int64 v365; // [rsp+9E0h] [rbp+7E8h]
  int *v366; // [rsp+9E8h] [rbp+7F0h]
  __int64 v367; // [rsp+9F0h] [rbp+7F8h]
  int *v368; // [rsp+9F8h] [rbp+800h]
  __int64 v369; // [rsp+A00h] [rbp+808h]
  int *v370; // [rsp+A08h] [rbp+810h]
  __int64 v371; // [rsp+A10h] [rbp+818h]
  int *v372; // [rsp+A18h] [rbp+820h]
  __int64 v373; // [rsp+A20h] [rbp+828h]
  int *v374; // [rsp+A28h] [rbp+830h]
  __int64 v375; // [rsp+A30h] [rbp+838h]
  int *v376; // [rsp+A38h] [rbp+840h]
  __int64 v377; // [rsp+A40h] [rbp+848h]
  char *v378; // [rsp+A48h] [rbp+850h]
  __int64 v379; // [rsp+A50h] [rbp+858h]
  int *v380; // [rsp+A58h] [rbp+860h]
  __int64 v381; // [rsp+A60h] [rbp+868h]
  int *v382; // [rsp+A68h] [rbp+870h]
  __int64 v383; // [rsp+A70h] [rbp+878h]
  char *v384; // [rsp+A78h] [rbp+880h]
  __int64 v385; // [rsp+A80h] [rbp+888h]
  char *v386; // [rsp+A88h] [rbp+890h]
  __int64 v387; // [rsp+A90h] [rbp+898h]
  char *v388; // [rsp+A98h] [rbp+8A0h]
  __int64 v389; // [rsp+AA0h] [rbp+8A8h]

  v1 = a1;
  LOBYTE(v2) = *(_BYTE *)(a1 + 616) & 7;
  v114 = a1;
  if ( (_BYTE)v2 == 7 && *(_QWORD *)(a1 + 24) )
  {
    v3 = MEMORY[0xFFFFF78000000014];
    v174 = MEMORY[0xFFFFF78000000014];
    v4 = MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 688);
    v2 = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x346DC5D63886594BLL) >> 64) >> 63;
    v5 = v4 / 10000;
    v110 = v4 / 10000;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v1 + 642) & 0x200) != 0) )
    {
      *(_QWORD *)&v187.Data1 = 0LL;
      *(_QWORD *)v187.Data4 = 0LL;
      LOBYTE(v2) = byte_1C020AC97;
      if ( byte_1C020AC97 < 0 )
      {
        v6 = *(_QWORD *)(v1 + 16);
        v7 = v6;
        v8 = *(_DWORD *)(v1 + 116) & 0x10;
        if ( v8 )
          LOWORD(v101) = 23;
        else
          LOWORD(v101) = *(_WORD *)(v6 + 24);
        if ( v8 )
        {
          LOWORD(v102) = 23;
        }
        else
        {
          v7 = v6;
          LOWORD(v102) = *(_WORD *)(v6 + 24);
        }
        v9 = v8 != 0;
        v10 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v7 + 24),
                v8 != 0,
                1,
                *(__int128 **)(*(_QWORD *)(v1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL),
                *(_WORD *)(v1 + 114));
        v11 = *(_QWORD *)(v1 + 728);
        *(_QWORD *)v187.Data4 = 0LL;
        *(_QWORD *)&v187.Data1 = v1;
        v12 = *(_QWORD *)(v11 + 8);
        v13 = *(_DWORD **)(v11 + 16);
        v14 = *(_QWORD **)v11;
        v15 = SOCKADDR_SIZE(v101);
        LOBYTE(v16) = v9;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v114 + 16),
          v16,
          **(_QWORD **)(v114 + 24),
          *(_WORD *)(v114 + 112));
        v17 = SOCKADDR_SIZE(v102);
        v76 = v15;
        v1 = v114;
        LOBYTE(v2) = McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqq(
                       (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                       v17,
                       &v187,
                       v1,
                       *(_QWORD *)(v1 + 272),
                       *(_QWORD *)(v1 + 344),
                       *v14,
                       v14[1],
                       v14[2],
                       v14[3],
                       v13[18],
                       v13[19],
                       *(_DWORD *)(v1 + 944),
                       *(_DWORD *)(v1 + 936),
                       *(_DWORD *)(v1 + 948),
                       v13[32],
                       *(_DWORD *)(v1 + 940),
                       *(_DWORD *)(v12 + 76),
                       *(_DWORD *)(v12 + 68),
                       *(_DWORD *)(v12 + 72),
                       *(_DWORD *)(v12 + 16),
                       *(_DWORD *)(v12 + 20),
                       *(_QWORD *)(v12 + 24),
                       *(_DWORD *)(v12 + 32),
                       *(_DWORD *)(v12 + 36),
                       *(_QWORD *)(v12 + 40),
                       *(_DWORD *)v12,
                       *(_DWORD *)(v12 + 4),
                       *(_QWORD *)(v12 + 8),
                       v110,
                       (*(_BYTE *)(v1 + 633) & 4) != 0,
                       *(_DWORD *)(v1 + 552) >> 3,
                       *(_DWORD *)(v1 + 560),
                       *(_DWORD *)(v1 + 564),
                       *(_BYTE *)(v1 + 952),
                       *(_BYTE *)(v1 + 632) & 7,
                       *(_DWORD *)(v1 + 108),
                       v17,
                       v18,
                       v76,
                       (__int64)v10,
                       *(_DWORD *)(v1 + 192),
                       *(_DWORD *)(v1 + 196),
                       *(_DWORD *)(v1 + 376),
                       *(_DWORD *)(v1 + 600),
                       *(_DWORD *)(v1 + 148));
        v5 = v110;
      }
    }
    if ( (*(_BYTE *)(v1 + 120) & 2) != 0 && !TcpIsServerSKU )
    {
      LOBYTE(v2) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0x10u, 0x200000000000uLL);
      if ( (_BYTE)v2 )
      {
        v20 = 0LL;
        v113 = 0;
        v172 = 0LL;
        if ( !TcpFirstConnectionTime )
          TcpFirstConnectionTime = v3;
        if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= v3 )
        {
          v20 = (TcpTelemetryLastResetTime - v3 + 36000000000LL) / 10000;
          v172 = v20;
        }
        else
        {
          TcpTelemetryEventCount = 0;
          TcpTelemetryConnectionCountSinceLastReset = 0;
          TcpTelemetryLastResetTime = v3;
        }
        TcpTelemetryConnectionCountSinceLastReset += v19;
        if ( (*(_DWORD *)(v1 + 644) & 0x40) == 0 && (unsigned int)TcpTelemetryEventCount < 0xA )
        {
          v21 = *(_QWORD *)(v1 + 56);
          if ( v21 )
          {
            if ( v21 % 0x3E8 < 0xA )
            {
              v113 = 5;
              TcpTelemetryEventCount += v19;
            }
          }
        }
        v2 = *(_QWORD *)(v1 + 16);
        v22 = *(_WORD *)(v2 + 24);
        if ( v22 == 2 )
        {
          if ( !TcpGlobalRodIPV4LogSystemTime )
            goto LABEL_35;
          LOBYTE(v2) = v3 - TcpGlobalRodIPV4LogSystemTime;
          if ( v3 - TcpGlobalRodIPV4LogSystemTime > 864000000000LL )
            goto LABEL_35;
        }
        else if ( v22 == 23 )
        {
          if ( !TcpGlobalRodIPV6LogSystemTime
            || (LOBYTE(v2) = v3 - TcpGlobalRodIPV6LogSystemTime, v3 - TcpGlobalRodIPV6LogSystemTime > 864000000000LL) )
          {
LABEL_35:
            memset(v171, 0, sizeof(v171));
            if ( v22 == 2 )
              TcpGlobalRodIPV4LogSystemTime = v3;
            else
              TcpGlobalRodIPV6LogSystemTime = v3;
            ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
            v24 = v171[12];
            v25 = HIDWORD(v171[11]);
            v26 = v171[11];
            v27 = HIDWORD(v171[10]);
            v28 = v171[10];
            v29 = HIDWORD(v171[9]);
            if ( ActiveProcessorCount )
            {
              v30 = v171[7];
              v31 = v171[4];
              v32 = v171[8];
              v33 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 128LL) + 8LL;
              v34 = HIDWORD(v171[6]);
              v35 = HIDWORD(v171[5]);
              v105 = v171[5];
              v115 = v171[3];
              v104 = v171[2];
              v103 = v171[1];
              v101 = HIDWORD(v171[0]);
              v112 = ActiveProcessorCount;
              v102 = v171[0];
              v36 = v171[6];
              v106 = v171[9];
              while ( 1 )
              {
                v37 = *(_QWORD *)(v33 + 24) + v31;
                v35 += *(_DWORD *)(v33 + 36);
                v36 += *(_DWORD *)(v33 + 40);
                v34 += *(_DWORD *)(v33 + 44);
                v30 += *(_QWORD *)(v33 + 48);
                v32 += *(_QWORD *)(v33 + 56);
                v29 += *(_DWORD *)(v33 + 68);
                v28 += *(_DWORD *)(v33 + 72);
                v27 += *(_DWORD *)(v33 + 76);
                v26 += *(_DWORD *)(v33 + 80);
                v25 += *(_DWORD *)(v33 + 84);
                v24 += *(_DWORD *)(v33 + 88);
                v102 += *(_DWORD *)(v33 - 8);
                v101 += *(_DWORD *)(v33 - 4);
                v38 = *(_DWORD *)v33 + v103;
                v33 += 128LL;
                LODWORD(v103) = v38;
                HIDWORD(v103) += *(_DWORD *)(v33 - 124);
                LODWORD(v104) = *(_DWORD *)(v33 - 120) + v104;
                HIDWORD(v104) += *(_DWORD *)(v33 - 116);
                v2 = *(_QWORD *)(v33 - 112) + v115;
                v170 = v37;
                LODWORD(v37) = *(_DWORD *)(v33 - 96) + v105;
                v115 = v2;
                LODWORD(v2) = *(_DWORD *)(v33 - 64) + v106;
                v39 = v112-- == 1;
                v105 = v37;
                v5 = v110;
                v106 = v2;
                if ( v39 )
                  break;
                v31 = v170;
              }
              v111 = v35;
              v20 = v172;
              LODWORD(v112) = v36;
              v3 = v174;
              LODWORD(v110) = v34;
              v1 = v114;
              v173 = v30;
              *(_QWORD *)&v187.Data1 = v32;
            }
            else
            {
              v106 = v171[9];
              *(_QWORD *)&v187.Data1 = v171[8];
              v173 = v171[7];
              LODWORD(v110) = HIDWORD(v171[6]);
              LODWORD(v112) = v171[6];
              v111 = HIDWORD(v171[5]);
              v105 = v171[5];
              v170 = v171[4];
              v115 = v171[3];
              v104 = v171[2];
              v103 = v171[1];
              v101 = HIDWORD(v171[0]);
              LOBYTE(v2) = v171[0];
              v102 = v171[0];
            }
            if ( hProvider > 5u )
            {
              LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
              if ( (_BYTE)v2 )
              {
                v44 = *(unsigned __int16 *)(*(_QWORD *)(v1 + 16) + 24LL);
                v169 = v102;
                v116 = v101;
                v117 = v103;
                v118 = v104;
                v175 = v115;
                v176 = v170;
                v119 = v105;
                v120 = v111;
                v121 = v112;
                v122 = v110;
                v177 = v173;
                v178 = *(_QWORD *)&v187.Data1;
                v123 = v106;
                v303 = &v168;
                v305 = &v169;
                v307 = &v116;
                v309 = &v117;
                v311 = (char *)&v117 + 4;
                v313 = &v118;
                v315 = (char *)&v118 + 4;
                v317 = &v175;
                v319 = &v176;
                v321 = &v119;
                v323 = &v120;
                v325 = &v121;
                v327 = &v122;
                v124 = v29;
                v329 = &v177;
                v168 = v44;
                v125 = v28;
                v126 = v27;
                v127 = v43;
                v128 = v42;
                v129 = (int)v41;
                v304 = 4LL;
                v306 = 4LL;
                v308 = 4LL;
                v310 = 4LL;
                v312 = 4LL;
                v314 = 4LL;
                v316 = 4LL;
                v318 = 8LL;
                v320 = 8LL;
                v322 = 4LL;
                v324 = 4LL;
                v326 = 4LL;
                v328 = 4LL;
                v330 = 8LL;
                v331 = &v178;
                v333 = &v123;
                v335 = &v124;
                v337 = &v125;
                v339 = &v126;
                v341 = &v127;
                v343 = &v128;
                v345 = &v129;
                v332 = 8LL;
                v334 = 4LL;
                v336 = 4LL;
                v338 = 4LL;
                v340 = 4LL;
                v342 = 4LL;
                v344 = 4LL;
                v346 = 4LL;
                LOBYTE(v2) = TlgWrite(
                               (TraceLoggingHProvider)&hProvider,
                               &unk_1C01D21C4,
                               v40,
                               v41,
                               0x18u,
                               (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
            LOBYTE(v19) = 1;
          }
        }
        if ( TcpLogGlobalRw == (_BYTE)v19 )
        {
          LOBYTE(v2) = TcpFirstConnectionTime;
          if ( TcpFirstConnectionTime )
          {
            if ( v3 - TcpFirstConnectionTime > 36000000000LL )
            {
              TcpLogGlobalRw = 0;
              if ( hProvider > 5u )
              {
                LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
                if ( (_BYTE)v2 )
                {
                  v47 = *(_QWORD *)(v1 + 16);
                  v130 = *(unsigned __int16 *)(v47 + 24);
                  v77 = *(_BYTE *)(v47 + 156);
                  v78 = *(_BYTE *)(v47 + 157);
                  v79 = *(_BYTE *)(v47 + 158);
                  v80 = *(_BYTE *)(v47 + 159);
                  v131 = 0;
                  v81 = *(_BYTE *)(v47 + 161);
                  v82 = *(_BYTE *)(v47 + 162);
                  v132 = *(unsigned __int8 *)(v47 + 163);
                  v133 = *(_DWORD *)(v47 + 164);
                  v134 = *(_DWORD *)(v47 + 168);
                  v135 = *(_DWORD *)(v47 + 172);
                  v136 = *(_DWORD *)(v47 + 176);
                  v137 = *(_DWORD *)(v47 + 180);
                  v138 = *(unsigned __int8 *)(v47 + 184);
                  v83 = *(_BYTE *)(v47 + 185);
                  v139 = *(_DWORD *)(v47 + 188);
                  v140 = *(_DWORD *)(v47 + 192);
                  v84 = *(_BYTE *)(v47 + 196);
                  v85 = *(_BYTE *)(v47 + 197);
                  v348 = &v130;
                  v350 = &v77;
                  v352 = &v78;
                  v354 = &v79;
                  v356 = &v80;
                  v358 = &v131;
                  v360 = &v81;
                  v362 = &v82;
                  v364 = &v132;
                  v366 = &v133;
                  v368 = &v134;
                  v370 = &v135;
                  v372 = &v136;
                  v86 = 0;
                  v349 = 4LL;
                  v351 = 1LL;
                  v353 = 1LL;
                  v355 = 1LL;
                  v357 = 1LL;
                  v359 = 4LL;
                  v361 = 1LL;
                  v363 = 1LL;
                  v365 = 4LL;
                  v367 = 4LL;
                  v369 = 4LL;
                  v371 = 4LL;
                  v373 = 4LL;
                  v374 = &v137;
                  v376 = &v138;
                  v378 = &v83;
                  v380 = &v139;
                  v382 = &v140;
                  v384 = &v84;
                  v386 = &v85;
                  v388 = &v86;
                  v375 = 4LL;
                  v377 = 4LL;
                  v379 = 1LL;
                  v381 = 4LL;
                  v383 = 4LL;
                  v385 = 1LL;
                  v387 = 1LL;
                  v389 = 1LL;
                  LOBYTE(v2) = TlgWrite(
                                 (TraceLoggingHProvider)&hProvider,
                                 &unk_1C01D1FEE,
                                 v45,
                                 cData,
                                 (UINT32)cData,
                                 (EVENT_DATA_DESCRIPTOR *)v347);
                }
              }
            }
          }
        }
        v48 = v113;
        if ( v113 )
        {
          memset(v186, 0, sizeof(v186));
          v49 = *(_QWORD *)(**(_QWORD **)(v1 + 24) + 16LL);
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL),
            (__int64)v186,
            *(__int128 **)v49,
            *(_DWORD *)(v49 + 8),
            *(_WORD *)(v1 + 112));
          LOBYTE(v2) = INETADDR_SETSOCKADDR(
                         *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL),
                         (__int64)&v186[28],
                         *(__int128 **)(*(_QWORD *)(v1 + 24) + 16LL),
                         *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL),
                         *(_WORD *)(v1 + 114));
          if ( hProvider > 0x10u )
          {
            LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
            if ( (_BYTE)v2 )
            {
              v50 = *(_DWORD **)(v1 + 24);
              v141 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v50 + 8LL) + 8LL);
              v51 = *(_QWORD *)(*(_QWORD *)v50 + 8LL);
              v142 = *(_DWORD *)(*(_QWORD *)(v51 + 40) + 20LL);
              v52 = *(_QWORD *)(v1 + 16);
              v143 = *(unsigned __int16 *)(v52 + 24);
              v144 = v50[2] >> 28;
              v53 = *(_WORD *)(v52 + 24);
              v54 = *(struct _KPROCESS **)(v1 + 672);
              v87 = (*(_DWORD *)(v1 + 644) & 0x40) != 0;
              ProcessId = (unsigned int)PsGetProcessId(v54);
              v56 = *(_QWORD *)(v1 + 728);
              v57 = *(_BYTE *)(v1 + 633);
              v145 = ProcessId;
              v179 = *(_QWORD *)(v1 + 272);
              v180 = *(_QWORD *)(v1 + 344);
              v146 = *(_DWORD *)(v1 + 552) >> 13;
              v147 = *(_DWORD *)(v1 + 164);
              v181 = v5;
              v58 = *(_QWORD *)(v56 + 8);
              v59 = *(_DWORD *)(v58 + 68);
              if ( v59 <= *(_DWORD *)(v58 + 72) )
                v59 = *(_DWORD *)(v58 + 72);
              v88 = *(_BYTE *)(v1 + 116) & 1;
              v148 = v59;
              v60 = *(_BYTE *)(v1 + 637);
              v89 = (v57 & 2) != 0;
              v90 = (v57 & 4) != 0;
              v91 = (v57 & 8) != 0;
              v92 = v60 & 7;
              v93 = *(_BYTE *)(v56 + 72) & 7;
              v149 = *(_DWORD *)(v1 + 936);
              v61 = *(_DWORD *)(*(_QWORD *)(v56 + 16) + 68LL);
              v151 = *(_DWORD *)(v1 + 944);
              v150 = v61;
              v182 = *(_QWORD *)(*(_QWORD *)(v56 + 8) + 24LL);
              v183 = *(_QWORD *)(*(_QWORD *)(v56 + 8) + 40LL);
              v184 = *(_QWORD *)(*(_QWORD *)(v56 + 8) + 8LL);
              v62 = *(_BYTE *)(v1 + 632) & 7;
              v152 = v48;
              v94 = v62;
              v95 = v57 & 1;
              v153 = *(_DWORD *)(*(_QWORD *)(v56 + 16) + 124LL);
              v96 = (v60 & 0x40) != 0;
              v154 = *(_DWORD *)(*(_QWORD *)(v56 + 16) + 132LL);
              v97 = v60 >> 7;
              v63 = *(_DWORD *)(*(_QWORD *)(v56 + 16) + 136LL);
              v156 = *(_DWORD *)(v1 + 560) >> 10;
              v157 = *(_DWORD *)(v1 + 940);
              v158 = *(_DWORD *)(v1 + 948);
              v155 = v63;
              v159 = *(_DWORD *)(*(_QWORD *)(v56 + 16) + 4LL);
              v64 = *(_DWORD *)(*(_QWORD *)(v56 + 16) + 128LL);
              v107 = *(_WORD *)(v1 + 114);
              v108 = *(_WORD *)(v1 + 112);
              v160 = v64;
              v65 = *(_WORD *)(v1 + 122) & 0x1F;
              v161 = *(_DWORD *)(*(_QWORD *)(v56 + 16) + 140LL);
              v66 = *(_QWORD *)(v1 + 672);
              v162 = v65;
              ProcessImageFileName = PsGetProcessImageFileName(v66);
              v68 = *(_QWORD *)(v1 + 728);
              v69 = (const CHAR *)ProcessImageFileName;
              LOWORD(ProcessImageFileName) = *(_WORD *)(v1 + 622);
              v163 = *(_DWORD *)(v1 + 600);
              v164 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 144LL);
              v70 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 148LL);
              v71 = *(_BYTE *)(v1 + 638);
              v109 = ProcessImageFileName;
              v99 = *(_BYTE *)(v1 + 632) >> 7;
              v166 = TcpTelemetryConnectionCountSinceLastReset;
              v167 = TcpTelemetryEventCount;
              LOBYTE(ProcessImageFileName) = *(_BYTE *)(v1 + 644);
              v165 = v70;
              v98 = (v71 >> 1) & 3;
              v100 = ProcessImageFileName & 1;
              v185 = v20;
              v189 = &v141;
              v191 = v51 + 52;
              v190 = 4LL;
              v192 = 16LL;
              v193 = &v142;
              v194 = 4LL;
              v196 = 4LL;
              v195 = &v143;
              v203 = v206;
              v197 = &v144;
              v198 = 4LL;
              v199 = v202;
              v201 = v186;
              v72 = 28;
              if ( v53 != 23 )
                v72 = 16;
              v200 = 2LL;
              v202[0] = v72;
              v206[0] = v72;
              v207 = &v87;
              v209 = &v145;
              v211 = &v179;
              v213 = &v180;
              v215 = &v181;
              v217 = &v146;
              v219 = &v147;
              v221 = (int *)&v148;
              v223 = &v88;
              v225 = &v89;
              v227 = &v90;
              v229 = &v91;
              v231 = &v92;
              v233 = &v93;
              v235 = &v149;
              v237 = &v150;
              v239 = &v151;
              v241 = &v182;
              v202[1] = 0;
              v204 = 2LL;
              v205 = &v186[28];
              v206[1] = 0;
              v208 = 1LL;
              v210 = 4LL;
              v212 = 8LL;
              v214 = 8LL;
              v216 = 8LL;
              v218 = 4LL;
              v220 = 4LL;
              v222 = 4LL;
              v224 = 1LL;
              v226 = 1LL;
              v228 = 1LL;
              v230 = 1LL;
              v232 = 1LL;
              v234 = 1LL;
              v236 = 4LL;
              v238 = 4LL;
              v240 = 4LL;
              v242 = 8LL;
              v243 = &v183;
              v244 = 8LL;
              v245 = &v184;
              v246 = 8LL;
              v247 = &v152;
              v249 = &v94;
              v251 = &v95;
              v253 = &v153;
              v255 = &v96;
              v257 = &v154;
              v259 = &v97;
              v261 = &v155;
              v263 = &v156;
              v265 = &v157;
              v267 = &v158;
              v269 = &v159;
              v271 = &v160;
              v273 = &v107;
              v275 = &v108;
              v277 = &v161;
              v279 = &v162;
              v248 = 4LL;
              v250 = 1LL;
              v252 = 1LL;
              v254 = 4LL;
              v256 = 1LL;
              v258 = 4LL;
              v260 = 1LL;
              v262 = 4LL;
              v264 = 4LL;
              v266 = 4LL;
              v268 = 4LL;
              v270 = 4LL;
              v272 = 4LL;
              v274 = 2LL;
              v276 = 2LL;
              v278 = 4LL;
              v280 = 4LL;
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v281, v69);
              v283 = 4LL;
              v284 = &v164;
              v282 = &v163;
              v286 = &v165;
              v288 = &v98;
              v290 = &v109;
              v292 = &v99;
              v294 = &v166;
              v285 = 4LL;
              v287 = 4LL;
              v289 = 1LL;
              v291 = 2LL;
              v293 = 1LL;
              v295 = 4LL;
              v296 = &v167;
              v298 = &v185;
              v300 = &v100;
              v297 = 4LL;
              v299 = 8LL;
              v301 = 1LL;
              LOBYTE(v2) = TlgWrite(
                             (TraceLoggingHProvider)&hProvider,
                             &unk_1C01D1BD6,
                             v73,
                             v74,
                             0x3Bu,
                             (EVENT_DATA_DESCRIPTOR *)v188);
            }
          }
        }
      }
    }
  }
  return v2;
}
