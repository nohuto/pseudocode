/*
 * XREFs of PmSendTelemetry @ 0x1C001FE00
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FD0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004AC0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00055A4 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C0005758 (_TlgCreateWsz.c)
 *     McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtuqqqqqbr29qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr61qbr63qbr65qbr67qbr69qbr71 @ 0x1C00082FC (McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtuqqqqqbr29qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr61qbr63qbr65qbr67.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     ?PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C002130C (-PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021644 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 */

void __fastcall PmSendTelemetry(struct _DEVICE_EXTENSION *a1)
{
  struct _KMUTANT *v1; // rdi
  struct _DEVICE_EXTENSION *v2; // rbx
  ULONGLONG v3; // rdx
  char *v4; // rdi
  const struct _TlgProvider_t *v5; // rcx
  unsigned __int16 *v6; // rax
  int v7; // ecx
  __int64 v8; // rax
  unsigned __int16 *v9; // rax
  int v10; // ecx
  __int64 v11; // rax
  unsigned __int16 *v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  unsigned __int16 *v15; // rax
  int v16; // ecx
  unsigned __int16 *v17; // rax
  int v18; // ecx
  unsigned __int16 *v19; // rax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  const struct _TlgProvider_t *v23; // rcx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  char v26; // cl
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // esi
  char v30; // r9
  char v31; // r10
  char v32; // r11
  char v33; // bl
  char v34; // di
  unsigned __int16 *v35; // rax
  int v36; // ecx
  __int64 v37; // rax
  unsigned __int16 *v38; // rax
  int v39; // ecx
  __int64 v40; // rax
  unsigned __int16 *v41; // rax
  int v42; // ecx
  __int64 v43; // rax
  unsigned __int16 *v44; // rax
  int v45; // ecx
  unsigned __int16 *v46; // rax
  int v47; // ecx
  unsigned __int16 *v48; // rax
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  __int64 v52; // rax
  int v53; // ecx
  __int64 v54; // rax
  int v55; // ecx
  __int64 v56; // rax
  int v57; // ecx
  __int64 v58; // rax
  int v59; // ecx
  int v60; // ecx
  const struct _TlgProvider_t *v61; // rcx
  LPCGUID v62; // r8
  LPCGUID v63; // r9
  char v64; // [rsp+138h] [rbp-1B0h]
  int v65; // [rsp+1F8h] [rbp-F0h]
  PVOID P; // [rsp+268h] [rbp-80h] BYREF
  int v67; // [rsp+270h] [rbp-78h] BYREF
  int v68; // [rsp+274h] [rbp-74h] BYREF
  int v69; // [rsp+278h] [rbp-70h] BYREF
  int v70; // [rsp+27Ch] [rbp-6Ch] BYREF
  int v71; // [rsp+280h] [rbp-68h] BYREF
  int v72; // [rsp+284h] [rbp-64h] BYREF
  int v73; // [rsp+288h] [rbp-60h] BYREF
  int v74; // [rsp+28Ch] [rbp-5Ch] BYREF
  int v75; // [rsp+290h] [rbp-58h] BYREF
  int v76; // [rsp+294h] [rbp-54h] BYREF
  int v77; // [rsp+298h] [rbp-50h] BYREF
  int v78; // [rsp+29Ch] [rbp-4Ch] BYREF
  int v79; // [rsp+2A0h] [rbp-48h] BYREF
  int v80; // [rsp+2A4h] [rbp-44h] BYREF
  int v81; // [rsp+2A8h] [rbp-40h] BYREF
  int v82; // [rsp+2ACh] [rbp-3Ch] BYREF
  int v83; // [rsp+2B0h] [rbp-38h] BYREF
  int v84; // [rsp+2B4h] [rbp-34h] BYREF
  int v85; // [rsp+2B8h] [rbp-30h] BYREF
  int v86; // [rsp+2BCh] [rbp-2Ch] BYREF
  int v87; // [rsp+2C0h] [rbp-28h] BYREF
  int v88; // [rsp+2C4h] [rbp-24h] BYREF
  int v89; // [rsp+2C8h] [rbp-20h] BYREF
  int v90; // [rsp+2CCh] [rbp-1Ch] BYREF
  int v91; // [rsp+2D0h] [rbp-18h] BYREF
  int v92; // [rsp+2D4h] [rbp-14h] BYREF
  __int64 v93; // [rsp+2D8h] [rbp-10h] BYREF
  __int64 v94; // [rsp+2E0h] [rbp-8h] BYREF
  __int64 v95; // [rsp+2E8h] [rbp+0h] BYREF
  __int64 v96; // [rsp+2F0h] [rbp+8h] BYREF
  __int64 v97; // [rsp+2F8h] [rbp+10h] BYREF
  __int64 v98; // [rsp+300h] [rbp+18h] BYREF
  _BYTE pData[32]; // [rsp+308h] [rbp+20h] BYREF
  int *v100; // [rsp+328h] [rbp+40h]
  __int64 v101; // [rsp+330h] [rbp+48h]
  int *v102; // [rsp+338h] [rbp+50h]
  __int64 v103; // [rsp+340h] [rbp+58h]
  __int64 *v104; // [rsp+348h] [rbp+60h]
  __int64 v105; // [rsp+350h] [rbp+68h]
  __int64 *v106; // [rsp+358h] [rbp+70h]
  __int64 v107; // [rsp+360h] [rbp+78h]
  char *v108; // [rsp+368h] [rbp+80h]
  __int64 v109; // [rsp+370h] [rbp+88h]
  __int64 *v110; // [rsp+378h] [rbp+90h]
  __int64 v111; // [rsp+380h] [rbp+98h]
  __int64 *v112; // [rsp+388h] [rbp+A0h]
  __int64 v113; // [rsp+390h] [rbp+A8h]
  __int64 *v114; // [rsp+398h] [rbp+B0h]
  __int64 v115; // [rsp+3A0h] [rbp+B8h]
  __int64 *v116; // [rsp+3A8h] [rbp+C0h]
  __int64 v117; // [rsp+3B0h] [rbp+C8h]
  char *v118; // [rsp+3B8h] [rbp+D0h]
  __int64 v119; // [rsp+3C0h] [rbp+D8h]
  int *v120; // [rsp+3C8h] [rbp+E0h]
  __int64 v121; // [rsp+3D0h] [rbp+E8h]
  int *v122; // [rsp+3D8h] [rbp+F0h]
  __int64 v123; // [rsp+3E0h] [rbp+F8h]
  __int64 v124; // [rsp+3E8h] [rbp+100h]
  int v125; // [rsp+3F0h] [rbp+108h] BYREF
  int v126; // [rsp+3F4h] [rbp+10Ch]
  int *v127; // [rsp+3F8h] [rbp+110h]
  __int64 v128; // [rsp+400h] [rbp+118h]
  __int64 v129; // [rsp+408h] [rbp+120h]
  int v130; // [rsp+410h] [rbp+128h] BYREF
  int v131; // [rsp+414h] [rbp+12Ch]
  int *v132; // [rsp+418h] [rbp+130h]
  __int64 v133; // [rsp+420h] [rbp+138h]
  __int64 v134; // [rsp+428h] [rbp+140h]
  int v135; // [rsp+430h] [rbp+148h] BYREF
  int v136; // [rsp+434h] [rbp+14Ch]
  int *v137; // [rsp+438h] [rbp+150h]
  __int64 v138; // [rsp+440h] [rbp+158h]
  __int64 v139; // [rsp+448h] [rbp+160h]
  int v140; // [rsp+450h] [rbp+168h] BYREF
  int v141; // [rsp+454h] [rbp+16Ch]
  int *v142; // [rsp+458h] [rbp+170h]
  __int64 v143; // [rsp+460h] [rbp+178h]
  __int64 v144; // [rsp+468h] [rbp+180h]
  int v145; // [rsp+470h] [rbp+188h] BYREF
  int v146; // [rsp+474h] [rbp+18Ch]
  int *v147; // [rsp+478h] [rbp+190h]
  __int64 v148; // [rsp+480h] [rbp+198h]
  __int64 v149; // [rsp+488h] [rbp+1A0h]
  int v150; // [rsp+490h] [rbp+1A8h] BYREF
  int v151; // [rsp+494h] [rbp+1ACh]
  char *v152; // [rsp+498h] [rbp+1B0h]
  __int64 v153; // [rsp+4A0h] [rbp+1B8h]
  int *v154; // [rsp+4A8h] [rbp+1C0h]
  __int64 v155; // [rsp+4B0h] [rbp+1C8h]
  char *v156; // [rsp+4B8h] [rbp+1D0h]
  __int64 v157; // [rsp+4C0h] [rbp+1D8h]
  char *v158; // [rsp+4C8h] [rbp+1E0h]
  __int64 v159; // [rsp+4D0h] [rbp+1E8h]
  char *v160; // [rsp+4D8h] [rbp+1F0h]
  __int64 v161; // [rsp+4E0h] [rbp+1F8h]
  char *v162; // [rsp+4E8h] [rbp+200h]
  __int64 v163; // [rsp+4F0h] [rbp+208h]
  char *v164; // [rsp+4F8h] [rbp+210h]
  __int64 v165; // [rsp+500h] [rbp+218h]
  char *v166; // [rsp+508h] [rbp+220h]
  __int64 v167; // [rsp+510h] [rbp+228h]
  int *v168; // [rsp+518h] [rbp+230h]
  __int64 v169; // [rsp+520h] [rbp+238h]
  int *v170; // [rsp+528h] [rbp+240h]
  __int64 v171; // [rsp+530h] [rbp+248h]
  int *v172; // [rsp+538h] [rbp+250h]
  __int64 v173; // [rsp+540h] [rbp+258h]
  int *v174; // [rsp+548h] [rbp+260h]
  __int64 v175; // [rsp+550h] [rbp+268h]
  int *v176; // [rsp+558h] [rbp+270h]
  __int64 v177; // [rsp+560h] [rbp+278h]
  __int64 v178; // [rsp+568h] [rbp+280h]
  int v179; // [rsp+570h] [rbp+288h] BYREF
  int v180; // [rsp+574h] [rbp+28Ch]
  int *v181; // [rsp+578h] [rbp+290h]
  __int64 v182; // [rsp+580h] [rbp+298h]
  int *v183; // [rsp+588h] [rbp+2A0h]
  __int64 v184; // [rsp+590h] [rbp+2A8h]
  int *v185; // [rsp+598h] [rbp+2B0h]
  __int64 v186; // [rsp+5A0h] [rbp+2B8h]
  int *v187; // [rsp+5A8h] [rbp+2C0h]
  __int64 v188; // [rsp+5B0h] [rbp+2C8h]
  char *v189; // [rsp+5B8h] [rbp+2D0h]
  __int64 v190; // [rsp+5C0h] [rbp+2D8h]
  char *v191; // [rsp+5C8h] [rbp+2E0h]
  __int64 v192; // [rsp+5D0h] [rbp+2E8h]
  char *v193; // [rsp+5D8h] [rbp+2F0h]
  __int64 v194; // [rsp+5E0h] [rbp+2F8h]
  int *v195; // [rsp+5E8h] [rbp+300h]
  __int64 v196; // [rsp+5F0h] [rbp+308h]
  int *v197; // [rsp+5F8h] [rbp+310h]
  __int64 v198; // [rsp+600h] [rbp+318h]
  int *v199; // [rsp+608h] [rbp+320h]
  __int64 v200; // [rsp+610h] [rbp+328h]
  char *v201; // [rsp+618h] [rbp+330h]
  __int64 v202; // [rsp+620h] [rbp+338h]
  char *v203; // [rsp+628h] [rbp+340h]
  __int64 v204; // [rsp+630h] [rbp+348h]
  char *v205; // [rsp+638h] [rbp+350h]
  __int64 v206; // [rsp+640h] [rbp+358h]
  char *v207; // [rsp+648h] [rbp+360h]
  __int64 v208; // [rsp+650h] [rbp+368h]
  char *v209; // [rsp+658h] [rbp+370h]
  __int64 v210; // [rsp+660h] [rbp+378h]
  int *v211; // [rsp+668h] [rbp+380h]
  __int64 v212; // [rsp+670h] [rbp+388h]
  int *v213; // [rsp+678h] [rbp+390h]
  __int64 v214; // [rsp+680h] [rbp+398h]
  int *v215; // [rsp+688h] [rbp+3A0h]
  __int64 v216; // [rsp+690h] [rbp+3A8h]
  __int64 *v217; // [rsp+698h] [rbp+3B0h]
  __int64 v218; // [rsp+6A0h] [rbp+3B8h]
  __int64 *v219; // [rsp+6A8h] [rbp+3C0h]
  __int64 v220; // [rsp+6B0h] [rbp+3C8h]
  char *v221; // [rsp+6B8h] [rbp+3D0h]
  __int64 v222; // [rsp+6C0h] [rbp+3D8h]
  char *v223; // [rsp+6C8h] [rbp+3E0h]
  __int64 v224; // [rsp+6D0h] [rbp+3E8h]
  __int64 *v225; // [rsp+6D8h] [rbp+3F0h]
  __int64 v226; // [rsp+6E0h] [rbp+3F8h]
  __int64 *v227; // [rsp+6E8h] [rbp+400h]
  __int64 v228; // [rsp+6F0h] [rbp+408h]
  __int64 *v229; // [rsp+6F8h] [rbp+410h]
  __int64 v230; // [rsp+700h] [rbp+418h]
  _BYTE v231[16]; // [rsp+708h] [rbp+420h] BYREF
  __int64 *v232; // [rsp+718h] [rbp+430h]
  __int64 v233; // [rsp+720h] [rbp+438h]
  char *v234; // [rsp+728h] [rbp+440h]
  __int64 v235; // [rsp+730h] [rbp+448h]
  int *v236; // [rsp+738h] [rbp+450h]
  __int64 v237; // [rsp+740h] [rbp+458h]
  int *v238; // [rsp+748h] [rbp+460h]
  __int64 v239; // [rsp+750h] [rbp+468h]
  int *v240; // [rsp+758h] [rbp+470h]
  __int64 v241; // [rsp+760h] [rbp+478h]
  __int64 v242; // [rsp+768h] [rbp+480h]
  int v243; // [rsp+770h] [rbp+488h] BYREF
  int v244; // [rsp+774h] [rbp+48Ch]
  _DWORD *v245; // [rsp+778h] [rbp+490h]
  __int64 v246; // [rsp+780h] [rbp+498h]
  __int64 v247; // [rsp+788h] [rbp+4A0h]
  _DWORD v248[2]; // [rsp+790h] [rbp+4A8h] BYREF
  _DWORD *v249; // [rsp+798h] [rbp+4B0h]
  __int64 v250; // [rsp+7A0h] [rbp+4B8h]
  __int64 v251; // [rsp+7A8h] [rbp+4C0h]
  _DWORD v252[2]; // [rsp+7B0h] [rbp+4C8h] BYREF
  _DWORD *v253; // [rsp+7B8h] [rbp+4D0h]
  __int64 v254; // [rsp+7C0h] [rbp+4D8h]
  __int64 v255; // [rsp+7C8h] [rbp+4E0h]
  _DWORD v256[2]; // [rsp+7D0h] [rbp+4E8h] BYREF
  _DWORD *v257; // [rsp+7D8h] [rbp+4F0h]
  __int64 v258; // [rsp+7E0h] [rbp+4F8h]
  __int64 v259; // [rsp+7E8h] [rbp+500h]
  _DWORD v260[2]; // [rsp+7F0h] [rbp+508h] BYREF
  _DWORD *v261; // [rsp+7F8h] [rbp+510h]
  __int64 v262; // [rsp+800h] [rbp+518h]
  __int64 v263; // [rsp+808h] [rbp+520h]
  _DWORD v264[2]; // [rsp+810h] [rbp+528h] BYREF

  v1 = (struct _KMUTANT *)((char *)a1 + 56);
  v2 = a1;
  P = 0LL;
  KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
  LODWORD(v2) = PmCollectTelemetry(v2, (struct _DISK_TELEMETRY_INFO **)&P);
  KeReleaseMutex(v1, 0);
  v4 = (char *)P;
  if ( (int)v2 >= 0 )
  {
    v5 = (const struct _TlgProvider_t *)*((unsigned int *)P + 84);
    if ( (_DWORD)v5 )
    {
      if ( (_DWORD)v5 == 1 && (unsigned int)dword_1C0016048 > 5 && TlgKeywordOn(v5, v3) )
      {
        v90 = *(_DWORD *)v4;
        v100 = &v90;
        v101 = 4LL;
        v91 = *((_DWORD *)v4 + 1);
        v102 = &v91;
        v103 = 4LL;
        v92 = *((_DWORD *)v4 + 2);
        v104 = (__int64 *)&v92;
        v105 = 4LL;
        v69 = *((_DWORD *)v4 + 3);
        v106 = (__int64 *)&v69;
        v108 = v4 + 16;
        v107 = 4LL;
        v109 = 1LL;
        v70 = *((_DWORD *)v4 + 5);
        v110 = (__int64 *)&v70;
        v111 = 4LL;
        v71 = *((_DWORD *)v4 + 6);
        v112 = (__int64 *)&v71;
        v113 = 4LL;
        v72 = *((_DWORD *)v4 + 7);
        v114 = (__int64 *)&v72;
        v115 = 4LL;
        v73 = *((_DWORD *)v4 + 8);
        v116 = (__int64 *)&v73;
        v118 = v4 + 40;
        v117 = 4LL;
        v119 = 8LL;
        v74 = *((_DWORD *)v4 + 12);
        v120 = &v74;
        v121 = 4LL;
        v6 = (unsigned __int16 *)*((_QWORD *)v4 + 7);
        v122 = &v125;
        v123 = 2LL;
        v7 = *v6;
        v8 = *((_QWORD *)v6 + 1);
        v125 = v7;
        v124 = v8;
        v126 = 0;
        v9 = (unsigned __int16 *)*((_QWORD *)v4 + 8);
        v127 = &v130;
        v128 = 2LL;
        v10 = *v9;
        v11 = *((_QWORD *)v9 + 1);
        v130 = v10;
        v129 = v11;
        v131 = 0;
        v12 = (unsigned __int16 *)*((_QWORD *)v4 + 9);
        v132 = &v135;
        v133 = 2LL;
        v13 = *v12;
        v14 = *((_QWORD *)v12 + 1);
        v135 = v13;
        v134 = v14;
        v136 = 0;
        v15 = (unsigned __int16 *)*((_QWORD *)v4 + 10);
        v137 = &v140;
        v138 = 2LL;
        v16 = *v15;
        v139 = *((_QWORD *)v15 + 1);
        v140 = v16;
        v141 = 0;
        v17 = (unsigned __int16 *)*((_QWORD *)v4 + 12);
        v142 = &v145;
        v143 = 2LL;
        v18 = *v17;
        v144 = *((_QWORD *)v17 + 1);
        v145 = v18;
        v146 = 0;
        v19 = (unsigned __int16 *)*((_QWORD *)v4 + 13);
        v147 = &v150;
        v148 = 2LL;
        v20 = *v19;
        v149 = *((_QWORD *)v19 + 1);
        v152 = v4 + 112;
        v150 = v20;
        v151 = 0;
        v153 = 8LL;
        v75 = *((_DWORD *)v4 + 30);
        v154 = &v75;
        v156 = v4 + 124;
        v158 = v4 + 140;
        v160 = v4 + 156;
        v162 = v4 + 172;
        v164 = v4 + 188;
        v166 = v4 + 189;
        v155 = 4LL;
        v157 = 16LL;
        v159 = 16LL;
        v161 = 16LL;
        v163 = 16LL;
        v165 = 1LL;
        v167 = 1LL;
        v76 = *((_DWORD *)v4 + 48);
        v168 = &v76;
        v169 = 4LL;
        v77 = *((_DWORD *)v4 + 49);
        v170 = &v77;
        v171 = 4LL;
        v78 = *((_DWORD *)v4 + 50);
        v172 = &v78;
        v173 = 4LL;
        v79 = *((_DWORD *)v4 + 51);
        v174 = &v79;
        v175 = 4LL;
        v21 = *((_DWORD *)v4 + 54);
        v178 = *((_QWORD *)v4 + 26);
        v176 = &v179;
        v177 = 2LL;
        v179 = v21;
        v180 = 0;
        v80 = *((_DWORD *)v4 + 55);
        v181 = &v80;
        v182 = 4LL;
        v81 = *((_DWORD *)v4 + 56);
        v183 = &v81;
        v184 = 4LL;
        v82 = *((_DWORD *)v4 + 57);
        v185 = &v82;
        v186 = 4LL;
        v83 = *((_DWORD *)v4 + 58);
        v187 = &v83;
        v189 = v4 + 236;
        v191 = v4 + 237;
        v193 = v4 + 238;
        v188 = 4LL;
        v190 = 1LL;
        v192 = 1LL;
        v194 = 1LL;
        v84 = *((_DWORD *)v4 + 60);
        v195 = &v84;
        v196 = 4LL;
        v85 = *((_DWORD *)v4 + 61);
        v197 = &v85;
        v198 = 4LL;
        v86 = *((_DWORD *)v4 + 62);
        v199 = &v86;
        v201 = v4 + 252;
        v203 = v4 + 253;
        v205 = v4 + 254;
        v207 = v4 + 256;
        v209 = v4 + 264;
        v200 = 4LL;
        v202 = 1LL;
        v204 = 1LL;
        v206 = 1LL;
        v208 = 8LL;
        v210 = 8LL;
        v87 = *((_DWORD *)v4 + 68);
        v211 = &v87;
        v212 = 4LL;
        v88 = *((_DWORD *)v4 + 69);
        v213 = &v88;
        v214 = 4LL;
        v89 = *((_DWORD *)v4 + 70);
        v215 = &v89;
        v216 = 4LL;
        LODWORD(v96) = *((_DWORD *)v4 + 71);
        v217 = &v96;
        v218 = 4LL;
        LODWORD(v97) = *((_DWORD *)v4 + 72);
        v219 = &v97;
        v220 = 4LL;
        v222 = 1LL;
        v221 = v4 + 292;
        v224 = 8LL;
        v223 = v4 + 296;
        LODWORD(v98) = *((_DWORD *)v4 + 76);
        v225 = &v98;
        v226 = 4LL;
        LODWORD(v93) = *((_DWORD *)v4 + 77);
        v227 = &v93;
        v228 = 4LL;
        LODWORD(v94) = *((_DWORD *)v4 + 78);
        v229 = &v94;
        v230 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v231, *((LPCWSTR *)v4 + 40));
        v22 = *((_DWORD *)v4 + 82);
        v232 = &v95;
        LODWORD(v95) = v22;
        v234 = v4 + 332;
        v233 = 4LL;
        v235 = 1LL;
        v67 = *((_DWORD *)v4 + 84);
        v236 = &v67;
        v237 = 4LL;
        v68 = *((_DWORD *)v4 + 85);
        v238 = &v68;
        v239 = 4LL;
        v23 = (const struct _TlgProvider_t *)*((unsigned int *)v4 + 86);
        v242 = *((_QWORD *)v4 + 44);
        v240 = &v243;
        v241 = 2LL;
        v243 = (int)v23;
        v244 = 0;
        TlgWrite(v23, &unk_1C0011E0E, v24, v25, 0x47u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else if ( (unsigned int)dword_1C0016048 > 5 && TlgKeywordOn(v5, v3) )
    {
      v68 = *(_DWORD *)v4;
      v100 = &v68;
      v101 = 4LL;
      v67 = *((_DWORD *)v4 + 1);
      v102 = &v67;
      v103 = 4LL;
      LODWORD(v95) = *((_DWORD *)v4 + 2);
      v104 = &v95;
      v105 = 4LL;
      LODWORD(v94) = *((_DWORD *)v4 + 3);
      v106 = &v94;
      v108 = v4 + 16;
      v107 = 4LL;
      v109 = 1LL;
      LODWORD(v93) = *((_DWORD *)v4 + 5);
      v110 = &v93;
      v111 = 4LL;
      LODWORD(v98) = *((_DWORD *)v4 + 6);
      v112 = &v98;
      v113 = 4LL;
      LODWORD(v97) = *((_DWORD *)v4 + 7);
      v114 = &v97;
      v115 = 4LL;
      LODWORD(v96) = *((_DWORD *)v4 + 8);
      v116 = &v96;
      v118 = v4 + 40;
      v117 = 4LL;
      v119 = 8LL;
      v89 = *((_DWORD *)v4 + 12);
      v120 = &v89;
      v121 = 4LL;
      v35 = (unsigned __int16 *)*((_QWORD *)v4 + 7);
      v122 = &v125;
      v123 = 2LL;
      v36 = *v35;
      v37 = *((_QWORD *)v35 + 1);
      v125 = v36;
      v124 = v37;
      v126 = 0;
      v38 = (unsigned __int16 *)*((_QWORD *)v4 + 8);
      v127 = &v130;
      v128 = 2LL;
      v39 = *v38;
      v40 = *((_QWORD *)v38 + 1);
      v130 = v39;
      v129 = v40;
      v131 = 0;
      v41 = (unsigned __int16 *)*((_QWORD *)v4 + 9);
      v132 = &v135;
      v133 = 2LL;
      v42 = *v41;
      v43 = *((_QWORD *)v41 + 1);
      v135 = v42;
      v134 = v43;
      v136 = 0;
      v44 = (unsigned __int16 *)*((_QWORD *)v4 + 10);
      v137 = &v140;
      v138 = 2LL;
      v45 = *v44;
      v139 = *((_QWORD *)v44 + 1);
      v140 = v45;
      v141 = 0;
      v46 = (unsigned __int16 *)*((_QWORD *)v4 + 12);
      v142 = &v145;
      v143 = 2LL;
      v47 = *v46;
      v144 = *((_QWORD *)v46 + 1);
      v145 = v47;
      v146 = 0;
      v48 = (unsigned __int16 *)*((_QWORD *)v4 + 13);
      v147 = &v150;
      v148 = 2LL;
      v49 = *v48;
      v149 = *((_QWORD *)v48 + 1);
      v152 = v4 + 112;
      v150 = v49;
      v151 = 0;
      v153 = 8LL;
      v88 = *((_DWORD *)v4 + 30);
      v154 = &v88;
      v156 = v4 + 124;
      v158 = v4 + 140;
      v160 = v4 + 156;
      v162 = v4 + 172;
      v164 = v4 + 188;
      v166 = v4 + 189;
      v155 = 4LL;
      v157 = 16LL;
      v159 = 16LL;
      v161 = 16LL;
      v163 = 16LL;
      v165 = 1LL;
      v167 = 1LL;
      v87 = *((_DWORD *)v4 + 48);
      v168 = &v87;
      v169 = 4LL;
      v86 = *((_DWORD *)v4 + 49);
      v170 = &v86;
      v171 = 4LL;
      v85 = *((_DWORD *)v4 + 50);
      v172 = &v85;
      v173 = 4LL;
      v84 = *((_DWORD *)v4 + 51);
      v174 = &v84;
      v175 = 4LL;
      v50 = *((_DWORD *)v4 + 54);
      v178 = *((_QWORD *)v4 + 26);
      v176 = &v179;
      v177 = 2LL;
      v179 = v50;
      v180 = 0;
      v83 = *((_DWORD *)v4 + 55);
      v181 = &v83;
      v182 = 4LL;
      v82 = *((_DWORD *)v4 + 56);
      v183 = &v82;
      v184 = 4LL;
      v81 = *((_DWORD *)v4 + 57);
      v185 = &v81;
      v186 = 4LL;
      v80 = *((_DWORD *)v4 + 58);
      v187 = &v80;
      v189 = v4 + 236;
      v191 = v4 + 237;
      v193 = v4 + 238;
      v188 = 4LL;
      v190 = 1LL;
      v192 = 1LL;
      v194 = 1LL;
      v79 = *((_DWORD *)v4 + 60);
      v195 = &v79;
      v196 = 4LL;
      v78 = *((_DWORD *)v4 + 61);
      v197 = &v78;
      v198 = 4LL;
      v77 = *((_DWORD *)v4 + 62);
      v199 = &v77;
      v201 = v4 + 252;
      v203 = v4 + 253;
      v205 = v4 + 254;
      v207 = v4 + 256;
      v209 = v4 + 264;
      v200 = 4LL;
      v202 = 1LL;
      v204 = 1LL;
      v206 = 1LL;
      v208 = 8LL;
      v210 = 8LL;
      v76 = *((_DWORD *)v4 + 68);
      v211 = &v76;
      v212 = 4LL;
      v75 = *((_DWORD *)v4 + 69);
      v213 = &v75;
      v214 = 4LL;
      v74 = *((_DWORD *)v4 + 70);
      v215 = &v74;
      v216 = 4LL;
      v73 = *((_DWORD *)v4 + 71);
      v217 = (__int64 *)&v73;
      v218 = 4LL;
      v72 = *((_DWORD *)v4 + 72);
      v219 = (__int64 *)&v72;
      v220 = 4LL;
      v222 = 1LL;
      v221 = v4 + 292;
      v224 = 8LL;
      v223 = v4 + 296;
      v71 = *((_DWORD *)v4 + 76);
      v225 = (__int64 *)&v71;
      v226 = 4LL;
      v70 = *((_DWORD *)v4 + 77);
      v227 = (__int64 *)&v70;
      v228 = 4LL;
      v69 = *((_DWORD *)v4 + 78);
      v229 = (__int64 *)&v69;
      v230 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v231, *((LPCWSTR *)v4 + 40));
      v51 = *((_DWORD *)v4 + 82);
      v232 = (__int64 *)&v92;
      v92 = v51;
      v234 = v4 + 332;
      v233 = 4LL;
      v235 = 1LL;
      v91 = *((_DWORD *)v4 + 84);
      v236 = &v91;
      v237 = 4LL;
      v90 = *((_DWORD *)v4 + 85);
      v238 = &v90;
      v239 = 4LL;
      v52 = *((_QWORD *)v4 + 44);
      v53 = *((_DWORD *)v4 + 86);
      v240 = &v243;
      v242 = v52;
      v241 = 2LL;
      v243 = v53;
      v244 = 0;
      v54 = *((_QWORD *)v4 + 45);
      v55 = *((_DWORD *)v4 + 92);
      v245 = v248;
      v247 = v54;
      v246 = 2LL;
      v248[0] = v55;
      v248[1] = 0;
      v56 = *((_QWORD *)v4 + 47);
      v57 = *((_DWORD *)v4 + 102);
      v249 = v252;
      v251 = v56;
      v250 = 2LL;
      v252[0] = v57;
      v252[1] = 0;
      v58 = *((_QWORD *)v4 + 48);
      v59 = *((_DWORD *)v4 + 103);
      v253 = v256;
      v255 = v58;
      v254 = 2LL;
      v256[0] = v59;
      v256[1] = 0;
      v60 = *((_DWORD *)v4 + 104);
      v259 = *((_QWORD *)v4 + 49);
      v257 = v260;
      v258 = 2LL;
      v260[0] = v60;
      v260[1] = 0;
      v61 = (const struct _TlgProvider_t *)*((unsigned int *)v4 + 105);
      v263 = *((_QWORD *)v4 + 50);
      v261 = v264;
      v262 = 2LL;
      v264[0] = (_DWORD)v61;
      v264[1] = 0;
      TlgWrite(v61, &unk_1C001222A, v62, v63, 0x51u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    {
      v26 = v4[332];
      v27 = (unsigned __int8)v4[292];
      v28 = (unsigned __int8)v4[254];
      v29 = *((unsigned __int8 *)P + 188);
      v30 = v4[253];
      v31 = v4[252];
      v32 = v4[238];
      v95 = *((_QWORD *)P + 13);
      v33 = v4[237];
      v34 = v4[236];
      v68 = v29;
      v94 = *((_QWORD *)P + 11);
      v93 = *((_QWORD *)P + 10);
      v98 = *((_QWORD *)P + 9);
      v97 = *((_QWORD *)P + 8);
      v96 = *((_QWORD *)P + 7);
      v67 = *((unsigned __int8 *)P + 16);
      v65 = *((_DWORD *)P + 84);
      v64 = v34;
      v4 = (char *)P;
      McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtuqqqqqbr29qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr61qbr63qbr65qbr67qbr69qbr71(
        (__int64)P,
        v27,
        v28,
        *(_DWORD *)P,
        *((_DWORD *)P + 1),
        *((_DWORD *)P + 2),
        *((_DWORD *)P + 3),
        v67,
        *((_DWORD *)P + 5),
        *((_DWORD *)P + 6),
        *((_DWORD *)P + 7),
        *((_DWORD *)P + 8),
        *((_QWORD *)P + 5),
        *((_DWORD *)P + 12),
        *(const wchar_t **)(v96 + 8),
        *(const wchar_t **)(v97 + 8),
        *(const wchar_t **)(v98 + 8),
        *(const wchar_t **)(v93 + 8),
        *(const wchar_t **)(v94 + 8),
        *(const wchar_t **)(v95 + 8),
        *((_QWORD *)P + 14),
        *((_DWORD *)P + 30),
        (__int64)P + 124,
        (__int64)P + 140,
        (__int64)P + 156,
        (__int64)P + 172,
        v29,
        *((_BYTE *)P + 189),
        *((_DWORD *)P + 48),
        *((_DWORD *)P + 49),
        *((_DWORD *)P + 50),
        *((_DWORD *)P + 51),
        *((_DWORD *)P + 54),
        *((_QWORD *)P + 26),
        *((_DWORD *)P + 55),
        *((_DWORD *)P + 56),
        *((_DWORD *)P + 57),
        *((_DWORD *)P + 58),
        v64,
        v33,
        v32,
        *((_DWORD *)P + 60),
        *((_DWORD *)P + 61),
        *((_DWORD *)P + 62),
        v31,
        v30,
        v28,
        *((_QWORD *)P + 32),
        *((_QWORD *)P + 33),
        *((_DWORD *)P + 68),
        *((_DWORD *)P + 69),
        *((_DWORD *)P + 70),
        *((_DWORD *)P + 71),
        *((_DWORD *)P + 72),
        v27,
        *((_QWORD *)P + 37),
        *((_DWORD *)P + 76),
        *((_DWORD *)P + 77),
        *((_DWORD *)P + 78),
        *((const wchar_t **)P + 40),
        *((_DWORD *)P + 82),
        v26,
        v65);
    }
  }
  if ( v4 )
    PmFreeTelemetry(v4);
}
