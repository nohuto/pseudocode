/*
 * XREFs of NtfsTelemetryVolumeInfo @ 0x1C00AE498
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C013B490 (NtfsTelemetryVolumeInfoWorkItem.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00AF5E0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetAttributeListSize @ 0x1C00B5CA4 (NtfsGetAttributeListSize.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 */

void __fastcall NtfsTelemetryVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // r9d
  int v31; // r10d
  int v32; // ecx
  __int64 v33; // rax
  int v34; // ecx
  __int64 v35; // rax
  const GUID *v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r12
  __int64 v39; // rdx
  char v40; // [rsp+30h] [rbp-6E8h]
  __int64 AttributeListSize; // [rsp+40h] [rbp-6D8h] BYREF
  __int64 v42; // [rsp+48h] [rbp-6D0h] BYREF
  __int64 v43; // [rsp+50h] [rbp-6C8h] BYREF
  __int64 v44; // [rsp+58h] [rbp-6C0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-6B8h] BYREF
  __int64 v46; // [rsp+68h] [rbp-6B0h] BYREF
  __int64 v47; // [rsp+70h] [rbp-6A8h] BYREF
  __int64 v48; // [rsp+78h] [rbp-6A0h] BYREF
  __int64 v49; // [rsp+80h] [rbp-698h] BYREF
  __int64 v50; // [rsp+88h] [rbp-690h] BYREF
  __int64 v51; // [rsp+90h] [rbp-688h] BYREF
  __int64 v52; // [rsp+98h] [rbp-680h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-678h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-670h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-668h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-660h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-658h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-650h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-648h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-640h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-638h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-630h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-628h] BYREF
  __int64 v64; // [rsp+F8h] [rbp-620h] BYREF
  int v65; // [rsp+100h] [rbp-618h] BYREF
  int v66; // [rsp+104h] [rbp-614h] BYREF
  int v67; // [rsp+108h] [rbp-610h] BYREF
  int v68; // [rsp+10Ch] [rbp-60Ch] BYREF
  int v69; // [rsp+110h] [rbp-608h] BYREF
  int v70; // [rsp+114h] [rbp-604h] BYREF
  int v71; // [rsp+118h] [rbp-600h] BYREF
  int v72; // [rsp+11Ch] [rbp-5FCh] BYREF
  __int64 v73; // [rsp+120h] [rbp-5F8h] BYREF
  int v74; // [rsp+128h] [rbp-5F0h] BYREF
  int v75; // [rsp+12Ch] [rbp-5ECh] BYREF
  int v76; // [rsp+130h] [rbp-5E8h] BYREF
  int v77; // [rsp+134h] [rbp-5E4h] BYREF
  int v78; // [rsp+138h] [rbp-5E0h] BYREF
  int v79; // [rsp+13Ch] [rbp-5DCh] BYREF
  int v80; // [rsp+140h] [rbp-5D8h] BYREF
  int v81; // [rsp+144h] [rbp-5D4h] BYREF
  int v82; // [rsp+148h] [rbp-5D0h] BYREF
  __int64 v83; // [rsp+150h] [rbp-5C8h] BYREF
  __int64 v84; // [rsp+158h] [rbp-5C0h] BYREF
  __int64 v85; // [rsp+160h] [rbp-5B8h] BYREF
  __int64 v86; // [rsp+168h] [rbp-5B0h] BYREF
  __int64 v87; // [rsp+170h] [rbp-5A8h] BYREF
  __int64 v88; // [rsp+178h] [rbp-5A0h] BYREF
  __int64 v89; // [rsp+180h] [rbp-598h] BYREF
  __int64 v90; // [rsp+188h] [rbp-590h] BYREF
  __int64 v91; // [rsp+190h] [rbp-588h] BYREF
  __int64 v92; // [rsp+198h] [rbp-580h] BYREF
  __int64 v93; // [rsp+1A0h] [rbp-578h] BYREF
  __int64 v94; // [rsp+1A8h] [rbp-570h] BYREF
  __int64 v95; // [rsp+1B0h] [rbp-568h] BYREF
  __int64 v96; // [rsp+1B8h] [rbp-560h] BYREF
  __int64 v97; // [rsp+1C0h] [rbp-558h] BYREF
  __int64 v98; // [rsp+1C8h] [rbp-550h] BYREF
  __int64 v99; // [rsp+1D0h] [rbp-548h] BYREF
  _QWORD v100[9]; // [rsp+1D8h] [rbp-540h] BYREF
  char pData[32]; // [rsp+220h] [rbp-4F8h] BYREF
  __int64 v102; // [rsp+240h] [rbp-4D8h]
  __int64 v103; // [rsp+248h] [rbp-4D0h]
  int *v104; // [rsp+250h] [rbp-4C8h]
  __int64 v105; // [rsp+258h] [rbp-4C0h]
  __int64 v106; // [rsp+260h] [rbp-4B8h]
  __int64 v107; // [rsp+268h] [rbp-4B0h]
  __int64 v108; // [rsp+270h] [rbp-4A8h]
  __int64 v109; // [rsp+278h] [rbp-4A0h]
  __int64 v110; // [rsp+280h] [rbp-498h]
  __int64 v111; // [rsp+288h] [rbp-490h]
  _DWORD *v112; // [rsp+290h] [rbp-488h]
  __int64 v113; // [rsp+298h] [rbp-480h]
  __int64 v114; // [rsp+2A0h] [rbp-478h]
  _DWORD v115[2]; // [rsp+2A8h] [rbp-470h] BYREF
  _DWORD *v116; // [rsp+2B0h] [rbp-468h]
  __int64 v117; // [rsp+2B8h] [rbp-460h]
  __int64 v118; // [rsp+2C0h] [rbp-458h]
  _DWORD v119[2]; // [rsp+2C8h] [rbp-450h] BYREF
  int *v120; // [rsp+2D0h] [rbp-448h]
  __int64 v121; // [rsp+2D8h] [rbp-440h]
  __int64 v122; // [rsp+2E0h] [rbp-438h]
  __int64 v123; // [rsp+2E8h] [rbp-430h]
  int *v124; // [rsp+2F0h] [rbp-428h]
  __int64 v125; // [rsp+2F8h] [rbp-420h]
  int *v126; // [rsp+300h] [rbp-418h]
  __int64 v127; // [rsp+308h] [rbp-410h]
  int *v128; // [rsp+310h] [rbp-408h]
  __int64 v129; // [rsp+318h] [rbp-400h]
  int *v130; // [rsp+320h] [rbp-3F8h]
  __int64 v131; // [rsp+328h] [rbp-3F0h]
  int *v132; // [rsp+330h] [rbp-3E8h]
  __int64 v133; // [rsp+338h] [rbp-3E0h]
  int *v134; // [rsp+340h] [rbp-3D8h]
  __int64 v135; // [rsp+348h] [rbp-3D0h]
  __int64 *v136; // [rsp+350h] [rbp-3C8h]
  __int64 v137; // [rsp+358h] [rbp-3C0h]
  __int64 *v138; // [rsp+360h] [rbp-3B8h]
  __int64 v139; // [rsp+368h] [rbp-3B0h]
  __int64 *v140; // [rsp+370h] [rbp-3A8h]
  __int64 v141; // [rsp+378h] [rbp-3A0h]
  __int64 *v142; // [rsp+380h] [rbp-398h]
  __int64 v143; // [rsp+388h] [rbp-390h]
  __int64 *v144; // [rsp+390h] [rbp-388h]
  __int64 v145; // [rsp+398h] [rbp-380h]
  int *v146; // [rsp+3A0h] [rbp-378h]
  __int64 v147; // [rsp+3A8h] [rbp-370h]
  int *v148; // [rsp+3B0h] [rbp-368h]
  __int64 v149; // [rsp+3B8h] [rbp-360h]
  int *v150; // [rsp+3C0h] [rbp-358h]
  __int64 v151; // [rsp+3C8h] [rbp-350h]
  int *v152; // [rsp+3D0h] [rbp-348h]
  __int64 v153; // [rsp+3D8h] [rbp-340h]
  int *v154; // [rsp+3E0h] [rbp-338h]
  __int64 v155; // [rsp+3E8h] [rbp-330h]
  int *v156; // [rsp+3F0h] [rbp-328h]
  __int64 v157; // [rsp+3F8h] [rbp-320h]
  int *v158; // [rsp+400h] [rbp-318h]
  __int64 v159; // [rsp+408h] [rbp-310h]
  int *v160; // [rsp+410h] [rbp-308h]
  __int64 v161; // [rsp+418h] [rbp-300h]
  char v162[32]; // [rsp+420h] [rbp-2F8h] BYREF
  __int64 v163; // [rsp+440h] [rbp-2D8h]
  __int64 v164; // [rsp+448h] [rbp-2D0h]
  int *v165; // [rsp+450h] [rbp-2C8h]
  __int64 v166; // [rsp+458h] [rbp-2C0h]
  __int64 v167; // [rsp+460h] [rbp-2B8h]
  __int64 v168; // [rsp+468h] [rbp-2B0h]
  __int64 v169; // [rsp+470h] [rbp-2A8h]
  __int64 v170; // [rsp+478h] [rbp-2A0h]
  __int64 *v171; // [rsp+480h] [rbp-298h]
  __int64 v172; // [rsp+488h] [rbp-290h]
  __int64 *v173; // [rsp+490h] [rbp-288h]
  __int64 v174; // [rsp+498h] [rbp-280h]
  __int64 *v175; // [rsp+4A0h] [rbp-278h]
  __int64 v176; // [rsp+4A8h] [rbp-270h]
  __int64 *v177; // [rsp+4B0h] [rbp-268h]
  __int64 v178; // [rsp+4B8h] [rbp-260h]
  __int64 *v179; // [rsp+4C0h] [rbp-258h]
  __int64 v180; // [rsp+4C8h] [rbp-250h]
  __int64 *v181; // [rsp+4D0h] [rbp-248h]
  __int64 v182; // [rsp+4D8h] [rbp-240h]
  __int64 *v183; // [rsp+4E0h] [rbp-238h]
  __int64 v184; // [rsp+4E8h] [rbp-230h]
  __int64 *v185; // [rsp+4F0h] [rbp-228h]
  __int64 v186; // [rsp+4F8h] [rbp-220h]
  __int64 *v187; // [rsp+500h] [rbp-218h]
  __int64 v188; // [rsp+508h] [rbp-210h]
  __int64 *v189; // [rsp+510h] [rbp-208h]
  __int64 v190; // [rsp+518h] [rbp-200h]
  __int64 *v191; // [rsp+520h] [rbp-1F8h]
  __int64 v192; // [rsp+528h] [rbp-1F0h]
  __int64 *v193; // [rsp+530h] [rbp-1E8h]
  __int64 v194; // [rsp+538h] [rbp-1E0h]
  __int64 *v195; // [rsp+540h] [rbp-1D8h]
  __int64 v196; // [rsp+548h] [rbp-1D0h]
  __int64 *v197; // [rsp+550h] [rbp-1C8h]
  __int64 v198; // [rsp+558h] [rbp-1C0h]
  __int64 *v199; // [rsp+560h] [rbp-1B8h]
  __int64 v200; // [rsp+568h] [rbp-1B0h]
  __int64 *v201; // [rsp+570h] [rbp-1A8h]
  __int64 v202; // [rsp+578h] [rbp-1A0h]
  __int64 *v203; // [rsp+580h] [rbp-198h]
  __int64 v204; // [rsp+588h] [rbp-190h]
  __int64 *v205; // [rsp+590h] [rbp-188h]
  __int64 v206; // [rsp+598h] [rbp-180h]
  __int64 *v207; // [rsp+5A0h] [rbp-178h]
  __int64 v208; // [rsp+5A8h] [rbp-170h]
  __int64 *v209; // [rsp+5B0h] [rbp-168h]
  __int64 v210; // [rsp+5B8h] [rbp-160h]
  __int64 *v211; // [rsp+5C0h] [rbp-158h]
  __int64 v212; // [rsp+5C8h] [rbp-150h]
  __int64 *v213; // [rsp+5D0h] [rbp-148h]
  __int64 v214; // [rsp+5D8h] [rbp-140h]
  __int64 *v215; // [rsp+5E0h] [rbp-138h]
  __int64 v216; // [rsp+5E8h] [rbp-130h]
  __int64 *v217; // [rsp+5F0h] [rbp-128h]
  __int64 v218; // [rsp+5F8h] [rbp-120h]
  __int64 *p_AttributeListSize; // [rsp+600h] [rbp-118h]
  __int64 v220; // [rsp+608h] [rbp-110h]
  __int64 *v221; // [rsp+610h] [rbp-108h]
  __int64 v222; // [rsp+618h] [rbp-100h]
  __int64 *v223; // [rsp+620h] [rbp-F8h]
  __int64 v224; // [rsp+628h] [rbp-F0h]
  __int64 *v225; // [rsp+630h] [rbp-E8h]
  __int64 v226; // [rsp+638h] [rbp-E0h]
  __int64 *v227; // [rsp+640h] [rbp-D8h]
  __int64 v228; // [rsp+648h] [rbp-D0h]
  __int64 *v229; // [rsp+650h] [rbp-C8h]
  __int64 v230; // [rsp+658h] [rbp-C0h]
  __int64 *v231; // [rsp+660h] [rbp-B8h]
  __int64 v232; // [rsp+668h] [rbp-B0h]
  __int64 *v233; // [rsp+670h] [rbp-A8h]
  __int64 v234; // [rsp+678h] [rbp-A0h]
  __int64 *v235; // [rsp+680h] [rbp-98h]
  __int64 v236; // [rsp+688h] [rbp-90h]
  __int64 *v237; // [rsp+690h] [rbp-88h]
  __int64 v238; // [rsp+698h] [rbp-80h]
  __int64 *v239; // [rsp+6A0h] [rbp-78h]
  __int64 v240; // [rsp+6A8h] [rbp-70h]
  __int64 *v241; // [rsp+6B0h] [rbp-68h]
  __int64 v242; // [rsp+6B8h] [rbp-60h]
  __int64 *v243; // [rsp+6C0h] [rbp-58h]
  __int64 v244; // [rsp+6C8h] [rbp-50h]
  _QWORD *v245; // [rsp+6D0h] [rbp-48h]
  __int64 v246; // [rsp+6D8h] [rbp-40h]

  v100[1] = a2;
  v4 = -1LL;
  v48 = -1LL;
  v49 = -1LL;
  v51 = -1LL;
  v52 = -1LL;
  v53 = -1LL;
  v54 = -1LL;
  v55 = -1LL;
  v56 = -1LL;
  AttributeListSize = -1LL;
  v47 = -1LL;
  v57 = -1LL;
  v58 = -1LL;
  v59 = -1LL;
  v60 = -1LL;
  v61 = -1LL;
  v62 = -1LL;
  v63 = -1LL;
  v64 = -1LL;
  v50 = -1LL;
  v73 = 0LL;
  v42 = -1LL;
  v43 = -1LL;
  v44 = -1LL;
  v45 = 0LL;
  v46 = 0LL;
  v40 = 0;
  v5 = *(_DWORD *)(a2 + 8240) != 0 ? 8800LL : 8648LL;
  *(_BYTE *)(v5 + a2) = 1;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2152)) )
  {
    if ( !(unsigned __int8)NtfsAcquireSharedVcb(a1, a2, 0LL) )
      goto LABEL_64;
    v40 = 1;
  }
  v6 = *(_QWORD *)(a2 + 88);
  if ( v6 )
    NtfsGetAllocatedClustersCount(a1, v6, v5 + a2 + 8, v5 + a2 + 16, 0LL);
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 && (*(_DWORD *)(a2 + 4) & 0x180000) == 0x80000 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), *(_QWORD *)(a2 + 40), 0);
    v42 = *(_QWORD *)(a2 + 1912);
    v100[2] = v42;
    v37 = *(_QWORD *)(a2 + 40);
    v38 = *(_QWORD *)(v37 + 32);
    v43 = v38;
    v100[3] = v38;
    v44 = *(_QWORD *)(a2 + 1904);
    v100[4] = v44;
    v45 = *(_QWORD *)(a2 + 1880);
    v100[5] = v45;
    v46 = *(_QWORD *)(a2 + 1888);
    v100[6] = v46;
    if ( v37 )
      v4 = v38;
    v100[7] = v4;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v37 + 168), 0);
    v39 = *(_QWORD *)(a2 + 40);
    if ( v39 )
      NtfsGetAllocatedClustersCount(a1, v39, v5 + a2 + 24, v5 + a2 + 32, v5 + a2 + 40);
  }
  v8 = *(_QWORD *)(a2 + 48);
  if ( v8 )
    NtfsGetAllocatedClustersCount(a1, v8, v5 + a2 + 48, 0, v5 + a2 + 56);
  v9 = *(_QWORD *)(a2 + 200);
  if ( v9 )
    NtfsGetAllocatedClustersCount(a1, v9, v5 + a2 + 64, 0, v5 + a2 + 72);
  v10 = *(_QWORD *)(a2 + 104);
  if ( v10 )
    NtfsGetAllocatedClustersCount(a1, v10, v5 + a2 + 80, 0, v5 + a2 + 88);
  v11 = *(_QWORD *)(a2 + 152);
  if ( v11 )
    NtfsGetAllocatedClustersCount(a1, v11, v5 + a2 + 96, 0, v5 + a2 + 104);
  *(_QWORD *)(v5 + a2 + 112) = *(_QWORD *)(a2 + 288);
  *(_QWORD *)(v5 + a2 + 120) = *(_QWORD *)(a2 + 296);
  *(_DWORD *)(v5 + a2 + 128) = *(_DWORD *)(a2 + 8640);
  *(_DWORD *)(v5 + a2 + 132) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v5 + a2 + 136) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v5 + a2 + 140) = *(_DWORD *)(a2 + 6556);
  *(_DWORD *)(v5 + a2 + 144) = *(_DWORD *)(a2 + 6552);
  *(_BYTE *)(v5 + a2) = 0;
  LODWORD(v73) = *(_DWORD *)(a2 + 440);
  HIDWORD(v73) = HIDWORD(*(_QWORD *)(a2 + 440));
  v12 = *(_QWORD *)(a2 + 104);
  if ( v12 )
  {
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v12 + 168));
    v12 = *(_QWORD *)(a2 + 104);
  }
  v13 = *(_QWORD *)(a2 + 48);
  if ( v13 )
    v48 = *(_QWORD *)(v13 + 32);
  v14 = *(_QWORD *)(a2 + 56);
  if ( v14 )
    v49 = *(_QWORD *)(v14 + 32);
  v15 = *(_QWORD *)(a2 + 64);
  if ( v15 )
    v51 = *(_QWORD *)(v15 + 32);
  v16 = *(_QWORD *)(a2 + 72);
  if ( v16 )
    v52 = *(_QWORD *)(v16 + 32);
  v17 = *(_QWORD *)(a2 + 80);
  if ( v17 )
    v53 = *(_QWORD *)(v17 + 32);
  v18 = *(_QWORD *)(a2 + 88);
  if ( v18 )
    v54 = *(_QWORD *)(v18 + 32);
  v19 = *(_QWORD *)(a2 + 96);
  if ( v19 )
    v55 = *(_QWORD *)(v19 + 32);
  if ( v12 )
    v56 = *(_QWORD *)(v12 + 32);
  v20 = *(_QWORD *)(a2 + 112);
  if ( v20 )
    v47 = *(_QWORD *)(v20 + 32);
  v21 = *(_QWORD *)(a2 + 120);
  if ( v21 )
    v57 = *(_QWORD *)(v21 + 32);
  v22 = *(_QWORD *)(a2 + 136);
  if ( v22 )
    v58 = *(_QWORD *)(v22 + 32);
  v23 = *(_QWORD *)(a2 + 144);
  if ( v23 )
    v59 = *(_QWORD *)(v23 + 32);
  v24 = *(_QWORD *)(a2 + 152);
  if ( v24 )
    v60 = *(_QWORD *)(v24 + 32);
  v25 = *(_QWORD *)(a2 + 160);
  if ( v25 )
    v61 = *(_QWORD *)(v25 + 32);
  v26 = *(_QWORD *)(a2 + 168);
  if ( v26 )
    v62 = *(_QWORD *)(v26 + 32);
  v27 = *(_QWORD *)(a2 + 176);
  if ( v27 )
    v63 = *(_QWORD *)(v27 + 32);
  v28 = *(_QWORD *)(a2 + 184);
  if ( v28 )
    v64 = *(_QWORD *)(v28 + 32);
  v29 = *(_QWORD *)(a2 + 200);
  if ( v29 )
    v50 = *(_QWORD *)(v29 + 32);
  ++*(_DWORD *)(a2 + 8240);
  if ( dword_1C0086080 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL) )
    {
      v75 = v31;
      v76 = *(_DWORD *)(a2 + 6356);
      v77 = *(_DWORD *)(a2 + 356);
      v78 = *(_DWORD *)(a2 + 368);
      v79 = *(_DWORD *)(a2 + 360);
      v80 = *(_DWORD *)(a2 + 348);
      v81 = *(_DWORD *)(a2 + 352);
      v74 = *(_DWORD *)(a2 + 344);
      v83 = *(unsigned int *)(a2 + 764);
      v84 = *(_QWORD *)(a2 + 288);
      v85 = *(_QWORD *)(a2 + 296);
      v86 = *(_QWORD *)(a2 + 320);
      v82 = *(_DWORD *)(a2 + 4424);
      v65 = *(_DWORD *)(a2 + 8640);
      v66 = *(_DWORD *)(a2 + 4);
      v67 = *(_DWORD *)(a2 + 24);
      v68 = *(_DWORD *)(a2 + 6556);
      v69 = *(_DWORD *)(a2 + 6552);
      v70 = *(_DWORD *)(a2 + 6804);
      v71 = *(_DWORD *)(a2 + 6732);
      v102 = a2 + 7464;
      v103 = 16LL;
      v104 = &v75;
      v105 = 4LL;
      v106 = a2 + 8216;
      v107 = 16LL;
      v108 = a2 + 8232;
      v109 = 8LL;
      v110 = a2 + 7448;
      v111 = 16LL;
      v32 = *(unsigned __int16 *)(a2 + 6360);
      v33 = *(_QWORD *)(a2 + 6368);
      v112 = v115;
      v113 = 2LL;
      v114 = v33;
      v115[0] = v32;
      v115[1] = 0;
      v34 = *(unsigned __int16 *)(a2 + 6376);
      v35 = *(_QWORD *)(a2 + 6384);
      v116 = v119;
      v117 = 2LL;
      v118 = v35;
      v119[0] = v34;
      v119[1] = 0;
      v120 = &v76;
      v121 = 4LL;
      v122 = a2 + 7480;
      v123 = 16LL;
      v124 = &v77;
      v125 = 4LL;
      v126 = &v78;
      v127 = 4LL;
      v128 = &v79;
      v129 = 4LL;
      v130 = &v80;
      v131 = 4LL;
      v132 = &v81;
      v133 = 4LL;
      v134 = &v74;
      v135 = 4LL;
      v136 = &v83;
      v137 = 8LL;
      v138 = &v73;
      v139 = 8LL;
      v140 = &v84;
      v141 = 8LL;
      v142 = &v85;
      v143 = 8LL;
      v144 = &v86;
      v145 = 8LL;
      v146 = &v82;
      v147 = 4LL;
      v148 = &v65;
      v149 = 4LL;
      v150 = &v66;
      v151 = 4LL;
      v152 = &v67;
      v153 = 4LL;
      v154 = &v68;
      v155 = 4LL;
      v156 = &v69;
      v157 = 4LL;
      v158 = &v70;
      v159 = 4LL;
      v160 = &v71;
      v161 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C0086080,
        &unk_1C00627A5,
        (LPCGUID)(a2 + 8232),
        (LPCGUID)(a2 + 7448),
        0x20u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v30 = dword_1C0086080;
    }
    if ( v30 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL) )
    {
      v72 = *(_DWORD *)(a2 + 8240);
      v87 = v4;
      v88 = *(_QWORD *)(v5 + a2 + 24);
      v89 = *(_QWORD *)(v5 + a2 + 32);
      v90 = *(_QWORD *)(v5 + a2 + 40);
      v91 = *(_QWORD *)(v5 + a2 + 48);
      v92 = *(_QWORD *)(v5 + a2 + 56);
      v93 = *(_QWORD *)(v5 + a2 + 64);
      v94 = *(_QWORD *)(v5 + a2 + 72);
      v95 = *(_QWORD *)(v5 + a2 + 80);
      v96 = *(_QWORD *)(v5 + a2 + 88);
      v97 = *(_QWORD *)(v5 + a2 + 96);
      v98 = *(_QWORD *)(v5 + a2 + 104);
      v99 = *(_QWORD *)(v5 + a2 + 8);
      v100[0] = *(_QWORD *)(v5 + a2 + 16);
      v163 = a2 + 7464;
      v164 = 16LL;
      v165 = &v72;
      v166 = 4LL;
      v167 = a2 + 8216;
      v168 = 16LL;
      v169 = a2 + 8232;
      v170 = 8LL;
      v171 = &v87;
      v172 = 8LL;
      v173 = &v88;
      v174 = 8LL;
      v175 = &v89;
      v176 = 8LL;
      v177 = &v90;
      v178 = 8LL;
      v179 = &v42;
      v180 = 8LL;
      v181 = &v43;
      v182 = 8LL;
      v183 = &v44;
      v184 = 8LL;
      v185 = &v45;
      v186 = 8LL;
      v187 = &v46;
      v188 = 8LL;
      v189 = &v48;
      v190 = 8LL;
      v191 = &v91;
      v192 = 8LL;
      v193 = &v92;
      v194 = 8LL;
      v195 = &v49;
      v196 = 8LL;
      v197 = &v50;
      v198 = 8LL;
      v199 = &v93;
      v200 = 8LL;
      v201 = &v94;
      v202 = 8LL;
      v203 = &v51;
      v204 = 8LL;
      v205 = &v52;
      v206 = 8LL;
      v207 = &v53;
      v208 = 8LL;
      v209 = &v54;
      v210 = 8LL;
      v211 = &v55;
      v212 = 8LL;
      v213 = &v56;
      v214 = 8LL;
      v215 = &v95;
      v216 = 8LL;
      v217 = &v96;
      v218 = 8LL;
      p_AttributeListSize = &AttributeListSize;
      v220 = 8LL;
      v221 = &v47;
      v222 = 8LL;
      v223 = &v57;
      v224 = 8LL;
      v225 = &v58;
      v226 = 8LL;
      v227 = &v59;
      v228 = 8LL;
      v229 = &v60;
      v230 = 8LL;
      v231 = &v97;
      v232 = 8LL;
      v233 = &v98;
      v234 = 8LL;
      v235 = &v61;
      v236 = 8LL;
      v237 = &v62;
      v238 = 8LL;
      v239 = &v63;
      v240 = 8LL;
      v241 = &v64;
      v242 = 8LL;
      v243 = &v99;
      v244 = 8LL;
      v245 = v100;
      v246 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C0086080,
        &unk_1C006245B,
        (LPCGUID)(a2 + 8232),
        v36,
        0x2Cu,
        (EVENT_DATA_DESCRIPTOR *)v162);
    }
  }
LABEL_64:
  if ( v40 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
}
