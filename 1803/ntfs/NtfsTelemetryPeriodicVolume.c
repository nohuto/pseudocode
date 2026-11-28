/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x1C00A3C0C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     FsLibTelemetrySummarizeIoFailureTable @ 0x1C00A5490 (FsLibTelemetrySummarizeIoFailureTable.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C011A11C (FsLibTelemetryCleanupIoFailureSummary.c)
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
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // r13
  __int64 v16; // rdi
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
  signed __int64 v153; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int64 v154; // [rsp+2F8h] [rbp+1F0h] BYREF
  __int64 v155; // [rsp+300h] [rbp+1F8h] BYREF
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
  _QWORD v189[62]; // [rsp+418h] [rbp+310h] BYREF
  char v190[32]; // [rsp+608h] [rbp+500h] BYREF
  __int64 v191; // [rsp+628h] [rbp+520h]
  __int64 v192; // [rsp+630h] [rbp+528h]
  int *v193; // [rsp+638h] [rbp+530h]
  __int64 v194; // [rsp+640h] [rbp+538h]
  __int64 v195; // [rsp+648h] [rbp+540h]
  __int64 v196; // [rsp+650h] [rbp+548h]
  __int64 v197; // [rsp+658h] [rbp+550h]
  __int64 v198; // [rsp+660h] [rbp+558h]
  signed __int64 *v199; // [rsp+668h] [rbp+560h]
  __int64 v200; // [rsp+670h] [rbp+568h]
  int *v201; // [rsp+678h] [rbp+570h]
  __int64 v202; // [rsp+680h] [rbp+578h]
  int *v203; // [rsp+688h] [rbp+580h]
  __int64 v204; // [rsp+690h] [rbp+588h]
  int *v205; // [rsp+698h] [rbp+590h]
  __int64 v206; // [rsp+6A0h] [rbp+598h]
  __int32 *v207; // [rsp+6A8h] [rbp+5A0h]
  __int64 v208; // [rsp+6B0h] [rbp+5A8h]
  __int32 *v209; // [rsp+6B8h] [rbp+5B0h]
  __int64 v210; // [rsp+6C0h] [rbp+5B8h]
  __int32 *v211; // [rsp+6C8h] [rbp+5C0h]
  __int64 v212; // [rsp+6D0h] [rbp+5C8h]
  __int32 *v213; // [rsp+6D8h] [rbp+5D0h]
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
  __int64 *v235; // [rsp+788h] [rbp+680h]
  __int64 v236; // [rsp+790h] [rbp+688h]
  __int64 *v237; // [rsp+798h] [rbp+690h]
  __int64 v238; // [rsp+7A0h] [rbp+698h]
  __int64 *v239; // [rsp+7A8h] [rbp+6A0h]
  __int64 v240; // [rsp+7B0h] [rbp+6A8h]
  __int64 *v241; // [rsp+7B8h] [rbp+6B0h]
  __int64 v242; // [rsp+7C0h] [rbp+6B8h]
  __int64 *v243; // [rsp+7C8h] [rbp+6C0h]
  __int64 v244; // [rsp+7D0h] [rbp+6C8h]
  __int64 *v245; // [rsp+7D8h] [rbp+6D0h]
  __int64 v246; // [rsp+7E0h] [rbp+6D8h]
  __int64 *v247; // [rsp+7E8h] [rbp+6E0h]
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
  __int64 *v261; // [rsp+858h] [rbp+750h]
  __int64 v262; // [rsp+860h] [rbp+758h]
  __int64 *v263; // [rsp+868h] [rbp+760h]
  __int64 v264; // [rsp+870h] [rbp+768h]
  __int64 *v265; // [rsp+878h] [rbp+770h]
  __int64 v266; // [rsp+880h] [rbp+778h]
  __int32 *v267; // [rsp+888h] [rbp+780h]
  __int64 v268; // [rsp+890h] [rbp+788h]
  __int64 *v269; // [rsp+898h] [rbp+790h]
  __int64 v270; // [rsp+8A0h] [rbp+798h]
  __int64 *v271; // [rsp+8A8h] [rbp+7A0h]
  __int64 v272; // [rsp+8B0h] [rbp+7A8h]
  __int64 *v273; // [rsp+8B8h] [rbp+7B0h]
  __int64 v274; // [rsp+8C0h] [rbp+7B8h]
  __int64 *v275; // [rsp+8C8h] [rbp+7C0h]
  __int64 v276; // [rsp+8D0h] [rbp+7C8h]
  __int64 *v277; // [rsp+8D8h] [rbp+7D0h]
  __int64 v278; // [rsp+8E0h] [rbp+7D8h]
  __int64 *v279; // [rsp+8E8h] [rbp+7E0h]
  __int64 v280; // [rsp+8F0h] [rbp+7E8h]
  __int64 *v281; // [rsp+8F8h] [rbp+7F0h]
  __int64 v282; // [rsp+900h] [rbp+7F8h]
  __int64 *v283; // [rsp+908h] [rbp+800h]
  __int64 v284; // [rsp+910h] [rbp+808h]
  char pData[32]; // [rsp+918h] [rbp+810h] BYREF
  __int64 v286; // [rsp+938h] [rbp+830h]
  __int64 v287; // [rsp+940h] [rbp+838h]
  int *v288; // [rsp+948h] [rbp+840h]
  __int64 v289; // [rsp+950h] [rbp+848h]
  __int64 v290; // [rsp+958h] [rbp+850h]
  __int64 v291; // [rsp+960h] [rbp+858h]
  __int64 v292; // [rsp+968h] [rbp+860h]
  __int64 v293; // [rsp+970h] [rbp+868h]
  __int64 v294; // [rsp+978h] [rbp+870h]
  __int64 v295; // [rsp+980h] [rbp+878h]
  int *v296; // [rsp+988h] [rbp+880h]
  __int64 v297; // [rsp+990h] [rbp+888h]
  int *v298; // [rsp+998h] [rbp+890h]
  __int64 v299; // [rsp+9A0h] [rbp+898h]
  __int64 *v300; // [rsp+9A8h] [rbp+8A0h]
  __int64 v301; // [rsp+9B0h] [rbp+8A8h]
  _DWORD *v302; // [rsp+9B8h] [rbp+8B0h]
  __int64 v303; // [rsp+9C0h] [rbp+8B8h]
  __int64 *v304; // [rsp+9C8h] [rbp+8C0h]
  __int64 v305; // [rsp+9D0h] [rbp+8C8h]
  __int64 *v306; // [rsp+9D8h] [rbp+8D0h]
  __int64 v307; // [rsp+9E0h] [rbp+8D8h]
  __int64 *v308; // [rsp+9E8h] [rbp+8E0h]
  __int64 v309; // [rsp+9F0h] [rbp+8E8h]
  __int64 *v310; // [rsp+9F8h] [rbp+8F0h]
  __int64 v311; // [rsp+A00h] [rbp+8F8h]
  __int64 *v312; // [rsp+A08h] [rbp+900h]
  __int64 v313; // [rsp+A10h] [rbp+908h]
  __int64 *v314; // [rsp+A18h] [rbp+910h]
  __int64 v315; // [rsp+A20h] [rbp+918h]
  __int64 *v316; // [rsp+A28h] [rbp+920h]
  __int64 v317; // [rsp+A30h] [rbp+928h]
  __int64 *v318; // [rsp+A38h] [rbp+930h]
  __int64 v319; // [rsp+A40h] [rbp+938h]
  __int64 *v320; // [rsp+A48h] [rbp+940h]
  __int64 v321; // [rsp+A50h] [rbp+948h]
  __int64 *v322; // [rsp+A58h] [rbp+950h]
  __int64 v323; // [rsp+A60h] [rbp+958h]
  __int64 *v324; // [rsp+A68h] [rbp+960h]
  __int64 v325; // [rsp+A70h] [rbp+968h]
  int *v326; // [rsp+A78h] [rbp+970h]
  __int64 v327; // [rsp+A80h] [rbp+978h]
  int *v328; // [rsp+A88h] [rbp+980h]
  __int64 v329; // [rsp+A90h] [rbp+988h]
  __int64 *v330; // [rsp+A98h] [rbp+990h]
  __int64 v331; // [rsp+AA0h] [rbp+998h]
  int *v332; // [rsp+AA8h] [rbp+9A0h]
  __int64 v333; // [rsp+AB0h] [rbp+9A8h]
  int *v334; // [rsp+AB8h] [rbp+9B0h]
  __int64 v335; // [rsp+AC0h] [rbp+9B8h]
  int *v336; // [rsp+AC8h] [rbp+9C0h]
  __int64 v337; // [rsp+AD0h] [rbp+9C8h]
  int *v338; // [rsp+AD8h] [rbp+9D0h]
  __int64 v339; // [rsp+AE0h] [rbp+9D8h]
  __int64 *v340; // [rsp+AE8h] [rbp+9E0h]
  __int64 v341; // [rsp+AF0h] [rbp+9E8h]
  __int64 *v342; // [rsp+AF8h] [rbp+9F0h]
  __int64 v343; // [rsp+B00h] [rbp+9F8h]
  __int64 *v344; // [rsp+B08h] [rbp+A00h]
  __int64 v345; // [rsp+B10h] [rbp+A08h]
  __int64 *v346; // [rsp+B18h] [rbp+A10h]
  __int64 v347; // [rsp+B20h] [rbp+A18h]
  __int64 *v348; // [rsp+B28h] [rbp+A20h]
  __int64 v349; // [rsp+B30h] [rbp+A28h]
  __int64 *v350; // [rsp+B38h] [rbp+A30h]
  __int64 v351; // [rsp+B40h] [rbp+A38h]
  __int32 *v352; // [rsp+B48h] [rbp+A40h]
  __int64 v353; // [rsp+B50h] [rbp+A48h]
  __int16 *v354; // [rsp+B58h] [rbp+A50h]
  __int64 v355; // [rsp+B60h] [rbp+A58h]
  _BYTE *v356; // [rsp+B68h] [rbp+A60h]
  __int64 v357; // [rsp+B70h] [rbp+A68h]
  int *v358; // [rsp+B78h] [rbp+A70h]
  __int64 v359; // [rsp+B80h] [rbp+A78h]
  int *v360; // [rsp+B88h] [rbp+A80h]
  __int64 v361; // [rsp+B90h] [rbp+A88h]
  int *v362; // [rsp+B98h] [rbp+A90h]
  __int64 v363; // [rsp+BA0h] [rbp+A98h]
  int *v364; // [rsp+BA8h] [rbp+AA0h]
  __int64 v365; // [rsp+BB0h] [rbp+AA8h]
  __int16 *v366; // [rsp+BB8h] [rbp+AB0h]
  __int64 v367; // [rsp+BC0h] [rbp+AB8h]
  __int64 v368; // [rsp+BC8h] [rbp+AC0h]
  int v369; // [rsp+BD0h] [rbp+AC8h]
  int v370; // [rsp+BD4h] [rbp+ACCh]
  __int16 *v371; // [rsp+BD8h] [rbp+AD0h]
  __int64 v372; // [rsp+BE0h] [rbp+AD8h]
  __int64 v373; // [rsp+BE8h] [rbp+AE0h]
  int v374; // [rsp+BF0h] [rbp+AE8h]
  int v375; // [rsp+BF4h] [rbp+AECh]
  __int16 *v376; // [rsp+BF8h] [rbp+AF0h]
  __int64 v377; // [rsp+C00h] [rbp+AF8h]
  __int64 v378; // [rsp+C08h] [rbp+B00h]
  int v379; // [rsp+C10h] [rbp+B08h]
  int v380; // [rsp+C14h] [rbp+B0Ch]
  __int16 *v381; // [rsp+C18h] [rbp+B10h]
  __int64 v382; // [rsp+C20h] [rbp+B18h]
  __int64 v383; // [rsp+C28h] [rbp+B20h]
  int v384; // [rsp+C30h] [rbp+B28h]
  int v385; // [rsp+C34h] [rbp+B2Ch]
  __int16 *v386; // [rsp+C38h] [rbp+B30h]
  __int64 v387; // [rsp+C40h] [rbp+B38h]
  __int64 v388; // [rsp+C48h] [rbp+B40h]
  int v389; // [rsp+C50h] [rbp+B48h]
  int v390; // [rsp+C54h] [rbp+B4Ch]
  __int16 *v391; // [rsp+C58h] [rbp+B50h]
  __int64 v392; // [rsp+C60h] [rbp+B58h]
  __int64 v393; // [rsp+C68h] [rbp+B60h]
  int v394; // [rsp+C70h] [rbp+B68h]
  int v395; // [rsp+C74h] [rbp+B6Ch]
  int *v396; // [rsp+C78h] [rbp+B70h]
  __int64 v397; // [rsp+C80h] [rbp+B78h]
  __int64 v398; // [rsp+C88h] [rbp+B80h]
  int v399; // [rsp+C90h] [rbp+B88h]
  int v400; // [rsp+C94h] [rbp+B8Ch]
  _BYTE v401[128]; // [rsp+C98h] [rbp+B90h] BYREF

  v79 = a1;
  v1 = a1;
  v2 = MEMORY[0xFFFFF78000000320];
  v76 = MEMORY[0xFFFFF78000000320];
  memset(&v103[1], 0, 0x68uLL);
  memset(v189, 0, sizeof(v189));
  v3 = *(_QWORD **)(v1 + 9176);
  v4 = *(_QWORD *)(v1 + 9184);
  v77 = (__int64)v3;
  v78 = v4;
  if ( NtfsNumberProcessors )
  {
    v5 = *(_QWORD *)&v103[23];
    v6 = (_QWORD *)(*(_QWORD *)(v1 + 792) + 472LL);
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
      LODWORD(v189[0]) += *((_DWORD *)v6 - 92);
      LODWORD(v189[43]) += *((_DWORD *)v6 - 6);
      v18 = *v6 + v189[46];
      v6 += 80;
      v189[46] = v18;
      LODWORD(v189[44]) += *((_DWORD *)v6 - 164);
      HIDWORD(v189[44]) += *((_DWORD *)v6 - 163);
      LODWORD(v189[45]) += *((_DWORD *)v6 - 162);
      LODWORD(v189[50]) += *((_DWORD *)v6 - 152);
      v189[51] += *(v6 - 75);
      v189[52] += *(v6 - 74);
      v189[53] += *(v6 - 73);
      v189[54] += *(v6 - 72);
      v189[55] += *(v6 - 71);
      v19 = *(v6 - 70) + v189[56];
      v20 = v75-- == 1;
      v189[56] = v19;
    }
    while ( !v20 );
    v1 = v79;
    *(_QWORD *)&v103[13] = v11;
    v3 = (_QWORD *)v77;
    *(_QWORD *)&v103[9] = v13;
    v2 = v76;
    *(_QWORD *)&v103[3] = v16;
    v4 = v78;
    *(_QWORD *)&v103[25] = v17;
    *(_QWORD *)&v103[23] = v5;
    *(_QWORD *)&v103[21] = v7;
    *(_QWORD *)&v103[19] = v8;
    *(_QWORD *)&v103[17] = v9;
    *(_QWORD *)&v103[15] = v10;
    *(_QWORD *)&v103[11] = v12;
    *(_QWORD *)&v103[7] = v14;
    *(_QWORD *)&v103[5] = v15;
  }
  v21 = 0LL;
  v22 = v401;
  v23 = 15LL;
  do
  {
    *v22 = _InterlockedExchange64((volatile __int64 *)(v1 + v21 + 8952), 0LL);
    v21 += 8LL;
    ++v22;
    --v23;
  }
  while ( v23 );
  v24 = KeQueryTimeIncrement() * (v2 - qword_1C0087658);
  v3[1] = *(_QWORD *)&v103[3] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 8LL);
  v3[3] = *(_QWORD *)&v103[7] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 24LL);
  v3[4] = *(_QWORD *)&v103[9] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 32LL);
  v3[5] = *(_QWORD *)&v103[11] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 40LL);
  v3[6] = *(_QWORD *)&v103[13] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 48LL);
  v3[7] = *(_QWORD *)&v103[15] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 56LL);
  v3[8] = *(_QWORD *)&v103[17] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 64LL);
  v3[9] = *(_QWORD *)&v103[19] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 72LL);
  v3[10] = *(_QWORD *)&v103[21] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 80LL);
  v3[11] = *(_QWORD *)&v103[23] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 88LL);
  v3[12] = *(_QWORD *)&v103[25] - *(_QWORD *)(*(_QWORD *)(v1 + 9176) + 96LL);
  *(_DWORD *)v4 = LODWORD(v189[0]) - **(_DWORD **)(v1 + 9184);
  *(_DWORD *)(v4 + 344) = LODWORD(v189[43]) - *(_DWORD *)(*(_QWORD *)(v1 + 9184) + 344LL);
  *(_QWORD *)(v4 + 368) = v189[46] - *(_QWORD *)(*(_QWORD *)(v1 + 9184) + 368LL);
  *(_DWORD *)(v4 + 352) = LODWORD(v189[44]) - *(_DWORD *)(*(_QWORD *)(v1 + 9184) + 352LL);
  *(_DWORD *)(v4 + 356) = HIDWORD(v189[44]) - *(_DWORD *)(*(_QWORD *)(v1 + 9184) + 356LL);
  *(_DWORD *)(v4 + 360) = LODWORD(v189[45]) - *(_DWORD *)(*(_QWORD *)(v1 + 9184) + 360LL);
  *(_DWORD *)(v4 + 400) = LODWORD(v189[50]) - *(_DWORD *)(*(_QWORD *)(v1 + 9184) + 400LL);
  *(_QWORD *)(v4 + 408) = v189[51] - *(_QWORD *)(*(_QWORD *)(v1 + 9184) + 408LL);
  *(_QWORD *)(v4 + 416) = v189[52] - *(_QWORD *)(*(_QWORD *)(v1 + 9184) + 416LL);
  *(_QWORD *)(v4 + 424) = v189[53] - *(_QWORD *)(*(_QWORD *)(v1 + 9184) + 424LL);
  *(_QWORD *)(v4 + 432) = v189[54] - *(_QWORD *)(*(_QWORD *)(v1 + 9184) + 432LL);
  *(_QWORD *)(v4 + 440) = v189[55] - *(_QWORD *)(*(_QWORD *)(v1 + 9184) + 440LL);
  *(_QWORD *)(v4 + 448) = v189[56] - *(_QWORD *)(*(_QWORD *)(v1 + 9184) + 448LL);
  v25 = _InterlockedExchange(&dword_1C0087664, 0);
  v26 = _InterlockedExchange64((volatile __int64 *)(v1 + 8272), 0LL);
  LODWORD(v75) = _InterlockedExchange((volatile __int32 *)(v1 + 8244), 0);
  v74 = _InterlockedExchange((volatile __int32 *)(v1 + 8248), 0);
  v65 = _InterlockedExchange((volatile __int32 *)(v1 + 8252), 0);
  v64 = _InterlockedExchange((volatile __int32 *)(v1 + 8256), 0);
  v63 = _InterlockedExchange((volatile __int32 *)(v1 + 8260), 0);
  v62 = _InterlockedExchange((volatile __int32 *)(v1 + 8264), 0);
  v61 = _InterlockedExchange((volatile __int32 *)(v1 + 8268), 0);
  v131 = _InterlockedExchange64((volatile __int64 *)(v1 + 8288), 0LL);
  v132 = _InterlockedExchange64((volatile __int64 *)(v1 + 8296), 0LL);
  v133 = _InterlockedExchange64((volatile __int64 *)(v1 + 8304), 0LL);
  v134 = _InterlockedExchange64((volatile __int64 *)(v1 + 8312), 0LL);
  v104 = _InterlockedExchange64((volatile __int64 *)(v1 + 8320), 0LL);
  v105 = _InterlockedExchange64((volatile __int64 *)(v1 + 8328), 0LL);
  v106 = _InterlockedExchange64((volatile __int64 *)(v1 + 8336), 0LL);
  v107 = _InterlockedExchange64((volatile __int64 *)(v1 + 8344), 0LL);
  v108 = _InterlockedExchange64((volatile __int64 *)(v1 + 8352), 0LL);
  v109 = _InterlockedExchange64((volatile __int64 *)(v1 + 8360), 0LL);
  v110 = _InterlockedExchange64((volatile __int64 *)(v1 + 8368), 0LL);
  v111 = _InterlockedExchange64((volatile __int64 *)(v1 + 8376), 0LL);
  v112 = _InterlockedExchange64((volatile __int64 *)(v1 + 8384), 0LL);
  v113 = _InterlockedExchange64((volatile __int64 *)(v1 + 8392), 0LL);
  v114 = _InterlockedExchange64((volatile __int64 *)(v1 + 8400), 0LL);
  v115 = _InterlockedExchange64((volatile __int64 *)(v1 + 8408), 0LL);
  v116 = _InterlockedExchange64((volatile __int64 *)(v1 + 8416), 0LL);
  v117 = _InterlockedExchange64((volatile __int64 *)(v1 + 8424), 0LL);
  v118 = _InterlockedExchange64((volatile __int64 *)(v1 + 8432), 0LL);
  v119 = _InterlockedExchange64((volatile __int64 *)(v1 + 8440), 0LL);
  v120 = _InterlockedExchange64((volatile __int64 *)(v1 + 8448), 0LL);
  v121 = _InterlockedExchange64((volatile __int64 *)(v1 + 8456), 0LL);
  v122 = _InterlockedExchange64((volatile __int64 *)(v1 + 8464), 0LL);
  v123 = _InterlockedExchange64((volatile __int64 *)(v1 + 8472), 0LL);
  v124 = _InterlockedExchange64((volatile __int64 *)(v1 + 8480), 0LL);
  v125 = _InterlockedExchange64((volatile __int64 *)(v1 + 8488), 0LL);
  v126 = _InterlockedExchange64((volatile __int64 *)(v1 + 8496), 0LL);
  v127 = _InterlockedExchange64((volatile __int64 *)(v1 + 8504), 0LL);
  v128 = _InterlockedExchange64((volatile __int64 *)(v1 + 8512), 0LL);
  v129 = _InterlockedExchange64((volatile __int64 *)(v1 + 8520), 0LL);
  v76 = _InterlockedExchange64((volatile __int64 *)(v1 + 8528), 0LL);
  v77 = _InterlockedExchange64((volatile __int64 *)(v1 + 8536), 0LL);
  v78 = _InterlockedExchange64((volatile __int64 *)(v1 + 8624), 0LL);
  v27 = _InterlockedExchange64((volatile __int64 *)(v1 + 8632), 0LL);
  v28 = _InterlockedExchange((volatile __int32 *)(v1 + 0x2000), 0);
  v79 = v27;
  result = FsLibTelemetrySummarizeIoFailureTable(v1 + 9072, &v130);
  if ( v130 )
  {
    if ( dword_1C0086080 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL) )
    {
      v100 = *(_DWORD *)(v1 + 8240);
      v101 = dword_1C0087644;
      v102 = TelemetryGlobalData;
      v103[0] = *(_DWORD *)(v1 + 8644);
      v135 = v3[1];
      v136 = v3[3];
      v137 = v3[4];
      v138 = v3[5];
      v139 = v3[6];
      v140 = v3[7];
      v141 = v3[8];
      v142 = v3[9];
      v143 = v3[10];
      v144 = v3[11];
      v145 = v3[12];
      v80 = *(_DWORD *)v4;
      v81 = *(_DWORD *)(v4 + 344);
      v146 = *(_QWORD *)(v4 + 368);
      v82 = *(_DWORD *)(v4 + 352);
      v83 = *(_DWORD *)(v4 + 356);
      v84 = *(_DWORD *)(v4 + 360);
      v85 = *(_DWORD *)(v4 + 400);
      v147 = *(_QWORD *)(v4 + 408);
      v148 = *(_QWORD *)(v4 + 416);
      v149 = *(_QWORD *)(v4 + 424);
      v150 = *(_QWORD *)(v4 + 432);
      v151 = *(_QWORD *)(v4 + 440);
      v152 = *(_QWORD *)(v4 + 448);
      v70 = 15;
      v86 = v28;
      v188 = v24;
      v87 = *(_DWORD *)(v31 + 2568);
      v88 = *(_DWORD *)(v31 + 2576);
      v89 = *(_DWORD *)(v31 + 2572);
      v90 = *(_DWORD *)(v31 + 2580);
      v286 = v1 + 7464;
      v288 = &v100;
      v66 = v32;
      v67 = v32;
      v68 = v32;
      v69 = v32;
      v73 = v32;
      v71 = v32;
      LOWORD(v72) = v32;
      v287 = 16LL;
      v289 = 4LL;
      v290 = v1 + 8216;
      v292 = v1 + 8232;
      v294 = v1 + 7480;
      v296 = &v101;
      v298 = &v102;
      v300 = &v188;
      v302 = v103;
      v304 = &v135;
      v306 = &v136;
      v308 = &v137;
      v310 = &v138;
      v312 = &v139;
      v314 = &v140;
      v316 = &v141;
      v318 = &v142;
      v320 = &v143;
      v322 = &v144;
      v324 = &v145;
      v326 = &v80;
      v328 = &v81;
      v330 = &v146;
      v332 = &v82;
      v334 = &v83;
      v336 = &v84;
      v338 = &v85;
      v340 = &v147;
      v342 = &v148;
      v291 = 16LL;
      v293 = 8LL;
      v295 = 16LL;
      v297 = 4LL;
      v299 = 4LL;
      v301 = 8LL;
      v303 = 4LL;
      v305 = 8LL;
      v307 = 8LL;
      v309 = 8LL;
      v311 = 8LL;
      v313 = 8LL;
      v315 = 8LL;
      v317 = 8LL;
      v319 = 8LL;
      v321 = 8LL;
      v323 = 8LL;
      v325 = 8LL;
      v327 = 4LL;
      v329 = 4LL;
      v331 = 8LL;
      v333 = 4LL;
      v335 = 4LL;
      v337 = 4LL;
      v339 = 4LL;
      v341 = 8LL;
      v344 = &v149;
      v346 = &v150;
      v348 = &v151;
      v350 = &v152;
      v352 = &v86;
      v354 = &v70;
      v356 = v401;
      v358 = &v87;
      v360 = &v88;
      v362 = &v89;
      v364 = &v90;
      v366 = (__int16 *)&v66;
      v371 = (__int16 *)&v67;
      v373 = v31 + 512;
      v376 = (__int16 *)&v68;
      v378 = v31 + 1024;
      v381 = (__int16 *)&v69;
      v383 = v31 + 1536;
      v386 = (__int16 *)&v73;
      v388 = v31 + 1792;
      v391 = (__int16 *)&v71;
      v393 = v31 + 2048;
      v396 = &v72;
      v343 = 8LL;
      v345 = 8LL;
      v347 = 8LL;
      v349 = 8LL;
      v351 = 8LL;
      v353 = 4LL;
      v355 = 2LL;
      v357 = 120LL;
      v359 = 4LL;
      v361 = 4LL;
      v363 = 4LL;
      v365 = 4LL;
      v367 = 2LL;
      v368 = v31;
      v369 = 8 * v32;
      v370 = 0;
      v372 = 2LL;
      v374 = v369;
      v375 = 0;
      v377 = 2LL;
      v379 = 4 * v32;
      v380 = 0;
      v382 = 2LL;
      v384 = v379;
      v385 = 0;
      v387 = 2LL;
      v389 = v379;
      v390 = 0;
      v392 = 2LL;
      v394 = v379;
      v395 = 0;
      v397 = 2LL;
      v398 = v31 + 2304;
      v399 = v379;
      v400 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C0086080,
        &unk_1C0061C35,
        v30,
        (LPCGUID)v31,
        0x38u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    FsLibTelemetryCleanupIoFailureSummary(&v130);
    v33 = *(_QWORD *)(v1 + 9176);
    v34 = v189;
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
    v41 = *(_OWORD **)(v1 + 9184);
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
    *(_DWORD *)(v1 + 8644) = 0;
    *(_BYTE *)(v1 + 9196) = 0;
    if ( v26 > *(_QWORD *)(v1 + 8280)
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
      if ( dword_1C0086080 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL) )
      {
        v91 = *(_DWORD *)(v1 + 8240);
        v154 = v131;
        v155 = v132;
        v156 = v133;
        v157 = v134;
        v158 = v104;
        v159 = v105;
        v160 = v106;
        v161 = v107;
        v162 = v108;
        v163 = v109;
        v164 = v110;
        v165 = v111;
        v166 = v112;
        v167 = v113;
        v168 = v114;
        v169 = v115;
        v170 = v116;
        v171 = v117;
        v172 = v118;
        v173 = v119;
        v174 = v120;
        v175 = v121;
        v176 = v122;
        v177 = v123;
        v178 = v124;
        v179 = v125;
        v180 = v126;
        v181 = v127;
        v182 = v128;
        v183 = v129;
        v184 = v76;
        v185 = v77;
        v186 = v78;
        v187 = v79;
        v191 = v1 + 7464;
        v153 = v26;
        v92 = (int)v58;
        v93 = v59;
        v94 = v60;
        v95 = v64;
        v96 = v63;
        v97 = v62;
        v98 = v61;
        v99 = v25;
        v192 = 16LL;
        v193 = &v91;
        v195 = v1 + 8216;
        v197 = v1 + 8232;
        v199 = &v153;
        v201 = &v92;
        v203 = &v93;
        v205 = &v94;
        v207 = &v95;
        v209 = &v96;
        v211 = &v97;
        v213 = &v98;
        v215 = &v154;
        v217 = &v155;
        v219 = &v156;
        v221 = &v157;
        v223 = &v158;
        v225 = &v159;
        v227 = &v160;
        v229 = &v161;
        v231 = &v162;
        v233 = &v163;
        v235 = &v164;
        v237 = &v165;
        v239 = &v166;
        v241 = &v167;
        v243 = &v168;
        v245 = &v169;
        v194 = 4LL;
        v196 = 16LL;
        v198 = 8LL;
        v200 = 8LL;
        v202 = 4LL;
        v204 = 4LL;
        v206 = 4LL;
        v208 = 4LL;
        v210 = 4LL;
        v212 = 4LL;
        v214 = 4LL;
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
        v236 = 8LL;
        v238 = 8LL;
        v240 = 8LL;
        v242 = 8LL;
        v244 = 8LL;
        v246 = 8LL;
        v247 = &v170;
        v249 = &v171;
        v251 = &v172;
        v253 = &v173;
        v255 = &v174;
        v257 = &v175;
        v259 = &v176;
        v261 = &v177;
        v263 = &v178;
        v265 = &v179;
        v267 = &v99;
        v269 = &v180;
        v271 = &v181;
        v273 = &v182;
        v275 = &v183;
        v277 = &v184;
        v279 = &v185;
        v281 = &v186;
        v283 = &v187;
        v248 = 8LL;
        v250 = 8LL;
        v252 = 8LL;
        v254 = 8LL;
        v256 = 8LL;
        v258 = 8LL;
        v260 = 8LL;
        v262 = 8LL;
        v264 = 8LL;
        v266 = 8LL;
        v268 = 4LL;
        v270 = 8LL;
        v272 = 8LL;
        v274 = 8LL;
        v276 = 8LL;
        v278 = 8LL;
        v280 = 8LL;
        v282 = 8LL;
        v284 = 8LL;
        TlgWrite(
          (TraceLoggingHProvider)&dword_1C0086080,
          &unk_1C006170A,
          v57,
          v58,
          0x31u,
          (EVENT_DATA_DESCRIPTOR *)v190);
      }
      while ( 1 )
      {
        result = *(_QWORD *)(v1 + 8280);
        if ( v26 <= result )
          break;
        _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 8280), v26, result);
      }
    }
  }
  return result;
}
