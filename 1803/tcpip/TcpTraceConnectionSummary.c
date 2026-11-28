/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C00F8F1C
 * Callers:
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqx @ 0x1C00F1A68 (McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqx.c)
 *     TraceLoggingProviderEnabled @ 0x1C00FA6D8 (TraceLoggingProviderEnabled.c)
 *     _TlgCreateSz @ 0x1C00FA714 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1, UCHAR a2, ULONGLONG a3)
{
  __int64 v3; // rdi
  int v4; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // r8
  _DWORD *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // r15
  unsigned __int64 v14; // rcx
  __int16 v15; // si
  __int64 v16; // rcx
  ULONG ActiveProcessorCount; // eax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  int v20; // r10d
  int v21; // r11d
  int v22; // r12d
  int v23; // r13d
  __int64 v24; // rsi
  __int64 v25; // r15
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // edi
  int v29; // r14d
  int v30; // ebx
  __int64 v31; // r15
  int v32; // eax
  __int64 v33; // rax
  bool v34; // zf
  int v35; // edx
  __int64 v36; // rsi
  int v37; // ecx
  __int64 v38; // rcx
  int v39; // r12d
  __int128 **v40; // rbx
  __int64 v41; // r13
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned __int16 v45; // bx
  unsigned __int16 v46; // si
  struct _KPROCESS *v47; // rcx
  unsigned int ProcessId; // eax
  __int64 v49; // r9
  char v50; // r8
  __int64 v51; // rax
  unsigned int v52; // edx
  unsigned __int8 v53; // dl
  int v54; // ecx
  char v55; // al
  int v56; // ecx
  int v57; // ecx
  int v58; // eax
  __int64 v59; // rcx
  __int64 ProcessImageFileName; // rax
  __int64 v61; // r8
  const CHAR *v62; // r9
  int v63; // edx
  unsigned __int8 v64; // cl
  LPCGUID v65; // r8
  LPCGUID v66; // r9
  char v68; // [rsp+F8h] [rbp-80h] BYREF
  char v69; // [rsp+F9h] [rbp-7Fh] BYREF
  char v70; // [rsp+FAh] [rbp-7Eh] BYREF
  char v71; // [rsp+FBh] [rbp-7Dh] BYREF
  char v72; // [rsp+FCh] [rbp-7Ch] BYREF
  char v73; // [rsp+FDh] [rbp-7Bh] BYREF
  char v74; // [rsp+FEh] [rbp-7Ah] BYREF
  char v75; // [rsp+FFh] [rbp-79h] BYREF
  char v76; // [rsp+100h] [rbp-78h] BYREF
  char v77; // [rsp+101h] [rbp-77h] BYREF
  bool v78; // [rsp+102h] [rbp-76h] BYREF
  char v79; // [rsp+103h] [rbp-75h] BYREF
  bool v80; // [rsp+104h] [rbp-74h] BYREF
  bool v81; // [rsp+105h] [rbp-73h] BYREF
  bool v82; // [rsp+106h] [rbp-72h] BYREF
  char v83; // [rsp+107h] [rbp-71h] BYREF
  char v84; // [rsp+108h] [rbp-70h] BYREF
  char v85; // [rsp+109h] [rbp-6Fh] BYREF
  bool v86; // [rsp+10Ah] [rbp-6Eh] BYREF
  bool v87; // [rsp+10Bh] [rbp-6Dh] BYREF
  char v88; // [rsp+10Ch] [rbp-6Ch] BYREF
  char v89; // [rsp+10Dh] [rbp-6Bh] BYREF
  bool v90; // [rsp+10Eh] [rbp-6Ah] BYREF
  char v91; // [rsp+10Fh] [rbp-69h] BYREF
  __int64 v92; // [rsp+110h] [rbp-68h]
  __int64 v93; // [rsp+118h] [rbp-60h]
  __int64 v94; // [rsp+120h] [rbp-58h]
  int v95; // [rsp+128h] [rbp-50h]
  __int16 v96; // [rsp+12Ch] [rbp-4Ch] BYREF
  __int16 v97; // [rsp+130h] [rbp-48h] BYREF
  __int16 v98; // [rsp+134h] [rbp-44h] BYREF
  int v99; // [rsp+138h] [rbp-40h]
  int v100; // [rsp+13Ch] [rbp-3Ch]
  int v101; // [rsp+140h] [rbp-38h]
  __int64 v102; // [rsp+148h] [rbp-30h]
  int v103; // [rsp+150h] [rbp-28h]
  __int64 v104; // [rsp+158h] [rbp-20h]
  __int64 v105; // [rsp+160h] [rbp-18h]
  int v106; // [rsp+168h] [rbp-10h] BYREF
  __int64 v107; // [rsp+16Ch] [rbp-Ch] BYREF
  __int64 v108; // [rsp+174h] [rbp-4h] BYREF
  int v109; // [rsp+17Ch] [rbp+4h] BYREF
  int v110; // [rsp+180h] [rbp+8h] BYREF
  int v111; // [rsp+184h] [rbp+Ch] BYREF
  int v112; // [rsp+188h] [rbp+10h] BYREF
  int v113; // [rsp+18Ch] [rbp+14h] BYREF
  int v114; // [rsp+190h] [rbp+18h] BYREF
  int v115; // [rsp+194h] [rbp+1Ch] BYREF
  int v116; // [rsp+198h] [rbp+20h] BYREF
  int v117; // [rsp+19Ch] [rbp+24h] BYREF
  int v118; // [rsp+1A0h] [rbp+28h] BYREF
  int v119; // [rsp+1A4h] [rbp+2Ch] BYREF
  int v120; // [rsp+1A8h] [rbp+30h] BYREF
  int v121; // [rsp+1ACh] [rbp+34h] BYREF
  int v122; // [rsp+1B0h] [rbp+38h] BYREF
  int v123; // [rsp+1B4h] [rbp+3Ch] BYREF
  int v124; // [rsp+1B8h] [rbp+40h] BYREF
  int v125; // [rsp+1BCh] [rbp+44h] BYREF
  int v126; // [rsp+1C0h] [rbp+48h] BYREF
  int v127; // [rsp+1C4h] [rbp+4Ch] BYREF
  int v128; // [rsp+1C8h] [rbp+50h] BYREF
  int v129; // [rsp+1CCh] [rbp+54h] BYREF
  int v130; // [rsp+1D0h] [rbp+58h] BYREF
  int v131; // [rsp+1D4h] [rbp+5Ch] BYREF
  int v132; // [rsp+1D8h] [rbp+60h] BYREF
  int v133; // [rsp+1DCh] [rbp+64h] BYREF
  int v134; // [rsp+1E0h] [rbp+68h] BYREF
  unsigned int v135; // [rsp+1E4h] [rbp+6Ch] BYREF
  int v136; // [rsp+1E8h] [rbp+70h] BYREF
  int v137; // [rsp+1ECh] [rbp+74h] BYREF
  unsigned int v138; // [rsp+1F0h] [rbp+78h] BYREF
  int v139; // [rsp+1F4h] [rbp+7Ch] BYREF
  int v140; // [rsp+1F8h] [rbp+80h] BYREF
  int v141; // [rsp+1FCh] [rbp+84h] BYREF
  int v142; // [rsp+200h] [rbp+88h] BYREF
  int v143; // [rsp+204h] [rbp+8Ch] BYREF
  int v144; // [rsp+208h] [rbp+90h] BYREF
  int v145; // [rsp+20Ch] [rbp+94h] BYREF
  int v146; // [rsp+210h] [rbp+98h] BYREF
  int v147; // [rsp+214h] [rbp+9Ch] BYREF
  int v148; // [rsp+218h] [rbp+A0h] BYREF
  int v149; // [rsp+21Ch] [rbp+A4h] BYREF
  int v150; // [rsp+220h] [rbp+A8h] BYREF
  int v151; // [rsp+224h] [rbp+ACh] BYREF
  int v152; // [rsp+228h] [rbp+B0h] BYREF
  int v153; // [rsp+22Ch] [rbp+B4h] BYREF
  int v154; // [rsp+230h] [rbp+B8h] BYREF
  int v155; // [rsp+234h] [rbp+BCh] BYREF
  int v156; // [rsp+238h] [rbp+C0h] BYREF
  int v157; // [rsp+23Ch] [rbp+C4h] BYREF
  int v158; // [rsp+240h] [rbp+C8h] BYREF
  __int64 v159; // [rsp+248h] [rbp+D0h]
  int v160; // [rsp+250h] [rbp+D8h] BYREF
  _QWORD v161[16]; // [rsp+258h] [rbp+E0h] BYREF
  __int64 v162; // [rsp+2D8h] [rbp+160h]
  __int64 v163; // [rsp+2E0h] [rbp+168h]
  __int64 v164; // [rsp+2E8h] [rbp+170h]
  __int64 v165; // [rsp+2F0h] [rbp+178h] BYREF
  __int64 v166; // [rsp+2F8h] [rbp+180h] BYREF
  __int64 v167; // [rsp+300h] [rbp+188h] BYREF
  __int64 v168; // [rsp+308h] [rbp+190h] BYREF
  __int64 v169; // [rsp+310h] [rbp+198h] BYREF
  __int64 v170; // [rsp+318h] [rbp+1A0h] BYREF
  __int64 v171; // [rsp+320h] [rbp+1A8h] BYREF
  __int64 v172; // [rsp+328h] [rbp+1B0h] BYREF
  __int64 v173; // [rsp+330h] [rbp+1B8h] BYREF
  __int64 v174; // [rsp+338h] [rbp+1C0h] BYREF
  _BYTE v175[28]; // [rsp+340h] [rbp+1C8h] BYREF
  _BYTE v176[28]; // [rsp+35Ch] [rbp+1E4h] BYREF
  GUID v177; // [rsp+378h] [rbp+200h] BYREF
  char v178[32]; // [rsp+388h] [rbp+210h] BYREF
  int *v179; // [rsp+3A8h] [rbp+230h]
  __int64 v180; // [rsp+3B0h] [rbp+238h]
  __int64 v181; // [rsp+3B8h] [rbp+240h]
  __int64 v182; // [rsp+3C0h] [rbp+248h]
  int *v183; // [rsp+3C8h] [rbp+250h]
  __int64 v184; // [rsp+3D0h] [rbp+258h]
  int *v185; // [rsp+3D8h] [rbp+260h]
  __int64 v186; // [rsp+3E0h] [rbp+268h]
  int *v187; // [rsp+3E8h] [rbp+270h]
  __int64 v188; // [rsp+3F0h] [rbp+278h]
  _DWORD *v189; // [rsp+3F8h] [rbp+280h]
  __int64 v190; // [rsp+400h] [rbp+288h]
  _BYTE *v191; // [rsp+408h] [rbp+290h]
  _DWORD v192[2]; // [rsp+410h] [rbp+298h] BYREF
  _DWORD *v193; // [rsp+418h] [rbp+2A0h]
  __int64 v194; // [rsp+420h] [rbp+2A8h]
  _BYTE *v195; // [rsp+428h] [rbp+2B0h]
  _DWORD v196[2]; // [rsp+430h] [rbp+2B8h] BYREF
  bool *v197; // [rsp+438h] [rbp+2C0h]
  __int64 v198; // [rsp+440h] [rbp+2C8h]
  unsigned int *v199; // [rsp+448h] [rbp+2D0h]
  __int64 v200; // [rsp+450h] [rbp+2D8h]
  __int64 *v201; // [rsp+458h] [rbp+2E0h]
  __int64 v202; // [rsp+460h] [rbp+2E8h]
  __int64 *v203; // [rsp+468h] [rbp+2F0h]
  __int64 v204; // [rsp+470h] [rbp+2F8h]
  __int64 *v205; // [rsp+478h] [rbp+300h]
  __int64 v206; // [rsp+480h] [rbp+308h]
  int *v207; // [rsp+488h] [rbp+310h]
  __int64 v208; // [rsp+490h] [rbp+318h]
  int *v209; // [rsp+498h] [rbp+320h]
  __int64 v210; // [rsp+4A0h] [rbp+328h]
  int *v211; // [rsp+4A8h] [rbp+330h]
  __int64 v212; // [rsp+4B0h] [rbp+338h]
  char *v213; // [rsp+4B8h] [rbp+340h]
  __int64 v214; // [rsp+4C0h] [rbp+348h]
  bool *v215; // [rsp+4C8h] [rbp+350h]
  __int64 v216; // [rsp+4D0h] [rbp+358h]
  bool *v217; // [rsp+4D8h] [rbp+360h]
  __int64 v218; // [rsp+4E0h] [rbp+368h]
  bool *v219; // [rsp+4E8h] [rbp+370h]
  __int64 v220; // [rsp+4F0h] [rbp+378h]
  char *v221; // [rsp+4F8h] [rbp+380h]
  __int64 v222; // [rsp+500h] [rbp+388h]
  char *v223; // [rsp+508h] [rbp+390h]
  __int64 v224; // [rsp+510h] [rbp+398h]
  int *v225; // [rsp+518h] [rbp+3A0h]
  __int64 v226; // [rsp+520h] [rbp+3A8h]
  int *v227; // [rsp+528h] [rbp+3B0h]
  __int64 v228; // [rsp+530h] [rbp+3B8h]
  int *v229; // [rsp+538h] [rbp+3C0h]
  __int64 v230; // [rsp+540h] [rbp+3C8h]
  __int64 *v231; // [rsp+548h] [rbp+3D0h]
  __int64 v232; // [rsp+550h] [rbp+3D8h]
  __int64 *v233; // [rsp+558h] [rbp+3E0h]
  __int64 v234; // [rsp+560h] [rbp+3E8h]
  __int64 *v235; // [rsp+568h] [rbp+3F0h]
  __int64 v236; // [rsp+570h] [rbp+3F8h]
  int *v237; // [rsp+578h] [rbp+400h]
  __int64 v238; // [rsp+580h] [rbp+408h]
  char *v239; // [rsp+588h] [rbp+410h]
  __int64 v240; // [rsp+590h] [rbp+418h]
  bool *v241; // [rsp+598h] [rbp+420h]
  __int64 v242; // [rsp+5A0h] [rbp+428h]
  int *v243; // [rsp+5A8h] [rbp+430h]
  __int64 v244; // [rsp+5B0h] [rbp+438h]
  bool *v245; // [rsp+5B8h] [rbp+440h]
  __int64 v246; // [rsp+5C0h] [rbp+448h]
  int *v247; // [rsp+5C8h] [rbp+450h]
  __int64 v248; // [rsp+5D0h] [rbp+458h]
  char *v249; // [rsp+5D8h] [rbp+460h]
  __int64 v250; // [rsp+5E0h] [rbp+468h]
  int *v251; // [rsp+5E8h] [rbp+470h]
  __int64 v252; // [rsp+5F0h] [rbp+478h]
  int *v253; // [rsp+5F8h] [rbp+480h]
  __int64 v254; // [rsp+600h] [rbp+488h]
  int *v255; // [rsp+608h] [rbp+490h]
  __int64 v256; // [rsp+610h] [rbp+498h]
  int *v257; // [rsp+618h] [rbp+4A0h]
  __int64 v258; // [rsp+620h] [rbp+4A8h]
  int *v259; // [rsp+628h] [rbp+4B0h]
  __int64 v260; // [rsp+630h] [rbp+4B8h]
  int *v261; // [rsp+638h] [rbp+4C0h]
  __int64 v262; // [rsp+640h] [rbp+4C8h]
  __int16 *v263; // [rsp+648h] [rbp+4D0h]
  __int64 v264; // [rsp+650h] [rbp+4D8h]
  __int16 *v265; // [rsp+658h] [rbp+4E0h]
  __int64 v266; // [rsp+660h] [rbp+4E8h]
  int *v267; // [rsp+668h] [rbp+4F0h]
  __int64 v268; // [rsp+670h] [rbp+4F8h]
  int *v269; // [rsp+678h] [rbp+500h]
  __int64 v270; // [rsp+680h] [rbp+508h]
  char v271[16]; // [rsp+688h] [rbp+510h] BYREF
  int *v272; // [rsp+698h] [rbp+520h]
  __int64 v273; // [rsp+6A0h] [rbp+528h]
  int *v274; // [rsp+6A8h] [rbp+530h]
  __int64 v275; // [rsp+6B0h] [rbp+538h]
  int *v276; // [rsp+6B8h] [rbp+540h]
  __int64 v277; // [rsp+6C0h] [rbp+548h]
  char *v278; // [rsp+6C8h] [rbp+550h]
  __int64 v279; // [rsp+6D0h] [rbp+558h]
  __int16 *v280; // [rsp+6D8h] [rbp+560h]
  __int64 v281; // [rsp+6E0h] [rbp+568h]
  bool *v282; // [rsp+6E8h] [rbp+570h]
  __int64 v283; // [rsp+6F0h] [rbp+578h]
  int *v284; // [rsp+6F8h] [rbp+580h]
  __int64 v285; // [rsp+700h] [rbp+588h]
  int *v286; // [rsp+708h] [rbp+590h]
  __int64 v287; // [rsp+710h] [rbp+598h]
  __int64 *v288; // [rsp+718h] [rbp+5A0h]
  __int64 v289; // [rsp+720h] [rbp+5A8h]
  char *v290; // [rsp+728h] [rbp+5B0h]
  __int64 v291; // [rsp+730h] [rbp+5B8h]
  char pData[32]; // [rsp+738h] [rbp+5C0h] BYREF
  int *v293; // [rsp+758h] [rbp+5E0h]
  __int64 v294; // [rsp+760h] [rbp+5E8h]
  int *v295; // [rsp+768h] [rbp+5F0h]
  __int64 v296; // [rsp+770h] [rbp+5F8h]
  int *v297; // [rsp+778h] [rbp+600h]
  __int64 v298; // [rsp+780h] [rbp+608h]
  __int64 *v299; // [rsp+788h] [rbp+610h]
  __int64 v300; // [rsp+790h] [rbp+618h]
  char *v301; // [rsp+798h] [rbp+620h]
  __int64 v302; // [rsp+7A0h] [rbp+628h]
  __int64 *v303; // [rsp+7A8h] [rbp+630h]
  __int64 v304; // [rsp+7B0h] [rbp+638h]
  char *v305; // [rsp+7B8h] [rbp+640h]
  __int64 v306; // [rsp+7C0h] [rbp+648h]
  __int64 *v307; // [rsp+7C8h] [rbp+650h]
  __int64 v308; // [rsp+7D0h] [rbp+658h]
  __int64 *v309; // [rsp+7D8h] [rbp+660h]
  __int64 v310; // [rsp+7E0h] [rbp+668h]
  int *v311; // [rsp+7E8h] [rbp+670h]
  __int64 v312; // [rsp+7F0h] [rbp+678h]
  int *v313; // [rsp+7F8h] [rbp+680h]
  __int64 v314; // [rsp+800h] [rbp+688h]
  int *v315; // [rsp+808h] [rbp+690h]
  __int64 v316; // [rsp+810h] [rbp+698h]
  int *v317; // [rsp+818h] [rbp+6A0h]
  __int64 v318; // [rsp+820h] [rbp+6A8h]
  __int64 *v319; // [rsp+828h] [rbp+6B0h]
  __int64 v320; // [rsp+830h] [rbp+6B8h]
  _QWORD *v321; // [rsp+838h] [rbp+6C0h]
  __int64 v322; // [rsp+840h] [rbp+6C8h]
  int *v323; // [rsp+848h] [rbp+6D0h]
  __int64 v324; // [rsp+850h] [rbp+6D8h]
  int *v325; // [rsp+858h] [rbp+6E0h]
  __int64 v326; // [rsp+860h] [rbp+6E8h]
  int *v327; // [rsp+868h] [rbp+6F0h]
  __int64 v328; // [rsp+870h] [rbp+6F8h]
  int *v329; // [rsp+878h] [rbp+700h]
  __int64 v330; // [rsp+880h] [rbp+708h]
  int *v331; // [rsp+888h] [rbp+710h]
  __int64 v332; // [rsp+890h] [rbp+718h]
  int *v333; // [rsp+898h] [rbp+720h]
  __int64 v334; // [rsp+8A0h] [rbp+728h]
  int *v335; // [rsp+8A8h] [rbp+730h]
  __int64 v336; // [rsp+8B0h] [rbp+738h]
  char v337[32]; // [rsp+8B8h] [rbp+740h] BYREF
  int *v338; // [rsp+8D8h] [rbp+760h]
  __int64 v339; // [rsp+8E0h] [rbp+768h]
  char *v340; // [rsp+8E8h] [rbp+770h]
  __int64 v341; // [rsp+8F0h] [rbp+778h]
  char *v342; // [rsp+8F8h] [rbp+780h]
  __int64 v343; // [rsp+900h] [rbp+788h]
  char *v344; // [rsp+908h] [rbp+790h]
  __int64 v345; // [rsp+910h] [rbp+798h]
  char *v346; // [rsp+918h] [rbp+7A0h]
  __int64 v347; // [rsp+920h] [rbp+7A8h]
  int *v348; // [rsp+928h] [rbp+7B0h]
  __int64 v349; // [rsp+930h] [rbp+7B8h]
  char *v350; // [rsp+938h] [rbp+7C0h]
  __int64 v351; // [rsp+940h] [rbp+7C8h]
  char *v352; // [rsp+948h] [rbp+7D0h]
  __int64 v353; // [rsp+950h] [rbp+7D8h]
  int *v354; // [rsp+958h] [rbp+7E0h]
  __int64 v355; // [rsp+960h] [rbp+7E8h]
  int *v356; // [rsp+968h] [rbp+7F0h]
  __int64 v357; // [rsp+970h] [rbp+7F8h]
  int *v358; // [rsp+978h] [rbp+800h]
  __int64 v359; // [rsp+980h] [rbp+808h]
  int *v360; // [rsp+988h] [rbp+810h]
  __int64 v361; // [rsp+990h] [rbp+818h]
  int *v362; // [rsp+998h] [rbp+820h]
  __int64 v363; // [rsp+9A0h] [rbp+828h]
  int *v364; // [rsp+9A8h] [rbp+830h]
  __int64 v365; // [rsp+9B0h] [rbp+838h]
  int *v366; // [rsp+9B8h] [rbp+840h]
  __int64 v367; // [rsp+9C0h] [rbp+848h]
  char *v368; // [rsp+9C8h] [rbp+850h]
  __int64 v369; // [rsp+9D0h] [rbp+858h]
  int *v370; // [rsp+9D8h] [rbp+860h]
  __int64 v371; // [rsp+9E0h] [rbp+868h]
  int *v372; // [rsp+9E8h] [rbp+870h]
  __int64 v373; // [rsp+9F0h] [rbp+878h]
  char *v374; // [rsp+9F8h] [rbp+880h]
  __int64 v375; // [rsp+A00h] [rbp+888h]
  char *v376; // [rsp+A08h] [rbp+890h]
  __int64 v377; // [rsp+A10h] [rbp+898h]
  char *v378; // [rsp+A18h] [rbp+8A0h]
  __int64 v379; // [rsp+A20h] [rbp+8A8h]

  v3 = a1;
  LOBYTE(v4) = *(_BYTE *)(a1 + 592) & 7;
  v164 = a1;
  if ( (_BYTE)v4 == 7 && *(_QWORD *)(a1 + 24) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      LOBYTE(v4) = dword_1C01E9F18;
      if ( (dword_1C01E9F18 & 1) != 0 )
      {
        *(_QWORD *)&v177.Data1 = a1;
        *(_QWORD *)v177.Data4 = 0LL;
        v6 = *(_QWORD *)(a1 + 696);
        v7 = *(_QWORD *)(v6 + 8);
        v8 = *(_QWORD **)v6;
        v9 = *(_DWORD **)(v6 + 16);
        LOBYTE(v4) = McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqx(
                       &MICROSOFT_TCPIP_PROVIDER_Context,
                       (__int64)v9,
                       &v177,
                       a1,
                       *(_QWORD *)(v3 + 264),
                       *(_QWORD *)(v3 + 336),
                       *v8,
                       v8[1],
                       v8[2],
                       v8[3],
                       v9[18],
                       v9[19],
                       *(_DWORD *)(v3 + 776),
                       *(_DWORD *)(v3 + 768),
                       *(_DWORD *)(v3 + 780),
                       v9[32],
                       *(_DWORD *)(v3 + 772),
                       *(_DWORD *)(v7 + 76),
                       *(_DWORD *)(v7 + 68),
                       *(_DWORD *)(v7 + 72),
                       *(_DWORD *)(v7 + 16),
                       *(_DWORD *)(v7 + 20),
                       *(_QWORD *)(v7 + 24),
                       *(_DWORD *)(v7 + 32),
                       *(_DWORD *)(v7 + 36),
                       *(_QWORD *)(v7 + 40),
                       *(_DWORD *)v7,
                       *(_DWORD *)(v7 + 4),
                       *(_QWORD *)(v7 + 8));
      }
    }
    if ( !TcpIsServerSKU )
    {
      LOBYTE(v4) = TraceLoggingProviderEnabled((TraceLoggingHProvider)a1, a2, a3);
      if ( (_BYTE)v4 )
      {
        v103 = 0;
        v162 = 0LL;
        v11 = 0LL;
        v12 = MEMORY[0xFFFFF78000000014];
        *(_QWORD *)&v177.Data1 = MEMORY[0xFFFFF78000000014];
        v13 = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v3 + 656)) / 10000LL;
        v105 = v13;
        if ( !TcpFirstConnectionTime )
          TcpFirstConnectionTime = MEMORY[0xFFFFF78000000014];
        if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= MEMORY[0xFFFFF78000000014] )
        {
          v11 = (TcpTelemetryLastResetTime - MEMORY[0xFFFFF78000000014] + 36000000000LL) / 10000;
          v162 = v11;
        }
        else
        {
          TcpTelemetryEventCount = 0;
          TcpTelemetryConnectionCountSinceLastReset = 0;
          TcpTelemetryLastResetTime = MEMORY[0xFFFFF78000000014];
        }
        TcpTelemetryConnectionCountSinceLastReset += v10;
        if ( (*(_DWORD *)(v3 + 620) & 0x80u) == 0 && (unsigned int)TcpTelemetryEventCount < 0xA )
        {
          v14 = *(_QWORD *)(v3 + 56);
          if ( v14 )
          {
            if ( v14 % 0x3E8 < 0xA )
            {
              v103 = 5;
              TcpTelemetryEventCount += v10;
            }
          }
        }
        v15 = *(_WORD *)(*(_QWORD *)(v3 + 16) + 24LL);
        LOBYTE(v4) = 2;
        if ( v15 == 2 )
        {
          v16 = TcpGlobalRodIPV4LogSystemTime;
        }
        else
        {
          if ( v15 != 23 )
            goto LABEL_39;
          v16 = TcpGlobalRodIPV6LogSystemTime;
        }
        if ( !v16 || (LOBYTE(v4) = MEMORY[0xFFFFF78000000014] - v16, MEMORY[0xFFFFF78000000014] - v16 > 864000000000LL) )
        {
          memset(&v161[2], 0, 0x68uLL);
          if ( v15 == 2 )
            TcpGlobalRodIPV4LogSystemTime = MEMORY[0xFFFFF78000000014];
          else
            TcpGlobalRodIPV6LogSystemTime = MEMORY[0xFFFFF78000000014];
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v18 = LODWORD(v161[14]);
          v19 = HIDWORD(v161[13]);
          v20 = v161[13];
          v21 = HIDWORD(v161[12]);
          v22 = v161[12];
          v23 = HIDWORD(v161[11]);
          if ( ActiveProcessorCount )
          {
            v24 = v161[9];
            v25 = v161[6];
            v26 = v161[10];
            v27 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 128LL) + 8LL;
            v28 = v161[8];
            v29 = HIDWORD(v161[7]);
            v95 = v161[7];
            v104 = v161[5];
            v94 = v161[4];
            v93 = v161[3];
            v102 = ActiveProcessorCount;
            v92 = v161[2];
            v30 = HIDWORD(v161[8]);
            v99 = v161[11];
            while ( 1 )
            {
              v31 = *(_QWORD *)(v27 + 24) + v25;
              v29 += *(_DWORD *)(v27 + 36);
              v28 += *(_DWORD *)(v27 + 40);
              v30 += *(_DWORD *)(v27 + 44);
              v24 += *(_QWORD *)(v27 + 48);
              v26 += *(_QWORD *)(v27 + 56);
              v23 += *(_DWORD *)(v27 + 68);
              v22 += *(_DWORD *)(v27 + 72);
              v21 += *(_DWORD *)(v27 + 76);
              v20 += *(_DWORD *)(v27 + 80);
              v19 = (unsigned int)(*(_DWORD *)(v27 + 84) + v19);
              v18 = (unsigned int)(*(_DWORD *)(v27 + 88) + v18);
              LODWORD(v92) = *(_DWORD *)(v27 - 8) + v92;
              HIDWORD(v92) += *(_DWORD *)(v27 - 4);
              v32 = *(_DWORD *)v27 + v93;
              v27 += 128LL;
              LODWORD(v93) = v32;
              HIDWORD(v93) += *(_DWORD *)(v27 - 124);
              LODWORD(v94) = *(_DWORD *)(v27 - 120) + v94;
              HIDWORD(v94) += *(_DWORD *)(v27 - 116);
              v33 = *(_QWORD *)(v27 - 112) + v104;
              v159 = v31;
              LODWORD(v31) = *(_DWORD *)(v27 - 96) + v95;
              v104 = v33;
              v4 = *(_DWORD *)(v27 - 64) + v99;
              v34 = v102-- == 1;
              v95 = v31;
              v13 = v105;
              v99 = v4;
              if ( v34 )
                break;
              v25 = v159;
            }
            v100 = v29;
            v35 = v4;
            v11 = v162;
            v101 = v28;
            v3 = v164;
            LODWORD(v102) = v30;
            v12 = *(_QWORD *)&v177.Data1;
            v163 = v24;
            v105 = v26;
          }
          else
          {
            v35 = v161[11];
            v105 = v161[10];
            v163 = v161[9];
            LODWORD(v102) = HIDWORD(v161[8]);
            v101 = v161[8];
            v100 = HIDWORD(v161[7]);
            v95 = v161[7];
            v159 = v161[6];
            v104 = v161[5];
            v94 = v161[4];
            v93 = v161[3];
            LOBYTE(v4) = v161[2];
            v92 = v161[2];
          }
          v36 = qword_1C01E18A8;
          if ( hProvider > 5u && (qword_1C01E18A0 & 0x400000000000LL) != 0 )
          {
            LOBYTE(v4) = 0;
            if ( (qword_1C01E18A8 & 0x400000000000LL) == qword_1C01E18A8 )
            {
              v37 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 24LL);
              v106 = HIDWORD(v92);
              v160 = v92;
              v107 = v93;
              v108 = v94;
              v165 = v104;
              v166 = v159;
              v109 = v95;
              v110 = v100;
              v111 = v101;
              v112 = v102;
              v167 = v163;
              v161[0] = v105;
              v293 = &v158;
              v295 = &v160;
              v297 = &v106;
              v299 = &v107;
              v301 = (char *)&v107 + 4;
              v303 = &v108;
              v305 = (char *)&v108 + 4;
              v307 = &v165;
              v309 = &v166;
              v311 = &v109;
              v313 = &v110;
              v315 = &v111;
              v317 = &v112;
              v114 = v23;
              v319 = &v167;
              v158 = v37;
              v113 = v35;
              v115 = v22;
              v116 = v21;
              v117 = v20;
              v118 = v19;
              v119 = v18;
              v294 = 4LL;
              v296 = 4LL;
              v298 = 4LL;
              v300 = 4LL;
              v302 = 4LL;
              v304 = 4LL;
              v306 = 4LL;
              v308 = 8LL;
              v310 = 8LL;
              v312 = 4LL;
              v314 = 4LL;
              v316 = 4LL;
              v318 = 4LL;
              v320 = 8LL;
              v322 = 8LL;
              v321 = v161;
              v323 = &v113;
              v325 = &v114;
              v327 = &v115;
              v329 = &v116;
              v331 = &v117;
              v333 = &v118;
              v335 = &v119;
              v324 = 4LL;
              v326 = 4LL;
              v328 = 4LL;
              v330 = 4LL;
              v332 = 4LL;
              v334 = 4LL;
              v336 = 4LL;
              LOBYTE(v4) = TlgWrite(
                             (TraceLoggingHProvider)&hProvider,
                             &unk_1C01B6814,
                             (LPCGUID)v18,
                             (LPCGUID)v19,
                             0x18u,
                             (EVENT_DATA_DESCRIPTOR *)pData);
              v36 = qword_1C01E18A8;
            }
          }
          v10 = 1LL;
          goto LABEL_40;
        }
