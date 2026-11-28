/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x1C013316C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00C9330 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C0134F68 (FsLibTelemetryCleanupIoFailureSummary.c)
 *     FsLibTelemetrySummarizeIoFailureTable @ 0x1C0134F94 (FsLibTelemetrySummarizeIoFailureTable.c)
 */

signed __int64 __fastcall NtfsTelemetryPeriodicVolume(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r15
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rbx
  bool v20; // zf
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r15
  __int32 v25; // r13d
  signed __int64 v26; // r14
  __int64 v27; // rax
  __int32 v28; // r12d
  signed __int64 result; // rax
  const GUID *v30; // r8
  __int64 v31; // r9
  unsigned __int16 v32; // r10
  __int64 v33; // rax
  _OWORD *v34; // rcx
  __int64 v35; // rdx
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  _OWORD *v41; // rax
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  int v49; // r9d
  __int128 v50; // xmm1
  __int32 v51; // r10d
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  const GUID *v57; // r8
  const GUID *v58; // r9
  int v59; // r10d
  int v60; // r11d
  __int32 v61; // [rsp+38h] [rbp-D0h]
  __int32 v62; // [rsp+3Ch] [rbp-CCh]
  __int32 v63; // [rsp+40h] [rbp-C8h]
  __int32 v64; // [rsp+44h] [rbp-C4h]
  __int32 v65; // [rsp+48h] [rbp-C0h]
  unsigned __int16 v66; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int16 v67; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v68; // [rsp+54h] [rbp-B4h] BYREF
  unsigned __int16 v69; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v70; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int16 v71; // [rsp+60h] [rbp-A8h] BYREF
  int v72; // [rsp+64h] [rbp-A4h] BYREF
  unsigned __int16 v73; // [rsp+68h] [rbp-A0h] BYREF
  __int32 v74; // [rsp+6Ch] [rbp-9Ch]
  __int64 v75; // [rsp+70h] [rbp-98h]
  __int64 v76; // [rsp+78h] [rbp-90h]
  __int64 v77; // [rsp+80h] [rbp-88h]
  __int64 v78; // [rsp+88h] [rbp-80h]
  __int64 v79; // [rsp+90h] [rbp-78h]
  int v80; // [rsp+98h] [rbp-70h] BYREF
  int v81; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v82; // [rsp+A0h] [rbp-68h] BYREF
  int v83; // [rsp+A4h] [rbp-64h] BYREF
  int v84; // [rsp+A8h] [rbp-60h] BYREF
  int v85; // [rsp+ACh] [rbp-5Ch] BYREF
  __int32 v86; // [rsp+B0h] [rbp-58h] BYREF
  int v87; // [rsp+B4h] [rbp-54h] BYREF
  int v88; // [rsp+B8h] [rbp-50h] BYREF
  int v89; // [rsp+BCh] [rbp-4Ch] BYREF
  int v90; // [rsp+C0h] [rbp-48h] BYREF
  int v91; // [rsp+C4h] [rbp-44h] BYREF
  int v92; // [rsp+C8h] [rbp-40h] BYREF
  int v93; // [rsp+CCh] [rbp-3Ch] BYREF
  int v94; // [rsp+D0h] [rbp-38h] BYREF
  __int32 v95; // [rsp+D4h] [rbp-34h] BYREF
  __int32 v96; // [rsp+D8h] [rbp-30h] BYREF
  __int32 v97; // [rsp+DCh] [rbp-2Ch] BYREF
  __int32 v98; // [rsp+E0h] [rbp-28h] BYREF
  __int32 v99; // [rsp+E4h] [rbp-24h] BYREF
  int v100; // [rsp+E8h] [rbp-20h] BYREF
  int v101; // [rsp+ECh] [rbp-1Ch] BYREF
  int v102; // [rsp+F0h] [rbp-18h] BYREF
  _DWORD v103[29]; // [rsp+F4h] [rbp-14h] BYREF
  __int64 v104; // [rsp+168h] [rbp+60h]
  __int64 v105; // [rsp+170h] [rbp+68h]
  __int64 v106; // [rsp+178h] [rbp+70h]
  __int64 v107; // [rsp+180h] [rbp+78h]
  __int64 v108; // [rsp+188h] [rbp+80h]
  __int64 v109; // [rsp+190h] [rbp+88h]
  __int64 v110; // [rsp+198h] [rbp+90h]
  __int64 v111; // [rsp+1A0h] [rbp+98h]
  __int64 v112; // [rsp+1A8h] [rbp+A0h]
  __int64 v113; // [rsp+1B0h] [rbp+A8h]
  __int64 v114; // [rsp+1B8h] [rbp+B0h]
  __int64 v115; // [rsp+1C0h] [rbp+B8h]
  __int64 v116; // [rsp+1C8h] [rbp+C0h]
  __int64 v117; // [rsp+1D0h] [rbp+C8h]
  __int64 v118; // [rsp+1D8h] [rbp+D0h]
  __int64 v119; // [rsp+1E0h] [rbp+D8h]
  __int64 v120; // [rsp+1E8h] [rbp+E0h]
  __int64 v121; // [rsp+1F0h] [rbp+E8h]
  __int64 v122; // [rsp+1F8h] [rbp+F0h]
  __int64 v123; // [rsp+200h] [rbp+F8h]
  __int64 v124; // [rsp+208h] [rbp+100h]
  __int64 v125; // [rsp+210h] [rbp+108h]
  __int64 v126; // [rsp+218h] [rbp+110h]
  __int64 v127; // [rsp+220h] [rbp+118h]
  __int64 v128; // [rsp+228h] [rbp+120h]
  __int64 v129; // [rsp+230h] [rbp+128h]
  __int64 v130; // [rsp+238h] [rbp+130h] BYREF
  __int64 v131; // [rsp+240h] [rbp+138h]
  __int64 v132; // [rsp+248h] [rbp+140h]
  __int64 v133; // [rsp+250h] [rbp+148h]
  __int64 v134; // [rsp+258h] [rbp+150h]
  __int64 v135; // [rsp+260h] [rbp+158h] BYREF
  __int64 v136; // [rsp+268h] [rbp+160h] BYREF
  __int64 v137; // [rsp+270h] [rbp+168h] BYREF
  __int64 v138; // [rsp+278h] [rbp+170h] BYREF
  __int64 v139; // [rsp+280h] [rbp+178h] BYREF
  __int64 v140; // [rsp+288h] [rbp+180h] BYREF
  __int64 v141; // [rsp+290h] [rbp+188h] BYREF
  __int64 v142; // [rsp+298h] [rbp+190h] BYREF
  __int64 v143; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v144; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v145; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int64 v146; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 v147; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int64 v148; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 v149; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int64 v150; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int64 v151; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v152; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v153; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int64 v154; // [rsp+2F8h] [rbp+1F0h] BYREF
  signed __int64 v155; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 v156; // [rsp+308h] [rbp+200h] BYREF
  __int64 v157; // [rsp+310h] [rbp+208h] BYREF
  __int64 v158; // [rsp+318h] [rbp+210h] BYREF
  __int64 v159; // [rsp+320h] [rbp+218h] BYREF
  __int64 v160; // [rsp+328h] [rbp+220h] BYREF
  __int64 v161; // [rsp+330h] [rbp+228h] BYREF
  __int64 v162; // [rsp+338h] [rbp+230h] BYREF
  __int64 v163; // [rsp+340h] [rbp+238h] BYREF
  __int64 v164; // [rsp+348h] [rbp+240h] BYREF
  __int64 v165; // [rsp+350h] [rbp+248h] BYREF
  __int64 v166; // [rsp+358h] [rbp+250h] BYREF
  __int64 v167; // [rsp+360h] [rbp+258h] BYREF
  __int64 v168; // [rsp+368h] [rbp+260h] BYREF
  __int64 v169; // [rsp+370h] [rbp+268h] BYREF
  __int64 v170; // [rsp+378h] [rbp+270h] BYREF
  __int64 v171; // [rsp+380h] [rbp+278h] BYREF
  __int64 v172; // [rsp+388h] [rbp+280h] BYREF
  __int64 v173; // [rsp+390h] [rbp+288h] BYREF
  __int64 v174; // [rsp+398h] [rbp+290h] BYREF
  __int64 v175; // [rsp+3A0h] [rbp+298h] BYREF
  __int64 v176; // [rsp+3A8h] [rbp+2A0h] BYREF
  __int64 v177; // [rsp+3B0h] [rbp+2A8h] BYREF
  __int64 v178; // [rsp+3B8h] [rbp+2B0h] BYREF
  __int64 v179; // [rsp+3C0h] [rbp+2B8h] BYREF
  __int64 v180; // [rsp+3C8h] [rbp+2C0h] BYREF
  __int64 v181; // [rsp+3D0h] [rbp+2C8h] BYREF
  __int64 v182; // [rsp+3D8h] [rbp+2D0h] BYREF
  __int64 v183; // [rsp+3E0h] [rbp+2D8h] BYREF
  __int64 v184; // [rsp+3E8h] [rbp+2E0h] BYREF
  __int64 v185; // [rsp+3F0h] [rbp+2E8h] BYREF
  __int64 v186; // [rsp+3F8h] [rbp+2F0h] BYREF
  __int64 v187; // [rsp+400h] [rbp+2F8h] BYREF
  __int64 v188; // [rsp+408h] [rbp+300h] BYREF
  __int64 v189; // [rsp+410h] [rbp+308h] BYREF
  __int64 v190; // [rsp+418h] [rbp+310h] BYREF
  _QWORD v191[62]; // [rsp+428h] [rbp+320h] BYREF
  char pData[32]; // [rsp+618h] [rbp+510h] BYREF
  __int64 *v193; // [rsp+638h] [rbp+530h]
  __int64 v194; // [rsp+640h] [rbp+538h]
  __int64 v195; // [rsp+648h] [rbp+540h]
  __int64 v196; // [rsp+650h] [rbp+548h]
  int *v197; // [rsp+658h] [rbp+550h]
  __int64 v198; // [rsp+660h] [rbp+558h]
  __int64 v199; // [rsp+668h] [rbp+560h]
  __int64 v200; // [rsp+670h] [rbp+568h]
  __int64 v201; // [rsp+678h] [rbp+570h]
  __int64 v202; // [rsp+680h] [rbp+578h]
  __int64 v203; // [rsp+688h] [rbp+580h]
  __int64 v204; // [rsp+690h] [rbp+588h]
  int *v205; // [rsp+698h] [rbp+590h]
  __int64 v206; // [rsp+6A0h] [rbp+598h]
  int *v207; // [rsp+6A8h] [rbp+5A0h]
  __int64 v208; // [rsp+6B0h] [rbp+5A8h]
  __int64 *v209; // [rsp+6B8h] [rbp+5B0h]
  __int64 v210; // [rsp+6C0h] [rbp+5B8h]
  _DWORD *v211; // [rsp+6C8h] [rbp+5C0h]
  __int64 v212; // [rsp+6D0h] [rbp+5C8h]
  __int64 *v213; // [rsp+6D8h] [rbp+5D0h]
  __int64 v214; // [rsp+6E0h] [rbp+5D8h]
  __int64 *v215; // [rsp+6E8h] [rbp+5E0h]
  __int64 v216; // [rsp+6F0h] [rbp+5E8h]
  __int64 *v217; // [rsp+6F8h] [rbp+5F0h]
  __int64 v218; // [rsp+700h] [rbp+5F8h]
  __int64 *v219; // [rsp+708h] [rbp+600h]
  __int64 v220; // [rsp+710h] [rbp+608h]
  __int64 *v221; // [rsp+718h] [rbp+610h]
  __int64 v222; // [rsp+720h] [rbp+618h]
  __int64 *v223; // [rsp+728h] [rbp+620h]
  __int64 v224; // [rsp+730h] [rbp+628h]
  __int64 *v225; // [rsp+738h] [rbp+630h]
  __int64 v226; // [rsp+740h] [rbp+638h]
  __int64 *v227; // [rsp+748h] [rbp+640h]
  __int64 v228; // [rsp+750h] [rbp+648h]
  __int64 *v229; // [rsp+758h] [rbp+650h]
  __int64 v230; // [rsp+760h] [rbp+658h]
  __int64 *v231; // [rsp+768h] [rbp+660h]
  __int64 v232; // [rsp+770h] [rbp+668h]
  __int64 *v233; // [rsp+778h] [rbp+670h]
  __int64 v234; // [rsp+780h] [rbp+678h]
  int *v235; // [rsp+788h] [rbp+680h]
  __int64 v236; // [rsp+790h] [rbp+688h]
  int *v237; // [rsp+798h] [rbp+690h]
  __int64 v238; // [rsp+7A0h] [rbp+698h]
  __int64 *v239; // [rsp+7A8h] [rbp+6A0h]
  __int64 v240; // [rsp+7B0h] [rbp+6A8h]
  int *v241; // [rsp+7B8h] [rbp+6B0h]
  __int64 v242; // [rsp+7C0h] [rbp+6B8h]
  int *v243; // [rsp+7C8h] [rbp+6C0h]
  __int64 v244; // [rsp+7D0h] [rbp+6C8h]
  int *v245; // [rsp+7D8h] [rbp+6D0h]
  __int64 v246; // [rsp+7E0h] [rbp+6D8h]
  int *v247; // [rsp+7E8h] [rbp+6E0h]
  __int64 v248; // [rsp+7F0h] [rbp+6E8h]
  __int64 *v249; // [rsp+7F8h] [rbp+6F0h]
  __int64 v250; // [rsp+800h] [rbp+6F8h]
  __int64 *v251; // [rsp+808h] [rbp+700h]
  __int64 v252; // [rsp+810h] [rbp+708h]
  __int64 *v253; // [rsp+818h] [rbp+710h]
  __int64 v254; // [rsp+820h] [rbp+718h]
  __int64 *v255; // [rsp+828h] [rbp+720h]
  __int64 v256; // [rsp+830h] [rbp+728h]
  __int64 *v257; // [rsp+838h] [rbp+730h]
  __int64 v258; // [rsp+840h] [rbp+738h]
  __int64 *v259; // [rsp+848h] [rbp+740h]
  __int64 v260; // [rsp+850h] [rbp+748h]
  __int32 *v261; // [rsp+858h] [rbp+750h]
  __int64 v262; // [rsp+860h] [rbp+758h]
  __int16 *v263; // [rsp+868h] [rbp+760h]
  __int64 v264; // [rsp+870h] [rbp+768h]
  _BYTE *v265; // [rsp+878h] [rbp+770h]
  __int64 v266; // [rsp+880h] [rbp+778h]
  int *v267; // [rsp+888h] [rbp+780h]
  __int64 v268; // [rsp+890h] [rbp+788h]
  int *v269; // [rsp+898h] [rbp+790h]
  __int64 v270; // [rsp+8A0h] [rbp+798h]
  int *v271; // [rsp+8A8h] [rbp+7A0h]
  __int64 v272; // [rsp+8B0h] [rbp+7A8h]
  int *v273; // [rsp+8B8h] [rbp+7B0h]
  __int64 v274; // [rsp+8C0h] [rbp+7B8h]
  __int16 *v275; // [rsp+8C8h] [rbp+7C0h]
  __int64 v276; // [rsp+8D0h] [rbp+7C8h]
  __int64 v277; // [rsp+8D8h] [rbp+7D0h]
  int v278; // [rsp+8E0h] [rbp+7D8h]
  int v279; // [rsp+8E4h] [rbp+7DCh]
  __int16 *v280; // [rsp+8E8h] [rbp+7E0h]
  __int64 v281; // [rsp+8F0h] [rbp+7E8h]
  __int64 v282; // [rsp+8F8h] [rbp+7F0h]
  int v283; // [rsp+900h] [rbp+7F8h]
  int v284; // [rsp+904h] [rbp+7FCh]
  __int16 *v285; // [rsp+908h] [rbp+800h]
  __int64 v286; // [rsp+910h] [rbp+808h]
  __int64 v287; // [rsp+918h] [rbp+810h]
  int v288; // [rsp+920h] [rbp+818h]
  int v289; // [rsp+924h] [rbp+81Ch]
  __int16 *v290; // [rsp+928h] [rbp+820h]
  __int64 v291; // [rsp+930h] [rbp+828h]
  __int64 v292; // [rsp+938h] [rbp+830h]
  int v293; // [rsp+940h] [rbp+838h]
  int v294; // [rsp+944h] [rbp+83Ch]
  __int16 *v295; // [rsp+948h] [rbp+840h]
  __int64 v296; // [rsp+950h] [rbp+848h]
  __int64 v297; // [rsp+958h] [rbp+850h]
  int v298; // [rsp+960h] [rbp+858h]
  int v299; // [rsp+964h] [rbp+85Ch]
  __int16 *v300; // [rsp+968h] [rbp+860h]
  __int64 v301; // [rsp+970h] [rbp+868h]
  __int64 v302; // [rsp+978h] [rbp+870h]
  int v303; // [rsp+980h] [rbp+878h]
  int v304; // [rsp+984h] [rbp+87Ch]
  int *v305; // [rsp+988h] [rbp+880h]
  __int64 v306; // [rsp+990h] [rbp+888h]
  __int64 v307; // [rsp+998h] [rbp+890h]
  int v308; // [rsp+9A0h] [rbp+898h]
  int v309; // [rsp+9A4h] [rbp+89Ch]
  char v310[32]; // [rsp+9A8h] [rbp+8A0h] BYREF
  __int64 *v311; // [rsp+9C8h] [rbp+8C0h]
  __int64 v312; // [rsp+9D0h] [rbp+8C8h]
  __int64 v313; // [rsp+9D8h] [rbp+8D0h]
  __int64 v314; // [rsp+9E0h] [rbp+8D8h]
  int *v315; // [rsp+9E8h] [rbp+8E0h]
  __int64 v316; // [rsp+9F0h] [rbp+8E8h]
  __int64 v317; // [rsp+9F8h] [rbp+8F0h]
  __int64 v318; // [rsp+A00h] [rbp+8F8h]
  __int64 v319; // [rsp+A08h] [rbp+900h]
  __int64 v320; // [rsp+A10h] [rbp+908h]
  signed __int64 *v321; // [rsp+A18h] [rbp+910h]
  __int64 v322; // [rsp+A20h] [rbp+918h]
  int *v323; // [rsp+A28h] [rbp+920h]
  __int64 v324; // [rsp+A30h] [rbp+928h]
  int *v325; // [rsp+A38h] [rbp+930h]
  __int64 v326; // [rsp+A40h] [rbp+938h]
  int *v327; // [rsp+A48h] [rbp+940h]
  __int64 v328; // [rsp+A50h] [rbp+948h]
  __int32 *v329; // [rsp+A58h] [rbp+950h]
  __int64 v330; // [rsp+A60h] [rbp+958h]
  __int32 *v331; // [rsp+A68h] [rbp+960h]
  __int64 v332; // [rsp+A70h] [rbp+968h]
  __int32 *v333; // [rsp+A78h] [rbp+970h]
  __int64 v334; // [rsp+A80h] [rbp+978h]
  __int32 *v335; // [rsp+A88h] [rbp+980h]
  __int64 v336; // [rsp+A90h] [rbp+988h]
  __int64 *v337; // [rsp+A98h] [rbp+990h]
  __int64 v338; // [rsp+AA0h] [rbp+998h]
  __int64 *v339; // [rsp+AA8h] [rbp+9A0h]
  __int64 v340; // [rsp+AB0h] [rbp+9A8h]
  __int64 *v341; // [rsp+AB8h] [rbp+9B0h]
  __int64 v342; // [rsp+AC0h] [rbp+9B8h]
  __int64 *v343; // [rsp+AC8h] [rbp+9C0h]
  __int64 v344; // [rsp+AD0h] [rbp+9C8h]
  __int64 *v345; // [rsp+AD8h] [rbp+9D0h]
  __int64 v346; // [rsp+AE0h] [rbp+9D8h]
  __int64 *v347; // [rsp+AE8h] [rbp+9E0h]
  __int64 v348; // [rsp+AF0h] [rbp+9E8h]
  __int64 *v349; // [rsp+AF8h] [rbp+9F0h]
  __int64 v350; // [rsp+B00h] [rbp+9F8h]
  __int64 *v351; // [rsp+B08h] [rbp+A00h]
  __int64 v352; // [rsp+B10h] [rbp+A08h]
  __int64 *v353; // [rsp+B18h] [rbp+A10h]
  __int64 v354; // [rsp+B20h] [rbp+A18h]
  __int64 *v355; // [rsp+B28h] [rbp+A20h]
  __int64 v356; // [rsp+B30h] [rbp+A28h]
  __int64 *v357; // [rsp+B38h] [rbp+A30h]
  __int64 v358; // [rsp+B40h] [rbp+A38h]
  __int64 *v359; // [rsp+B48h] [rbp+A40h]
  __int64 v360; // [rsp+B50h] [rbp+A48h]
  __int64 *v361; // [rsp+B58h] [rbp+A50h]
  __int64 v362; // [rsp+B60h] [rbp+A58h]
  __int64 *v363; // [rsp+B68h] [rbp+A60h]
  __int64 v364; // [rsp+B70h] [rbp+A68h]
  __int64 *v365; // [rsp+B78h] [rbp+A70h]
  __int64 v366; // [rsp+B80h] [rbp+A78h]
  __int64 *v367; // [rsp+B88h] [rbp+A80h]
  __int64 v368; // [rsp+B90h] [rbp+A88h]
  __int64 *v369; // [rsp+B98h] [rbp+A90h]
  __int64 v370; // [rsp+BA0h] [rbp+A98h]
  __int64 *v371; // [rsp+BA8h] [rbp+AA0h]
  __int64 v372; // [rsp+BB0h] [rbp+AA8h]
  __int64 *v373; // [rsp+BB8h] [rbp+AB0h]
  __int64 v374; // [rsp+BC0h] [rbp+AB8h]
  __int64 *v375; // [rsp+BC8h] [rbp+AC0h]
  __int64 v376; // [rsp+BD0h] [rbp+AC8h]
  __int64 *v377; // [rsp+BD8h] [rbp+AD0h]
  __int64 v378; // [rsp+BE0h] [rbp+AD8h]
  __int64 *v379; // [rsp+BE8h] [rbp+AE0h]
  __int64 v380; // [rsp+BF0h] [rbp+AE8h]
  __int64 *v381; // [rsp+BF8h] [rbp+AF0h]
  __int64 v382; // [rsp+C00h] [rbp+AF8h]
  __int64 *v383; // [rsp+C08h] [rbp+B00h]
  __int64 v384; // [rsp+C10h] [rbp+B08h]
  __int64 *v385; // [rsp+C18h] [rbp+B10h]
  __int64 v386; // [rsp+C20h] [rbp+B18h]
  __int64 *v387; // [rsp+C28h] [rbp+B20h]
  __int64 v388; // [rsp+C30h] [rbp+B28h]
  __int32 *v389; // [rsp+C38h] [rbp+B30h]
  __int64 v390; // [rsp+C40h] [rbp+B38h]
  __int64 *v391; // [rsp+C48h] [rbp+B40h]
  __int64 v392; // [rsp+C50h] [rbp+B48h]
  __int64 *v393; // [rsp+C58h] [rbp+B50h]
  __int64 v394; // [rsp+C60h] [rbp+B58h]
  __int64 *v395; // [rsp+C68h] [rbp+B60h]
  __int64 v396; // [rsp+C70h] [rbp+B68h]
  __int64 *v397; // [rsp+C78h] [rbp+B70h]
  __int64 v398; // [rsp+C80h] [rbp+B78h]
  __int64 *v399; // [rsp+C88h] [rbp+B80h]
  __int64 v400; // [rsp+C90h] [rbp+B88h]
  __int64 *v401; // [rsp+C98h] [rbp+B90h]
  __int64 v402; // [rsp+CA0h] [rbp+B98h]
  __int64 *v403; // [rsp+CA8h] [rbp+BA0h]
  __int64 v404; // [rsp+CB0h] [rbp+BA8h]
  __int64 *v405; // [rsp+CB8h] [rbp+BB0h]
  __int64 v406; // [rsp+CC0h] [rbp+BB8h]
  _BYTE v407[128]; // [rsp+CC8h] [rbp+BC0h] BYREF

  v79 = a1;
  v1 = a1;
  v2 = MEMORY[0xFFFFF78000000320];
  v76 = MEMORY[0xFFFFF78000000320];
  memset(&v103[1], 0, 0x68uLL);
  memset(v191, 0, sizeof(v191));
  v3 = *(_QWORD **)(v1 + 9464);
  v4 = *(_QWORD *)(v1 + 9472);
  v77 = (__int64)v3;
  v78 = v4;
  if ( NtfsNumberProcessors )
  {
    v5 = *(_QWORD *)&v103[23];
    v6 = (_QWORD *)(*(_QWORD *)(v1 + 800) + 472LL);
    v7 = *(_QWORD *)&v103[21];
    v8 = *(_QWORD *)&v103[19];
    v9 = *(_QWORD *)&v103[17];
    v10 = *(_QWORD *)&v103[15];
    v11 = *(_QWORD *)&v103[13];
    v12 = *(_QWORD *)&v103[11];
    v13 = *(_QWORD *)&v103[9];
    v14 = *(_QWORD *)&v103[7];
    v15 = *(_QWORD *)&v103[5];
    v16 = *(_QWORD *)&v103[3];
    v75 = (unsigned int)NtfsNumberProcessors;
    v17 = *(_QWORD *)&v103[25];
    do
    {
      v16 += *(v6 - 58);
      v15 += *(v6 - 57);
      v14 += *(v6 - 56);
      v13 += *(v6 - 55);
      v12 += *(v6 - 54);
      v11 += *(v6 - 53);
      v10 += *(v6 - 52);
      v9 += *(v6 - 51);
      v8 += *(v6 - 50);
      v7 += *(v6 - 49);
      v5 += *(v6 - 48);
      v17 += *(v6 - 47);
      LODWORD(v191[0]) += *((_DWORD *)v6 - 92);
      LODWORD(v191[43]) += *((_DWORD *)v6 - 6);
      v18 = *v6 + v191[46];
      v6 += 80;
      v191[46] = v18;
      LODWORD(v191[44]) += *((_DWORD *)v6 - 164);
      HIDWORD(v191[44]) += *((_DWORD *)v6 - 163);
      LODWORD(v191[45]) += *((_DWORD *)v6 - 162);
      LODWORD(v191[50]) += *((_DWORD *)v6 - 152);
      v191[51] += *(v6 - 75);
      v191[52] += *(v6 - 74);
      v191[53] += *(v6 - 73);
      v191[54] += *(v6 - 72);
      v191[55] += *(v6 - 71);
      v19 = *(v6 - 70) + v191[56];
      v20 = v75-- == 1;
      v191[56] = v19;
    }
    while ( !v20 );
    v1 = v79;
    *(_QWORD *)&v103[13] = v11;
    v4 = v78;
    *(_QWORD *)&v103[11] = v12;
    v3 = (_QWORD *)v77;
    *(_QWORD *)&v103[7] = v14;
    v2 = v76;
    *(_QWORD *)&v103[25] = v17;
    *(_QWORD *)&v103[23] = v5;
    *(_QWORD *)&v103[21] = v7;
    *(_QWORD *)&v103[19] = v8;
    *(_QWORD *)&v103[17] = v9;
    *(_QWORD *)&v103[15] = v10;
    *(_QWORD *)&v103[9] = v13;
    *(_QWORD *)&v103[5] = v15;
    *(_QWORD *)&v103[3] = v16;
  }
  v21 = 0LL;
  v22 = v407;
  v23 = 15LL;
  do
  {
    *v22 = _InterlockedExchange64((volatile __int64 *)(v1 + v21 + 9240), 0LL);
    v21 += 8LL;
    ++v22;
    --v23;
  }
  while ( v23 );
  v24 = KeQueryTimeIncrement() * (v2 - qword_1C008F738);
  v3[1] = *(_QWORD *)&v103[3] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 8LL);
  v3[3] = *(_QWORD *)&v103[7] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 24LL);
  v3[4] = *(_QWORD *)&v103[9] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 32LL);
  v3[5] = *(_QWORD *)&v103[11] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 40LL);
  v3[6] = *(_QWORD *)&v103[13] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 48LL);
  v3[7] = *(_QWORD *)&v103[15] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 56LL);
  v3[8] = *(_QWORD *)&v103[17] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 64LL);
  v3[9] = *(_QWORD *)&v103[19] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 72LL);
  v3[10] = *(_QWORD *)&v103[21] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 80LL);
  v3[11] = *(_QWORD *)&v103[23] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 88LL);
  v3[12] = *(_QWORD *)&v103[25] - *(_QWORD *)(*(_QWORD *)(v1 + 9464) + 96LL);
  *(_DWORD *)v4 = LODWORD(v191[0]) - **(_DWORD **)(v1 + 9472);
  *(_DWORD *)(v4 + 344) = LODWORD(v191[43]) - *(_DWORD *)(*(_QWORD *)(v1 + 9472) + 344LL);
  *(_QWORD *)(v4 + 368) = v191[46] - *(_QWORD *)(*(_QWORD *)(v1 + 9472) + 368LL);
  *(_DWORD *)(v4 + 352) = LODWORD(v191[44]) - *(_DWORD *)(*(_QWORD *)(v1 + 9472) + 352LL);
  *(_DWORD *)(v4 + 356) = HIDWORD(v191[44]) - *(_DWORD *)(*(_QWORD *)(v1 + 9472) + 356LL);
  *(_DWORD *)(v4 + 360) = LODWORD(v191[45]) - *(_DWORD *)(*(_QWORD *)(v1 + 9472) + 360LL);
  *(_DWORD *)(v4 + 400) = LODWORD(v191[50]) - *(_DWORD *)(*(_QWORD *)(v1 + 9472) + 400LL);
  *(_QWORD *)(v4 + 408) = v191[51] - *(_QWORD *)(*(_QWORD *)(v1 + 9472) + 408LL);
  *(_QWORD *)(v4 + 416) = v191[52] - *(_QWORD *)(*(_QWORD *)(v1 + 9472) + 416LL);
  *(_QWORD *)(v4 + 424) = v191[53] - *(_QWORD *)(*(_QWORD *)(v1 + 9472) + 424LL);
  *(_QWORD *)(v4 + 432) = v191[54] - *(_QWORD *)(*(_QWORD *)(v1 + 9472) + 432LL);
  *(_QWORD *)(v4 + 440) = v191[55] - *(_QWORD *)(*(_QWORD *)(v1 + 9472) + 440LL);
  *(_QWORD *)(v4 + 448) = v191[56] - *(_QWORD *)(*(_QWORD *)(v1 + 9472) + 448LL);
  v25 = _InterlockedExchange(&dword_1C008F744, 0);
  v26 = _InterlockedExchange64((volatile __int64 *)(v1 + 8560), 0LL);
  LODWORD(v75) = _InterlockedExchange((volatile __int32 *)(v1 + 8532), 0);
  v74 = _InterlockedExchange((volatile __int32 *)(v1 + 8536), 0);
  v65 = _InterlockedExchange((volatile __int32 *)(v1 + 8540), 0);
  v64 = _InterlockedExchange((volatile __int32 *)(v1 + 8544), 0);
  v63 = _InterlockedExchange((volatile __int32 *)(v1 + 8548), 0);
  v62 = _InterlockedExchange((volatile __int32 *)(v1 + 8552), 0);
  v61 = _InterlockedExchange((volatile __int32 *)(v1 + 8556), 0);
  v131 = _InterlockedExchange64((volatile __int64 *)(v1 + 8576), 0LL);
  v132 = _InterlockedExchange64((volatile __int64 *)(v1 + 8584), 0LL);
  v133 = _InterlockedExchange64((volatile __int64 *)(v1 + 8592), 0LL);
  v134 = _InterlockedExchange64((volatile __int64 *)(v1 + 8600), 0LL);
  v104 = _InterlockedExchange64((volatile __int64 *)(v1 + 8608), 0LL);
  v105 = _InterlockedExchange64((volatile __int64 *)(v1 + 8616), 0LL);
  v106 = _InterlockedExchange64((volatile __int64 *)(v1 + 8624), 0LL);
  v107 = _InterlockedExchange64((volatile __int64 *)(v1 + 8632), 0LL);
  v108 = _InterlockedExchange64((volatile __int64 *)(v1 + 8640), 0LL);
  v109 = _InterlockedExchange64((volatile __int64 *)(v1 + 8648), 0LL);
  v110 = _InterlockedExchange64((volatile __int64 *)(v1 + 8656), 0LL);
  v111 = _InterlockedExchange64((volatile __int64 *)(v1 + 8664), 0LL);
  v112 = _InterlockedExchange64((volatile __int64 *)(v1 + 8672), 0LL);
  v113 = _InterlockedExchange64((volatile __int64 *)(v1 + 8680), 0LL);
  v114 = _InterlockedExchange64((volatile __int64 *)(v1 + 8688), 0LL);
  v115 = _InterlockedExchange64((volatile __int64 *)(v1 + 8696), 0LL);
  v116 = _InterlockedExchange64((volatile __int64 *)(v1 + 8704), 0LL);
  v117 = _InterlockedExchange64((volatile __int64 *)(v1 + 8712), 0LL);
  v118 = _InterlockedExchange64((volatile __int64 *)(v1 + 8720), 0LL);
  v119 = _InterlockedExchange64((volatile __int64 *)(v1 + 8728), 0LL);
  v120 = _InterlockedExchange64((volatile __int64 *)(v1 + 8736), 0LL);
  v121 = _InterlockedExchange64((volatile __int64 *)(v1 + 8744), 0LL);
  v122 = _InterlockedExchange64((volatile __int64 *)(v1 + 8752), 0LL);
  v123 = _InterlockedExchange64((volatile __int64 *)(v1 + 8760), 0LL);
  v124 = _InterlockedExchange64((volatile __int64 *)(v1 + 8768), 0LL);
  v125 = _InterlockedExchange64((volatile __int64 *)(v1 + 8776), 0LL);
  v126 = _InterlockedExchange64((volatile __int64 *)(v1 + 8784), 0LL);
  v127 = _InterlockedExchange64((volatile __int64 *)(v1 + 8792), 0LL);
  v128 = _InterlockedExchange64((volatile __int64 *)(v1 + 8800), 0LL);
  v129 = _InterlockedExchange64((volatile __int64 *)(v1 + 8808), 0LL);
  v76 = _InterlockedExchange64((volatile __int64 *)(v1 + 8816), 0LL);
  v77 = _InterlockedExchange64((volatile __int64 *)(v1 + 8824), 0LL);
  v78 = _InterlockedExchange64((volatile __int64 *)(v1 + 8912), 0LL);
  v27 = _InterlockedExchange64((volatile __int64 *)(v1 + 8920), 0LL);
  v28 = _InterlockedExchange((volatile __int32 *)(v1 + 8480), 0);
  v79 = v27;
  result = FsLibTelemetrySummarizeIoFailureTable(v1 + 9360, &v130);
  if ( v130 )
  {
    if ( dword_1C008E078 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
    {
      v100 = *(_DWORD *)(v1 + 8528);
      v101 = dword_1C008F724;
      v102 = TelemetryGlobalData;
      v103[0] = *(_DWORD *)(v1 + 8932);
      v136 = v3[1];
      v137 = v3[3];
      v138 = v3[4];
      v139 = v3[5];
      v140 = v3[6];
      v141 = v3[7];
      v142 = v3[8];
      v143 = v3[9];
      v144 = v3[10];
      v145 = v3[11];
      v146 = v3[12];
      v80 = *(_DWORD *)v4;
      v81 = *(_DWORD *)(v4 + 344);
      v147 = *(_QWORD *)(v4 + 368);
      v82 = *(_DWORD *)(v4 + 352);
      v83 = *(_DWORD *)(v4 + 356);
      v84 = *(_DWORD *)(v4 + 360);
      v85 = *(_DWORD *)(v4 + 400);
      v148 = *(_QWORD *)(v4 + 408);
      v149 = *(_QWORD *)(v4 + 416);
      v150 = *(_QWORD *)(v4 + 424);
      v151 = *(_QWORD *)(v4 + 432);
      v152 = *(_QWORD *)(v4 + 440);
      v153 = *(_QWORD *)(v4 + 448);
      v70 = 15;
      v86 = v28;
      v190 = 0x1000000LL;
      v135 = v24;
      v87 = *(_DWORD *)(v31 + 2568);
      v88 = *(_DWORD *)(v31 + 2576);
      v89 = *(_DWORD *)(v31 + 2572);
      v90 = *(_DWORD *)(v31 + 2580);
      v193 = &v190;
      v66 = v32;
      v67 = v32;
      v68 = v32;
      v69 = v32;
      v73 = v32;
      v71 = v32;
      LOWORD(v72) = v32;
      v194 = 8LL;
      v196 = 16LL;
      v195 = v1 + 7744;
      v197 = &v100;
      v199 = v1 + 8504;
      v201 = v1 + 8520;
      v203 = v1 + 7760;
      v205 = &v101;
      v207 = &v102;
      v209 = &v135;
      v211 = v103;
      v213 = &v136;
      v215 = &v137;
      v217 = &v138;
      v219 = &v139;
      v221 = &v140;
      v223 = &v141;
      v225 = &v142;
      v227 = &v143;
      v229 = &v144;
      v231 = &v145;
      v233 = &v146;
      v235 = &v80;
      v237 = &v81;
      v239 = &v147;
      v241 = &v82;
      v243 = &v83;
      v245 = &v84;
      v247 = &v85;
      v198 = 4LL;
      v200 = 16LL;
      v202 = 8LL;
      v204 = 16LL;
      v206 = 4LL;
      v208 = 4LL;
      v210 = 8LL;
      v212 = 4LL;
      v214 = 8LL;
      v216 = 8LL;
      v218 = 8LL;
      v220 = 8LL;
      v222 = 8LL;
      v224 = 8LL;
      v226 = 8LL;
      v228 = 8LL;
      v230 = 8LL;
      v232 = 8LL;
      v234 = 8LL;
      v236 = 4LL;
      v238 = 4LL;
      v240 = 8LL;
      v242 = 4LL;
      v244 = 4LL;
      v246 = 4LL;
      v248 = 4LL;
      v250 = 8LL;
      v249 = &v148;
      v251 = &v149;
      v253 = &v150;
      v255 = &v151;
      v257 = &v152;
      v259 = &v153;
      v261 = &v86;
      v263 = &v70;
      v265 = v407;
      v267 = &v87;
      v269 = &v88;
      v271 = &v89;
      v273 = &v90;
      v275 = (__int16 *)&v66;
      v278 = 8 * v32;
      v280 = (__int16 *)&v67;
      v282 = v31 + 512;
      v283 = v278;
      v285 = (__int16 *)&v68;
      v287 = v31 + 1024;
      v288 = 4 * v32;
      v290 = (__int16 *)&v69;
      v292 = v31 + 1536;
      v293 = v288;
      v295 = (__int16 *)&v73;
      v297 = v31 + 1792;
      v252 = 8LL;
      v254 = 8LL;
      v256 = 8LL;
      v258 = 8LL;
      v260 = 8LL;
      v262 = 4LL;
      v264 = 2LL;
      v266 = 120LL;
      v268 = 4LL;
      v270 = 4LL;
      v272 = 4LL;
      v274 = 4LL;
      v276 = 2LL;
      v277 = v31;
      v279 = 0;
      v281 = 2LL;
      v284 = 0;
      v286 = 2LL;
      v289 = 0;
      v291 = 2LL;
      v294 = 0;
      v296 = 2LL;
      v298 = v288;
      v300 = (__int16 *)&v71;
      v302 = v31 + 2048;
      v303 = v288;
      v305 = &v72;
      v307 = v31 + 2304;
      v308 = v288;
      v299 = 0;
      v301 = 2LL;
      v304 = 0;
      v306 = 2LL;
      v309 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C008E078,
        &unk_1C00680B5,
        v30,
        (LPCGUID)v31,
        0x39u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    FsLibTelemetryCleanupIoFailureSummary(&v130);
    v33 = *(_QWORD *)(v1 + 9464);
    v34 = v191;
    v35 = 3LL;
    v36 = *(_OWORD *)&v103[5];
    *(_OWORD *)v33 = *(_OWORD *)&v103[1];
    v37 = *(_OWORD *)&v103[9];
    *(_OWORD *)(v33 + 16) = v36;
    v38 = *(_OWORD *)&v103[13];
    *(_OWORD *)(v33 + 32) = v37;
    v39 = *(_OWORD *)&v103[17];
    *(_OWORD *)(v33 + 48) = v38;
    v40 = *(_OWORD *)&v103[21];
    *(_OWORD *)(v33 + 64) = v39;
    *(_QWORD *)&v39 = *(_QWORD *)&v103[25];
    *(_OWORD *)(v33 + 80) = v40;
    *(_QWORD *)(v33 + 96) = v39;
    v41 = *(_OWORD **)(v1 + 9472);
    do
    {
      v42 = v34[1];
      *v41 = *v34;
      v43 = v34[2];
      v41[1] = v42;
      v44 = v34[3];
      v41[2] = v43;
      v45 = v34[4];
      v41[3] = v44;
      v46 = v34[5];
      v41[4] = v45;
      v47 = v34[6];
      v41[5] = v46;
      v48 = v34[7];
      v34 += 8;
      v41[6] = v47;
      v41 += 8;
      *(v41 - 1) = v48;
      --v35;
    }
    while ( v35 );
    v49 = v75;
    v50 = v34[1];
    v51 = v74;
    *v41 = *v34;
    v52 = v34[2];
    v41[1] = v50;
    v53 = v34[3];
    v41[2] = v52;
    v54 = v34[4];
    v41[3] = v53;
    v55 = v34[5];
    v41[4] = v54;
    v56 = v34[6];
    v41[5] = v55;
    v41[6] = v56;
    *(_DWORD *)(v1 + 8932) = 0;
    *(_BYTE *)(v1 + 9484) = 0;
    if ( v26 > *(_QWORD *)(v1 + 8568)
      || v49
      || v51
      || v65
      || v64
      || v63
      || v62
      || (result = 0LL, v61)
      || v131 > 0
      || v132 > 0
      || v133 > 0
      || v134 > 0
      || v104 > 0
      || v105 > 0
      || v106 > 0
      || v107 > 0
      || v108 > 0
      || v109 > 0
      || v110 > 0
      || v111 > 0
      || v112 > 0
      || v113 > 0
      || v114 > 0
      || v115 > 0
      || v116 > 0
      || v117 > 0
      || v118 > 0
      || v119 > 0
      || v120 > 0
      || v121 > 0
      || v122 > 0
      || v123 > 0
      || v124 > 0
      || v125 > 0
      || v126 > 0
      || v127 > 0
      || v128 > 0
      || v129 > 0
      || v76 > 0
      || v77 > 0
      || v25
      || v78 > 0
      || v79 > 0 )
    {
      if ( dword_1C008E078 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
      {
        v91 = *(_DWORD *)(v1 + 8528);
        v156 = v131;
        v157 = v132;
        v158 = v133;
        v159 = v134;
        v160 = v104;
        v161 = v105;
        v162 = v106;
        v163 = v107;
        v164 = v108;
        v165 = v109;
        v166 = v110;
        v167 = v111;
        v168 = v112;
        v169 = v113;
        v170 = v114;
        v171 = v115;
        v172 = v116;
        v173 = v117;
        v174 = v118;
        v175 = v119;
        v176 = v120;
        v177 = v121;
        v178 = v122;
        v179 = v123;
        v180 = v124;
        v181 = v125;
        v182 = v126;
        v183 = v127;
        v184 = v128;
        v185 = v129;
        v186 = v76;
        v187 = v77;
        v188 = v78;
        v189 = v79;
        v154 = 0x1000000LL;
        v155 = v26;
        v92 = (int)v58;
        v93 = v59;
        v94 = v60;
        v95 = v64;
        v96 = v63;
        v97 = v62;
        v98 = v61;
        v99 = v25;
        v311 = &v154;
        v313 = v1 + 7744;
        v315 = &v91;
        v317 = v1 + 8504;
        v319 = v1 + 8520;
        v321 = &v155;
        v323 = &v92;
        v325 = &v93;
        v327 = &v94;
        v329 = &v95;
        v331 = &v96;
        v333 = &v97;
        v335 = &v98;
        v337 = &v156;
        v339 = &v157;
        v341 = &v158;
        v343 = &v159;
        v345 = &v160;
        v347 = &v161;
        v349 = &v162;
        v351 = &v163;
        v353 = &v164;
        v355 = &v165;
        v357 = &v166;
        v359 = &v167;
        v361 = &v168;
        v363 = &v169;
        v312 = 8LL;
        v314 = 16LL;
        v316 = 4LL;
        v318 = 16LL;
        v320 = 8LL;
        v322 = 8LL;
        v324 = 4LL;
        v326 = 4LL;
        v328 = 4LL;
        v330 = 4LL;
        v332 = 4LL;
        v334 = 4LL;
        v336 = 4LL;
        v338 = 8LL;
        v340 = 8LL;
        v342 = 8LL;
        v344 = 8LL;
        v346 = 8LL;
        v348 = 8LL;
        v350 = 8LL;
        v352 = 8LL;
        v354 = 8LL;
        v356 = 8LL;
        v358 = 8LL;
        v360 = 8LL;
        v362 = 8LL;
        v364 = 8LL;
        v365 = &v170;
        v367 = &v171;
        v369 = &v172;
        v371 = &v173;
        v373 = &v174;
        v375 = &v175;
        v377 = &v176;
        v379 = &v177;
        v381 = &v178;
        v383 = &v179;
        v385 = &v180;
        v387 = &v181;
        v389 = &v99;
        v391 = &v182;
        v393 = &v183;
        v395 = &v184;
        v397 = &v185;
        v399 = &v186;
        v401 = &v187;
        v403 = &v188;
        v405 = &v189;
        v366 = 8LL;
        v368 = 8LL;
        v370 = 8LL;
        v372 = 8LL;
        v374 = 8LL;
        v376 = 8LL;
        v378 = 8LL;
        v380 = 8LL;
        v382 = 8LL;
        v384 = 8LL;
        v386 = 8LL;
        v388 = 8LL;
        v390 = 4LL;
        v392 = 8LL;
        v394 = 8LL;
        v396 = 8LL;
        v398 = 8LL;
        v400 = 8LL;
        v402 = 8LL;
        v404 = 8LL;
        v406 = 8LL;
        TlgWrite(
          (TraceLoggingHProvider)&dword_1C008E078,
          &unk_1C0067B7A,
          v57,
          v58,
          0x32u,
          (EVENT_DATA_DESCRIPTOR *)v310);
      }
      while ( 1 )
      {
        result = *(_QWORD *)(v1 + 8568);
        if ( v26 <= result )
          break;
        _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 8568), v26, result);
      }
    }
  }
  return result;
}
