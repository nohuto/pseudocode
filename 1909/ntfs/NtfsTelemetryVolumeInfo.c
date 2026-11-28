/*
 * XREFs of NtfsTelemetryVolumeInfo @ 0x1C00B54DC
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00BA790 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0159E90 (NtfsTelemetryVolumeInfoWorkItem.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00B6680 (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetAttributeListSize @ 0x1C0107EF8 (NtfsGetAttributeListSize.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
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
  char v40; // [rsp+30h] [rbp-718h]
  __int64 v41; // [rsp+38h] [rbp-710h] BYREF
  __int64 v42; // [rsp+40h] [rbp-708h] BYREF
  __int64 v43; // [rsp+48h] [rbp-700h] BYREF
  __int64 v44; // [rsp+50h] [rbp-6F8h] BYREF
  __int64 v45; // [rsp+58h] [rbp-6F0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-6E8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-6E0h] BYREF
  _QWORD v48[2]; // [rsp+70h] [rbp-6D8h] BYREF
  __int64 AttributeListSize; // [rsp+80h] [rbp-6C8h] BYREF
  __int64 v50; // [rsp+88h] [rbp-6C0h] BYREF
  __int64 v51; // [rsp+90h] [rbp-6B8h] BYREF
  __int64 v52; // [rsp+98h] [rbp-6B0h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-6A8h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-6A0h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-698h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-690h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-688h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-680h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-678h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-670h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-668h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-660h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-658h] BYREF
  __int64 v64; // [rsp+F8h] [rbp-650h] BYREF
  int v65; // [rsp+100h] [rbp-648h] BYREF
  int v66; // [rsp+104h] [rbp-644h] BYREF
  int v67; // [rsp+108h] [rbp-640h] BYREF
  int v68; // [rsp+10Ch] [rbp-63Ch] BYREF
  int v69; // [rsp+110h] [rbp-638h] BYREF
  int v70; // [rsp+114h] [rbp-634h] BYREF
  int v71; // [rsp+118h] [rbp-630h] BYREF
  int v72; // [rsp+11Ch] [rbp-62Ch] BYREF
  int v73; // [rsp+120h] [rbp-628h] BYREF
  int v74; // [rsp+124h] [rbp-624h] BYREF
  int v75; // [rsp+128h] [rbp-620h] BYREF
  int v76; // [rsp+12Ch] [rbp-61Ch] BYREF
  int v77; // [rsp+130h] [rbp-618h] BYREF
  int v78; // [rsp+134h] [rbp-614h] BYREF
  int v79; // [rsp+138h] [rbp-610h] BYREF
  int v80; // [rsp+13Ch] [rbp-60Ch] BYREF
  int v81; // [rsp+140h] [rbp-608h] BYREF
  __int64 v82; // [rsp+148h] [rbp-600h] BYREF
  __int64 v83; // [rsp+150h] [rbp-5F8h] BYREF
  __int64 v84; // [rsp+158h] [rbp-5F0h] BYREF
  __int64 v85; // [rsp+160h] [rbp-5E8h] BYREF
  __int64 v86; // [rsp+168h] [rbp-5E0h] BYREF
  __int64 v87; // [rsp+170h] [rbp-5D8h] BYREF
  __int64 v88; // [rsp+178h] [rbp-5D0h] BYREF
  __int64 v89; // [rsp+180h] [rbp-5C8h] BYREF
  __int64 v90; // [rsp+188h] [rbp-5C0h] BYREF
  __int64 v91; // [rsp+190h] [rbp-5B8h] BYREF
  __int64 v92; // [rsp+198h] [rbp-5B0h] BYREF
  __int64 v93; // [rsp+1A0h] [rbp-5A8h] BYREF
  __int64 v94; // [rsp+1A8h] [rbp-5A0h] BYREF
  __int64 v95; // [rsp+1B0h] [rbp-598h] BYREF
  __int64 v96; // [rsp+1B8h] [rbp-590h] BYREF
  __int64 v97; // [rsp+1C0h] [rbp-588h] BYREF
  __int64 v98; // [rsp+1C8h] [rbp-580h] BYREF
  __int64 v99; // [rsp+1D0h] [rbp-578h] BYREF
  __int64 v100; // [rsp+1D8h] [rbp-570h] BYREF
  __int64 v101; // [rsp+1E0h] [rbp-568h] BYREF
  _QWORD v102[9]; // [rsp+1E8h] [rbp-560h] BYREF
  char pData[32]; // [rsp+230h] [rbp-518h] BYREF
  __int64 *v104; // [rsp+250h] [rbp-4F8h]
  __int64 v105; // [rsp+258h] [rbp-4F0h]
  __int64 v106; // [rsp+260h] [rbp-4E8h]
  __int64 v107; // [rsp+268h] [rbp-4E0h]
  int *v108; // [rsp+270h] [rbp-4D8h]
  __int64 v109; // [rsp+278h] [rbp-4D0h]
  __int64 v110; // [rsp+280h] [rbp-4C8h]
  __int64 v111; // [rsp+288h] [rbp-4C0h]
  __int64 v112; // [rsp+290h] [rbp-4B8h]
  __int64 v113; // [rsp+298h] [rbp-4B0h]
  __int64 v114; // [rsp+2A0h] [rbp-4A8h]
  __int64 v115; // [rsp+2A8h] [rbp-4A0h]
  _DWORD *v116; // [rsp+2B0h] [rbp-498h]
  __int64 v117; // [rsp+2B8h] [rbp-490h]
  __int64 v118; // [rsp+2C0h] [rbp-488h]
  _DWORD v119[2]; // [rsp+2C8h] [rbp-480h] BYREF
  _DWORD *v120; // [rsp+2D0h] [rbp-478h]
  __int64 v121; // [rsp+2D8h] [rbp-470h]
  __int64 v122; // [rsp+2E0h] [rbp-468h]
  _DWORD v123[2]; // [rsp+2E8h] [rbp-460h] BYREF
  int *v124; // [rsp+2F0h] [rbp-458h]
  __int64 v125; // [rsp+2F8h] [rbp-450h]
  __int64 v126; // [rsp+300h] [rbp-448h]
  __int64 v127; // [rsp+308h] [rbp-440h]
  int *v128; // [rsp+310h] [rbp-438h]
  __int64 v129; // [rsp+318h] [rbp-430h]
  int *v130; // [rsp+320h] [rbp-428h]
  __int64 v131; // [rsp+328h] [rbp-420h]
  int *v132; // [rsp+330h] [rbp-418h]
  __int64 v133; // [rsp+338h] [rbp-410h]
  int *v134; // [rsp+340h] [rbp-408h]
  __int64 v135; // [rsp+348h] [rbp-400h]
  int *v136; // [rsp+350h] [rbp-3F8h]
  __int64 v137; // [rsp+358h] [rbp-3F0h]
  int *v138; // [rsp+360h] [rbp-3E8h]
  __int64 v139; // [rsp+368h] [rbp-3E0h]
  __int64 *v140; // [rsp+370h] [rbp-3D8h]
  __int64 v141; // [rsp+378h] [rbp-3D0h]
  __int64 *v142; // [rsp+380h] [rbp-3C8h]
  __int64 v143; // [rsp+388h] [rbp-3C0h]
  __int64 *v144; // [rsp+390h] [rbp-3B8h]
  __int64 v145; // [rsp+398h] [rbp-3B0h]
  __int64 *v146; // [rsp+3A0h] [rbp-3A8h]
  __int64 v147; // [rsp+3A8h] [rbp-3A0h]
  __int64 *v148; // [rsp+3B0h] [rbp-398h]
  __int64 v149; // [rsp+3B8h] [rbp-390h]
  int *v150; // [rsp+3C0h] [rbp-388h]
  __int64 v151; // [rsp+3C8h] [rbp-380h]
  int *v152; // [rsp+3D0h] [rbp-378h]
  __int64 v153; // [rsp+3D8h] [rbp-370h]
  int *v154; // [rsp+3E0h] [rbp-368h]
  __int64 v155; // [rsp+3E8h] [rbp-360h]
  int *v156; // [rsp+3F0h] [rbp-358h]
  __int64 v157; // [rsp+3F8h] [rbp-350h]
  int *v158; // [rsp+400h] [rbp-348h]
  __int64 v159; // [rsp+408h] [rbp-340h]
  int *v160; // [rsp+410h] [rbp-338h]
  __int64 v161; // [rsp+418h] [rbp-330h]
  int *v162; // [rsp+420h] [rbp-328h]
  __int64 v163; // [rsp+428h] [rbp-320h]
  int *v164; // [rsp+430h] [rbp-318h]
  __int64 v165; // [rsp+438h] [rbp-310h]
  char v166[32]; // [rsp+440h] [rbp-308h] BYREF
  __int64 *v167; // [rsp+460h] [rbp-2E8h]
  __int64 v168; // [rsp+468h] [rbp-2E0h]
  __int64 v169; // [rsp+470h] [rbp-2D8h]
  __int64 v170; // [rsp+478h] [rbp-2D0h]
  int *v171; // [rsp+480h] [rbp-2C8h]
  __int64 v172; // [rsp+488h] [rbp-2C0h]
  __int64 v173; // [rsp+490h] [rbp-2B8h]
  __int64 v174; // [rsp+498h] [rbp-2B0h]
  __int64 v175; // [rsp+4A0h] [rbp-2A8h]
  __int64 v176; // [rsp+4A8h] [rbp-2A0h]
  __int64 *v177; // [rsp+4B0h] [rbp-298h]
  __int64 v178; // [rsp+4B8h] [rbp-290h]
  __int64 *v179; // [rsp+4C0h] [rbp-288h]
  __int64 v180; // [rsp+4C8h] [rbp-280h]
  __int64 *v181; // [rsp+4D0h] [rbp-278h]
  __int64 v182; // [rsp+4D8h] [rbp-270h]
  __int64 *v183; // [rsp+4E0h] [rbp-268h]
  __int64 v184; // [rsp+4E8h] [rbp-260h]
  __int64 *v185; // [rsp+4F0h] [rbp-258h]
  __int64 v186; // [rsp+4F8h] [rbp-250h]
  __int64 *v187; // [rsp+500h] [rbp-248h]
  __int64 v188; // [rsp+508h] [rbp-240h]
  __int64 *v189; // [rsp+510h] [rbp-238h]
  __int64 v190; // [rsp+518h] [rbp-230h]
  __int64 *v191; // [rsp+520h] [rbp-228h]
  __int64 v192; // [rsp+528h] [rbp-220h]
  __int64 *v193; // [rsp+530h] [rbp-218h]
  __int64 v194; // [rsp+538h] [rbp-210h]
  __int64 *v195; // [rsp+540h] [rbp-208h]
  __int64 v196; // [rsp+548h] [rbp-200h]
  __int64 *v197; // [rsp+550h] [rbp-1F8h]
  __int64 v198; // [rsp+558h] [rbp-1F0h]
  __int64 *v199; // [rsp+560h] [rbp-1E8h]
  __int64 v200; // [rsp+568h] [rbp-1E0h]
  __int64 *v201; // [rsp+570h] [rbp-1D8h]
  __int64 v202; // [rsp+578h] [rbp-1D0h]
  __int64 *v203; // [rsp+580h] [rbp-1C8h]
  __int64 v204; // [rsp+588h] [rbp-1C0h]
  __int64 *v205; // [rsp+590h] [rbp-1B8h]
  __int64 v206; // [rsp+598h] [rbp-1B0h]
  __int64 *v207; // [rsp+5A0h] [rbp-1A8h]
  __int64 v208; // [rsp+5A8h] [rbp-1A0h]
  __int64 *v209; // [rsp+5B0h] [rbp-198h]
  __int64 v210; // [rsp+5B8h] [rbp-190h]
  __int64 *v211; // [rsp+5C0h] [rbp-188h]
  __int64 v212; // [rsp+5C8h] [rbp-180h]
  __int64 *v213; // [rsp+5D0h] [rbp-178h]
  __int64 v214; // [rsp+5D8h] [rbp-170h]
  __int64 *v215; // [rsp+5E0h] [rbp-168h]
  __int64 v216; // [rsp+5E8h] [rbp-160h]
  __int64 *v217; // [rsp+5F0h] [rbp-158h]
  __int64 v218; // [rsp+5F8h] [rbp-150h]
  _QWORD *v219; // [rsp+600h] [rbp-148h]
  __int64 v220; // [rsp+608h] [rbp-140h]
  __int64 *v221; // [rsp+610h] [rbp-138h]
  __int64 v222; // [rsp+618h] [rbp-130h]
  __int64 *v223; // [rsp+620h] [rbp-128h]
  __int64 v224; // [rsp+628h] [rbp-120h]
  __int64 *p_AttributeListSize; // [rsp+630h] [rbp-118h]
  __int64 v226; // [rsp+638h] [rbp-110h]
  __int64 *v227; // [rsp+640h] [rbp-108h]
  __int64 v228; // [rsp+648h] [rbp-100h]
  __int64 *v229; // [rsp+650h] [rbp-F8h]
  __int64 v230; // [rsp+658h] [rbp-F0h]
  __int64 *v231; // [rsp+660h] [rbp-E8h]
  __int64 v232; // [rsp+668h] [rbp-E0h]
  __int64 *v233; // [rsp+670h] [rbp-D8h]
  __int64 v234; // [rsp+678h] [rbp-D0h]
  __int64 *v235; // [rsp+680h] [rbp-C8h]
  __int64 v236; // [rsp+688h] [rbp-C0h]
  __int64 *v237; // [rsp+690h] [rbp-B8h]
  __int64 v238; // [rsp+698h] [rbp-B0h]
  __int64 *v239; // [rsp+6A0h] [rbp-A8h]
  __int64 v240; // [rsp+6A8h] [rbp-A0h]
  __int64 *v241; // [rsp+6B0h] [rbp-98h]
  __int64 v242; // [rsp+6B8h] [rbp-90h]
  __int64 *v243; // [rsp+6C0h] [rbp-88h]
  __int64 v244; // [rsp+6C8h] [rbp-80h]
  __int64 *v245; // [rsp+6D0h] [rbp-78h]
  __int64 v246; // [rsp+6D8h] [rbp-70h]
  __int64 *v247; // [rsp+6E0h] [rbp-68h]
  __int64 v248; // [rsp+6E8h] [rbp-60h]
  __int64 *v249; // [rsp+6F0h] [rbp-58h]
  __int64 v250; // [rsp+6F8h] [rbp-50h]
  _QWORD *v251; // [rsp+700h] [rbp-48h]
  __int64 v252; // [rsp+708h] [rbp-40h]

  v48[1] = a1;
  v102[1] = a2;
  v4 = -1LL;
  v64 = -1LL;
  v41 = -1LL;
  v43 = -1LL;
  v44 = -1LL;
  v45 = -1LL;
  v46 = -1LL;
  v47 = -1LL;
  v48[0] = -1LL;
  AttributeListSize = -1LL;
  v50 = -1LL;
  v51 = -1LL;
  v52 = -1LL;
  v53 = -1LL;
  v54 = -1LL;
  v55 = -1LL;
  v56 = -1LL;
  v57 = -1LL;
  v58 = -1LL;
  v42 = -1LL;
  v82 = 0LL;
  v59 = -1LL;
  v60 = -1LL;
  v61 = -1LL;
  v62 = 0LL;
  v63 = 0LL;
  v40 = 0;
  v5 = *(_DWORD *)(a2 + 8528) != 0 ? 9088LL : 8936LL;
  *(_BYTE *)(v5 + a2) = 1;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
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
    v59 = *(_QWORD *)(a2 + 1920);
    v102[2] = v59;
    v37 = *(_QWORD *)(a2 + 40);
    v38 = *(_QWORD *)(v37 + 32);
    v60 = v38;
    v102[3] = v38;
    v61 = *(_QWORD *)(a2 + 1912);
    v102[4] = v61;
    v62 = *(_QWORD *)(a2 + 1888);
    v102[5] = v62;
    v63 = *(_QWORD *)(a2 + 1896);
    v102[6] = v63;
    if ( v37 )
      v4 = v38;
    v102[7] = v4;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v37 + 168), 0);
    v39 = *(_QWORD *)(a2 + 40);
    if ( v39 )
      NtfsGetAllocatedClustersCount(a1, v39, v5 + a2 + 24, v5 + a2 + 32, v5 + a2 + 40);
  }
  v8 = *(_QWORD *)(a2 + 48);
  if ( v8 )
    NtfsGetAllocatedClustersCount(a1, v8, v5 + a2 + 48, 0, v5 + a2 + 56);
  v9 = *(_QWORD *)(a2 + 208);
  if ( v9 )
    NtfsGetAllocatedClustersCount(a1, v9, v5 + a2 + 64, 0, v5 + a2 + 72);
  v10 = *(_QWORD *)(a2 + 104);
  if ( v10 )
    NtfsGetAllocatedClustersCount(a1, v10, v5 + a2 + 80, 0, v5 + a2 + 88);
  v11 = *(_QWORD *)(a2 + 152);
  if ( v11 )
    NtfsGetAllocatedClustersCount(a1, v11, v5 + a2 + 96, 0, v5 + a2 + 104);
  *(_QWORD *)(v5 + a2 + 112) = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(v5 + a2 + 120) = *(_QWORD *)(a2 + 304);
  *(_DWORD *)(v5 + a2 + 128) = *(_DWORD *)(a2 + 8928);
  *(_DWORD *)(v5 + a2 + 132) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v5 + a2 + 136) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v5 + a2 + 140) = *(_DWORD *)(a2 + 6836);
  *(_DWORD *)(v5 + a2 + 144) = *(_DWORD *)(a2 + 6832);
  *(_BYTE *)(v5 + a2) = 0;
  LODWORD(v82) = *(_DWORD *)(a2 + 448);
  HIDWORD(v82) = HIDWORD(*(_QWORD *)(a2 + 448));
  v12 = *(_QWORD *)(a2 + 104);
  if ( v12 )
  {
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v12 + 168));
    v12 = *(_QWORD *)(a2 + 104);
  }
  v13 = *(_QWORD *)(a2 + 48);
  if ( v13 )
    v64 = *(_QWORD *)(v13 + 32);
  v14 = *(_QWORD *)(a2 + 56);
  if ( v14 )
    v41 = *(_QWORD *)(v14 + 32);
  v15 = *(_QWORD *)(a2 + 64);
  if ( v15 )
    v43 = *(_QWORD *)(v15 + 32);
  v16 = *(_QWORD *)(a2 + 72);
  if ( v16 )
    v44 = *(_QWORD *)(v16 + 32);
  v17 = *(_QWORD *)(a2 + 80);
  if ( v17 )
    v45 = *(_QWORD *)(v17 + 32);
  v18 = *(_QWORD *)(a2 + 88);
  if ( v18 )
    v46 = *(_QWORD *)(v18 + 32);
  v19 = *(_QWORD *)(a2 + 96);
  if ( v19 )
    v47 = *(_QWORD *)(v19 + 32);
  if ( v12 )
    v48[0] = *(_QWORD *)(v12 + 32);
  v20 = *(_QWORD *)(a2 + 112);
  if ( v20 )
    v50 = *(_QWORD *)(v20 + 32);
  v21 = *(_QWORD *)(a2 + 120);
  if ( v21 )
    v51 = *(_QWORD *)(v21 + 32);
  v22 = *(_QWORD *)(a2 + 136);
  if ( v22 )
    v52 = *(_QWORD *)(v22 + 32);
  v23 = *(_QWORD *)(a2 + 144);
  if ( v23 )
    v53 = *(_QWORD *)(v23 + 32);
  v24 = *(_QWORD *)(a2 + 152);
  if ( v24 )
    v54 = *(_QWORD *)(v24 + 32);
  v25 = *(_QWORD *)(a2 + 160);
  if ( v25 )
    v55 = *(_QWORD *)(v25 + 32);
  v26 = *(_QWORD *)(a2 + 176);
  if ( v26 )
    v56 = *(_QWORD *)(v26 + 32);
  v27 = *(_QWORD *)(a2 + 184);
  if ( v27 )
    v57 = *(_QWORD *)(v27 + 32);
  v28 = *(_QWORD *)(a2 + 192);
  if ( v28 )
    v58 = *(_QWORD *)(v28 + 32);
  v29 = *(_QWORD *)(a2 + 208);
  if ( v29 )
    v42 = *(_QWORD *)(v29 + 32);
  ++*(_DWORD *)(a2 + 8528);
  if ( dword_1C008E078 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
    {
      v83 = 0x1000000LL;
      v65 = v31;
      v66 = *(_DWORD *)(a2 + 6636);
      v67 = *(_DWORD *)(a2 + 364);
      v68 = *(_DWORD *)(a2 + 376);
      v69 = *(_DWORD *)(a2 + 368);
      v70 = *(_DWORD *)(a2 + 356);
      v71 = *(_DWORD *)(a2 + 360);
      v72 = *(_DWORD *)(a2 + 352);
      v84 = *(unsigned int *)(a2 + 772);
      v85 = *(_QWORD *)(a2 + 296);
      v86 = *(_QWORD *)(a2 + 304);
      v87 = *(_QWORD *)(a2 + 328);
      v81 = *(_DWORD *)(a2 + 4432);
      v73 = *(_DWORD *)(a2 + 8928);
      v74 = *(_DWORD *)(a2 + 4);
      v75 = *(_DWORD *)(a2 + 24);
      v76 = *(_DWORD *)(a2 + 6836);
      v77 = *(_DWORD *)(a2 + 6832);
      v78 = *(_DWORD *)(a2 + 7084);
      v79 = *(_DWORD *)(a2 + 7012);
      v104 = &v83;
      v105 = 8LL;
      v106 = a2 + 7744;
      v107 = 16LL;
      v108 = &v65;
      v109 = 4LL;
      v110 = a2 + 8504;
      v111 = 16LL;
      v112 = a2 + 8520;
      v113 = 8LL;
      v114 = a2 + 7728;
      v115 = 16LL;
      v32 = *(unsigned __int16 *)(a2 + 6640);
      v33 = *(_QWORD *)(a2 + 6648);
      v116 = v119;
      v117 = 2LL;
      v118 = v33;
      v119[0] = v32;
      v119[1] = 0;
      v34 = *(unsigned __int16 *)(a2 + 6656);
      v35 = *(_QWORD *)(a2 + 6664);
      v120 = v123;
      v121 = 2LL;
      v122 = v35;
      v123[0] = v34;
      v123[1] = 0;
      v124 = &v66;
      v125 = 4LL;
      v126 = a2 + 7760;
      v127 = 16LL;
      v128 = &v67;
      v129 = 4LL;
      v130 = &v68;
      v131 = 4LL;
      v132 = &v69;
      v133 = 4LL;
      v134 = &v70;
      v135 = 4LL;
      v136 = &v71;
      v137 = 4LL;
      v138 = &v72;
      v139 = 4LL;
      v140 = &v84;
      v141 = 8LL;
      v142 = &v82;
      v143 = 8LL;
      v144 = &v85;
      v145 = 8LL;
      v146 = &v86;
      v147 = 8LL;
      v148 = &v87;
      v149 = 8LL;
      v150 = &v81;
      v151 = 4LL;
      v152 = &v73;
      v153 = 4LL;
      v154 = &v74;
      v155 = 4LL;
      v156 = &v75;
      v157 = 4LL;
      v158 = &v76;
      v159 = 4LL;
      v160 = &v77;
      v161 = 4LL;
      v162 = &v78;
      v163 = 4LL;
      v164 = &v79;
      v165 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C008E078,
        &unk_1C0068EE6,
        (LPCGUID)(a2 + 8520),
        (LPCGUID)(a2 + 7728),
        0x21u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v30 = dword_1C008E078;
    }
    if ( v30 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
    {
      v88 = 0x1000000LL;
      v80 = *(_DWORD *)(a2 + 8528);
      v89 = v4;
      v90 = *(_QWORD *)(v5 + a2 + 24);
      v91 = *(_QWORD *)(v5 + a2 + 32);
      v92 = *(_QWORD *)(v5 + a2 + 40);
      v93 = *(_QWORD *)(v5 + a2 + 48);
      v94 = *(_QWORD *)(v5 + a2 + 56);
      v95 = *(_QWORD *)(v5 + a2 + 64);
      v96 = *(_QWORD *)(v5 + a2 + 72);
      v97 = *(_QWORD *)(v5 + a2 + 80);
      v98 = *(_QWORD *)(v5 + a2 + 88);
      v99 = *(_QWORD *)(v5 + a2 + 96);
      v100 = *(_QWORD *)(v5 + a2 + 104);
      v101 = *(_QWORD *)(v5 + a2 + 8);
      v102[0] = *(_QWORD *)(v5 + a2 + 16);
      v167 = &v88;
      v168 = 8LL;
      v169 = a2 + 7744;
      v170 = 16LL;
      v171 = &v80;
      v172 = 4LL;
      v173 = a2 + 8504;
      v174 = 16LL;
      v175 = a2 + 8520;
      v176 = 8LL;
      v177 = &v89;
      v178 = 8LL;
      v179 = &v90;
      v180 = 8LL;
      v181 = &v91;
      v182 = 8LL;
      v183 = &v92;
      v184 = 8LL;
      v185 = &v59;
      v186 = 8LL;
      v187 = &v60;
      v188 = 8LL;
      v189 = &v61;
      v190 = 8LL;
      v191 = &v62;
      v192 = 8LL;
      v193 = &v63;
      v194 = 8LL;
      v195 = &v64;
      v196 = 8LL;
      v197 = &v93;
      v198 = 8LL;
      v199 = &v94;
      v200 = 8LL;
      v201 = &v41;
      v202 = 8LL;
      v203 = &v42;
      v204 = 8LL;
      v205 = &v95;
      v206 = 8LL;
      v207 = &v96;
      v208 = 8LL;
      v209 = &v43;
      v210 = 8LL;
      v211 = &v44;
      v212 = 8LL;
      v213 = &v45;
      v214 = 8LL;
      v215 = &v46;
      v216 = 8LL;
      v217 = &v47;
      v218 = 8LL;
      v219 = v48;
      v220 = 8LL;
      v221 = &v97;
      v222 = 8LL;
      v223 = &v98;
      v224 = 8LL;
      p_AttributeListSize = &AttributeListSize;
      v226 = 8LL;
      v227 = &v50;
      v228 = 8LL;
      v229 = &v51;
      v230 = 8LL;
      v231 = &v52;
      v232 = 8LL;
      v233 = &v53;
      v234 = 8LL;
      v235 = &v54;
      v236 = 8LL;
      v237 = &v99;
      v238 = 8LL;
      v239 = &v100;
      v240 = 8LL;
      v241 = &v55;
      v242 = 8LL;
      v243 = &v56;
      v244 = 8LL;
      v245 = &v57;
      v246 = 8LL;
      v247 = &v58;
      v248 = 8LL;
      v249 = &v101;
      v250 = 8LL;
      v251 = v102;
      v252 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C008E078,
        &unk_1C0068B8C,
        (LPCGUID)(a2 + 8520),
        v36,
        0x2Du,
        (EVENT_DATA_DESCRIPTOR *)v166);
    }
  }
LABEL_64:
  if ( v40 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
}