LABEL_39:
        v36 = qword_1C01E18A8;
LABEL_40:
        if ( TcpLogGlobalRw == (_BYTE)v10 )
        {
          LOBYTE(v4) = TcpFirstConnectionTime;
          if ( TcpFirstConnectionTime )
          {
            if ( v12 - TcpFirstConnectionTime > 36000000000LL )
            {
              TcpLogGlobalRw = 0;
              if ( hProvider > 5u && (qword_1C01E18A0 & 0x400000000000LL) != 0 )
              {
                LOBYTE(v4) = 0;
                if ( (v36 & 0x400000000000LL) == v36 )
                {
                  v38 = *(_QWORD *)(v3 + 16);
                  v120 = *(unsigned __int16 *)(v38 + 24);
                  v68 = *(_BYTE *)(v38 + 156);
                  v69 = *(_BYTE *)(v38 + 157);
                  v70 = *(_BYTE *)(v38 + 158);
                  v71 = *(_BYTE *)(v38 + 159);
                  v121 = *(unsigned __int8 *)(v38 + 160);
                  v72 = *(_BYTE *)(v38 + 161);
                  v73 = *(_BYTE *)(v38 + 162);
                  v122 = *(unsigned __int8 *)(v38 + 163);
                  v123 = *(_DWORD *)(v38 + 164);
                  v124 = *(_DWORD *)(v38 + 168);
                  v125 = *(_DWORD *)(v38 + 172);
                  v126 = *(_DWORD *)(v38 + 176);
                  v127 = *(_DWORD *)(v38 + 180);
                  v128 = *(unsigned __int8 *)(v38 + 184);
                  v74 = *(_BYTE *)(v38 + 185);
                  v129 = *(_DWORD *)(v38 + 188);
                  v130 = *(_DWORD *)(v38 + 192);
                  v75 = *(_BYTE *)(v38 + 196);
                  v76 = *(_BYTE *)(v38 + 197);
                  v77 = *(_BYTE *)(v38 + 198);
                  v338 = &v120;
                  v340 = &v68;
                  v342 = &v69;
                  v344 = &v70;
                  v346 = &v71;
                  v348 = &v121;
                  v350 = &v72;
                  v352 = &v73;
                  v354 = &v122;
                  v356 = &v123;
                  v358 = &v124;
                  v360 = &v125;
                  v362 = &v126;
                  v339 = 4LL;
                  v341 = 1LL;
                  v343 = 1LL;
                  v345 = 1LL;
                  v347 = 1LL;
                  v349 = 4LL;
                  v351 = 1LL;
                  v353 = 1LL;
                  v355 = 4LL;
                  v357 = 4LL;
                  v359 = 4LL;
                  v361 = 4LL;
                  v363 = 4LL;
                  v364 = &v127;
                  v366 = &v128;
                  v368 = &v74;
                  v370 = &v129;
                  v372 = &v130;
                  v374 = &v75;
                  v376 = &v76;
                  v378 = &v77;
                  v365 = 4LL;
                  v367 = 4LL;
                  v369 = 1LL;
                  v371 = 4LL;
                  v373 = 4LL;
                  v375 = 1LL;
                  v377 = 1LL;
                  v379 = 1LL;
                  LOBYTE(v4) = TlgWrite(
                                 (TraceLoggingHProvider)&hProvider,
                                 &unk_1C01B663E,
                                 (LPCGUID)0x17,
                                 (LPCGUID)v10,
                                 0x17u,
                                 (EVENT_DATA_DESCRIPTOR *)v337);
                  v36 = qword_1C01E18A8;
                }
              }
            }
          }
        }
        v39 = v103;
        if ( v103 )
        {
          v40 = *(__int128 ***)(v3 + 24);
          v41 = *(_QWORD *)(v3 + 16);
          INETADDR_SETSOCKADDR(
            *(_WORD *)(v41 + 24),
            (__int64)v175,
            **((__int128 ***)*v40 + 2),
            *(_DWORD *)(*((_QWORD *)*v40 + 2) + 8LL),
            *(_WORD *)(v3 + 112));
          LOBYTE(v4) = INETADDR_SETSOCKADDR(
                         *(_WORD *)(v41 + 24),
                         (__int64)v176,
                         v40[2],
                         *((_DWORD *)v40 + 2),
                         *(_WORD *)(v3 + 114));
          if ( hProvider > 0x10u && (qword_1C01E18A0 & 0x400000000000LL) != 0 )
          {
            LOBYTE(v4) = 0;
            if ( (v36 & 0x400000000000LL) == v36 )
            {
              v131 = *(_DWORD *)(*((_QWORD *)*v40 + 1) + 8LL);
              v42 = *((_QWORD *)*v40 + 1);
              v43 = v42 + 52;
              v44 = *(_QWORD *)(v42 + 40);
              v161[0] = v43;
              v132 = *(_DWORD *)(v44 + 20);
              v133 = *(unsigned __int16 *)(v41 + 24);
              v134 = *((_DWORD *)v40 + 2) >> 28;
              if ( *(_WORD *)(v41 + 24) == 23 )
              {
                v45 = 28;
                v46 = 28;
              }
              else
              {
                v45 = 16;
                v46 = 16;
              }
              v47 = *(struct _KPROCESS **)(v3 + 640);
              v78 = (*(_DWORD *)(v3 + 620) & 0x80) != 0;
              ProcessId = (unsigned int)PsGetProcessId(v47);
              v49 = *(_QWORD *)(v3 + 696);
              v135 = ProcessId;
              v50 = *(_BYTE *)(v3 + 609);
              v168 = *(_QWORD *)(v3 + 264);
              v169 = *(_QWORD *)(v3 + 336);
              v136 = *(_DWORD *)(v3 + 528) >> 13;
              v137 = *(_DWORD *)(v3 + 164);
              v170 = v13;
              v51 = *(_QWORD *)(v49 + 8);
              v52 = *(_DWORD *)(v51 + 68);
              if ( v52 <= *(_DWORD *)(v51 + 72) )
                v52 = *(_DWORD *)(v51 + 72);
              v79 = *(_BYTE *)(v3 + 116) & 1;
              v138 = v52;
              v53 = *(_BYTE *)(v3 + 613);
              v80 = (v50 & 8) != 0;
              v81 = (v50 & 0x10) != 0;
              v82 = (v50 & 0x20) != 0;
              v83 = v53 & 7;
              v84 = *(_BYTE *)(v49 + 72) & 7;
              v139 = *(_DWORD *)(v3 + 768);
              v54 = *(_DWORD *)(*(_QWORD *)(v49 + 16) + 68LL);
              v141 = *(_DWORD *)(v3 + 776);
              v140 = v54;
              v171 = *(_QWORD *)(*(_QWORD *)(v49 + 8) + 24LL);
              v172 = *(_QWORD *)(*(_QWORD *)(v49 + 8) + 40LL);
              v55 = *(_BYTE *)(v3 + 608) & 7;
              v173 = *(_QWORD *)(*(_QWORD *)(v49 + 8) + 8LL);
              v85 = v55;
              v142 = v39;
              v86 = (v50 & 4) != 0;
              v143 = *(_DWORD *)(*(_QWORD *)(v49 + 16) + 124LL);
              v87 = (v53 & 0x40) != 0;
              v144 = *(_DWORD *)(*(_QWORD *)(v49 + 16) + 132LL);
              v88 = v53 >> 7;
              v56 = *(_DWORD *)(*(_QWORD *)(v49 + 16) + 136LL);
              v146 = *(_DWORD *)(v3 + 536) >> 10;
              v147 = *(_DWORD *)(v3 + 772);
              v148 = *(_DWORD *)(v3 + 780);
              v145 = v56;
              v149 = *(_DWORD *)(*(_QWORD *)(v49 + 16) + 4LL);
              v57 = *(_DWORD *)(*(_QWORD *)(v49 + 16) + 128LL);
              v96 = *(_WORD *)(v3 + 114);
              v97 = *(_WORD *)(v3 + 112);
              v150 = v57;
              v58 = (*(unsigned __int16 *)(v3 + 122) >> 1) & 0x1F;
              v151 = *(_DWORD *)(*(_QWORD *)(v49 + 16) + 140LL);
              v59 = *(_QWORD *)(v3 + 640);
              v152 = v58;
              ProcessImageFileName = PsGetProcessImageFileName(v59);
              v61 = *(_QWORD *)(v3 + 696);
              v62 = (const CHAR *)ProcessImageFileName;
              LOWORD(ProcessImageFileName) = *(_WORD *)(v3 + 598);
              v153 = *(_DWORD *)(v3 + 576);
              v154 = *(_DWORD *)(*(_QWORD *)(v61 + 16) + 144LL);
              v63 = *(_DWORD *)(*(_QWORD *)(v61 + 16) + 148LL);
              v64 = *(_BYTE *)(v3 + 614);
              v98 = ProcessImageFileName;
              v90 = (*(_BYTE *)(v3 + 609) & 2) != 0;
              v156 = TcpTelemetryConnectionCountSinceLastReset;
              v157 = TcpTelemetryEventCount;
              LOBYTE(ProcessImageFileName) = *(_BYTE *)(v3 + 620) & 1;
              v155 = v63;
              v91 = ProcessImageFileName;
              v89 = (v64 >> 1) & 3;
              v179 = &v131;
              v181 = v161[0];
              v183 = &v132;
              v185 = &v133;
              v187 = &v134;
              v189 = v192;
              v191 = v175;
              v174 = v11;
              v180 = 4LL;
              v182 = 16LL;
              v184 = 4LL;
              v186 = 4LL;
              v188 = 4LL;
              v190 = 2LL;
              v192[0] = v45;
              v193 = v196;
              v195 = v176;
              v196[0] = v46;
              v197 = &v78;
              v199 = &v135;
              v201 = &v168;
              v203 = &v169;
              v205 = &v170;
              v207 = &v136;
              v209 = &v137;
              v211 = (int *)&v138;
              v213 = &v79;
              v215 = &v80;
              v217 = &v81;
              v219 = &v82;
              v221 = &v83;
              v223 = &v84;
              v225 = &v139;
              v227 = &v140;
              v229 = &v141;
              v231 = &v171;
              v233 = &v172;
              v235 = &v173;
              v237 = &v142;
              v239 = &v85;
              v241 = &v86;
              v192[1] = 0;
              v194 = 2LL;
              v196[1] = 0;
              v198 = 1LL;
              v200 = 4LL;
              v202 = 8LL;
              v204 = 8LL;
              v206 = 8LL;
              v208 = 4LL;
              v210 = 4LL;
              v212 = 4LL;
              v214 = 1LL;
              v216 = 1LL;
              v218 = 1LL;
              v220 = 1LL;
              v222 = 1LL;
              v224 = 1LL;
              v226 = 4LL;
              v228 = 4LL;
              v230 = 4LL;
              v232 = 8LL;
              v234 = 8LL;
              v236 = 8LL;
              v238 = 4LL;
              v240 = 1LL;
              v242 = 1LL;
              v243 = &v143;
              v244 = 4LL;
              v245 = &v87;
              v246 = 1LL;
              v247 = &v144;
              v249 = &v88;
              v251 = &v145;
              v253 = &v146;
              v255 = &v147;
              v257 = &v148;
              v259 = &v149;
              v261 = &v150;
              v263 = &v96;
              v265 = &v97;
              v267 = &v151;
              v269 = &v152;
              v248 = 4LL;
              v250 = 1LL;
              v252 = 4LL;
              v254 = 4LL;
              v256 = 4LL;
              v258 = 4LL;
              v260 = 4LL;
              v262 = 4LL;
              v264 = 2LL;
              v266 = 2LL;
              v268 = 4LL;
              v270 = 4LL;
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v271, v62);
              v273 = 4LL;
              v274 = &v154;
              v272 = &v153;
              v276 = &v155;
              v278 = &v89;
              v280 = &v98;
              v282 = &v90;
              v284 = &v156;
              v286 = &v157;
              v288 = &v174;
              v290 = &v91;
              v275 = 4LL;
              v277 = 4LL;
              v279 = 1LL;
              v281 = 2LL;
              v283 = 1LL;
              v285 = 4LL;
              v287 = 4LL;
              v289 = 8LL;
              v291 = 1LL;
              LOBYTE(v4) = TlgWrite(
                             (TraceLoggingHProvider)&hProvider,
                             &unk_1C01B6226,
                             v65,
                             v66,
                             0x3Bu,
                             (EVENT_DATA_DESCRIPTOR *)v178);
            }
          }
        }
      }
    }
  }
  return v4;
}
