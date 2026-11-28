/*
 * XREFs of McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtuqqqqqbr29qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr61qbr63qbr65qbr67qbr69qbr71 @ 0x1C00082FC
 * Callers:
 *     PmSendTelemetry @ 0x1C001FE00 (PmSendTelemetry.c)
 * Callees:
 *     McGenEventWrite @ 0x1C0008B74 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtuqqqqqbr29qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr61qbr63qbr65qbr67qbr69qbr71(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        const wchar_t *a15,
        const wchar_t *a16,
        const wchar_t *a17,
        const wchar_t *a18,
        const wchar_t *a19,
        const wchar_t *a20,
        char a21,
        char a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        int a33,
        __int64 a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49,
        char a50,
        char a51,
        char a52,
        char a53,
        char a54,
        char a55,
        char a56,
        char a57,
        char a58,
        char a59,
        const wchar_t *a60,
        char a61,
        char a62,
        char a63)
{
  char a64; // [rsp+6F0h] [rbp+5E8h] BYREF
  __int64 v64; // rcx
  int v65; // edx
  const wchar_t *v66; // rax
  __int64 v67; // r8
  int v68; // r9d
  const wchar_t *v69; // rax
  __int64 v70; // r8
  int v71; // r9d
  const wchar_t *v72; // rax
  __int64 v73; // r8
  int v74; // r9d
  const wchar_t *v75; // rax
  int v76; // r9d
  const wchar_t *v77; // rax
  __int64 v78; // r8
  int v79; // r9d
  const wchar_t *v80; // r8
  __int64 v81; // rax
  int v82; // r9d
  const wchar_t *v83; // rax
  bool v84; // zf
  __int64 v86; // r8
  _BYTE EventData[16]; // [rsp+38h] [rbp-D0h] BYREF
  int *v88; // [rsp+48h] [rbp-C0h]
  __int64 v89; // [rsp+50h] [rbp-B8h]
  char *v90; // [rsp+58h] [rbp-B0h]
  __int64 v91; // [rsp+60h] [rbp-A8h]
  char *v92; // [rsp+68h] [rbp-A0h]
  __int64 v93; // [rsp+70h] [rbp-98h]
  char *v94; // [rsp+78h] [rbp-90h]
  __int64 v95; // [rsp+80h] [rbp-88h]
  char *v96; // [rsp+88h] [rbp-80h]
  __int64 v97; // [rsp+90h] [rbp-78h]
  char *v98; // [rsp+98h] [rbp-70h]
  __int64 v99; // [rsp+A0h] [rbp-68h]
  char *v100; // [rsp+A8h] [rbp-60h]
  __int64 v101; // [rsp+B0h] [rbp-58h]
  char *v102; // [rsp+B8h] [rbp-50h]
  __int64 v103; // [rsp+C0h] [rbp-48h]
  char *v104; // [rsp+C8h] [rbp-40h]
  __int64 v105; // [rsp+D0h] [rbp-38h]
  char *v106; // [rsp+D8h] [rbp-30h]
  __int64 v107; // [rsp+E0h] [rbp-28h]
  char *v108; // [rsp+E8h] [rbp-20h]
  __int64 v109; // [rsp+F0h] [rbp-18h]
  const wchar_t *v110; // [rsp+F8h] [rbp-10h]
  int v111; // [rsp+100h] [rbp-8h]
  int v112; // [rsp+104h] [rbp-4h]
  const wchar_t *v113; // [rsp+108h] [rbp+0h]
  int v114; // [rsp+110h] [rbp+8h]
  int v115; // [rsp+114h] [rbp+Ch]
  const wchar_t *v116; // [rsp+118h] [rbp+10h]
  int v117; // [rsp+120h] [rbp+18h]
  int v118; // [rsp+124h] [rbp+1Ch]
  const wchar_t *v119; // [rsp+128h] [rbp+20h]
  int v120; // [rsp+130h] [rbp+28h]
  int v121; // [rsp+134h] [rbp+2Ch]
  const wchar_t *v122; // [rsp+138h] [rbp+30h]
  int v123; // [rsp+140h] [rbp+38h]
  int v124; // [rsp+144h] [rbp+3Ch]
  const wchar_t *v125; // [rsp+148h] [rbp+40h]
  int v126; // [rsp+150h] [rbp+48h]
  int v127; // [rsp+154h] [rbp+4Ch]
  char *v128; // [rsp+158h] [rbp+50h]
  __int64 v129; // [rsp+160h] [rbp+58h]
  char *v130; // [rsp+168h] [rbp+60h]
  __int64 v131; // [rsp+170h] [rbp+68h]
  __int64 v132; // [rsp+178h] [rbp+70h]
  __int64 v133; // [rsp+180h] [rbp+78h]
  __int64 v134; // [rsp+188h] [rbp+80h]
  __int64 v135; // [rsp+190h] [rbp+88h]
  __int64 v136; // [rsp+198h] [rbp+90h]
  __int64 v137; // [rsp+1A0h] [rbp+98h]
  __int64 v138; // [rsp+1A8h] [rbp+A0h]
  __int64 v139; // [rsp+1B0h] [rbp+A8h]
  char *v140; // [rsp+1B8h] [rbp+B0h]
  __int64 v141; // [rsp+1C0h] [rbp+B8h]
  char *v142; // [rsp+1C8h] [rbp+C0h]
  __int64 v143; // [rsp+1D0h] [rbp+C8h]
  char *v144; // [rsp+1D8h] [rbp+D0h]
  __int64 v145; // [rsp+1E0h] [rbp+D8h]
  char *v146; // [rsp+1E8h] [rbp+E0h]
  __int64 v147; // [rsp+1F0h] [rbp+E8h]
  char *v148; // [rsp+1F8h] [rbp+F0h]
  __int64 v149; // [rsp+200h] [rbp+F8h]
  char *v150; // [rsp+208h] [rbp+100h]
  __int64 v151; // [rsp+210h] [rbp+108h]
  int *v152; // [rsp+218h] [rbp+110h]
  __int64 v153; // [rsp+220h] [rbp+118h]
  __int64 v154; // [rsp+228h] [rbp+120h]
  int v155; // [rsp+230h] [rbp+128h]
  int v156; // [rsp+234h] [rbp+12Ch]
  char *v157; // [rsp+238h] [rbp+130h]
  __int64 v158; // [rsp+240h] [rbp+138h]
  char *v159; // [rsp+248h] [rbp+140h]
  __int64 v160; // [rsp+250h] [rbp+148h]
  char *v161; // [rsp+258h] [rbp+150h]
  __int64 v162; // [rsp+260h] [rbp+158h]
  char *v163; // [rsp+268h] [rbp+160h]
  __int64 v164; // [rsp+270h] [rbp+168h]
  char *v165; // [rsp+278h] [rbp+170h]
  __int64 v166; // [rsp+280h] [rbp+178h]
  char *v167; // [rsp+288h] [rbp+180h]
  __int64 v168; // [rsp+290h] [rbp+188h]
  char *v169; // [rsp+298h] [rbp+190h]
  __int64 v170; // [rsp+2A0h] [rbp+198h]
  char *v171; // [rsp+2A8h] [rbp+1A0h]
  __int64 v172; // [rsp+2B0h] [rbp+1A8h]
  char *v173; // [rsp+2B8h] [rbp+1B0h]
  __int64 v174; // [rsp+2C0h] [rbp+1B8h]
  char *v175; // [rsp+2C8h] [rbp+1C0h]
  __int64 v176; // [rsp+2D0h] [rbp+1C8h]
  char *v177; // [rsp+2D8h] [rbp+1D0h]
  __int64 v178; // [rsp+2E0h] [rbp+1D8h]
  char *v179; // [rsp+2E8h] [rbp+1E0h]
  __int64 v180; // [rsp+2F0h] [rbp+1E8h]
  char *v181; // [rsp+2F8h] [rbp+1F0h]
  __int64 v182; // [rsp+300h] [rbp+1F8h]
  char *v183; // [rsp+308h] [rbp+200h]
  __int64 v184; // [rsp+310h] [rbp+208h]
  char *v185; // [rsp+318h] [rbp+210h]
  __int64 v186; // [rsp+320h] [rbp+218h]
  char *v187; // [rsp+328h] [rbp+220h]
  __int64 v188; // [rsp+330h] [rbp+228h]
  char *v189; // [rsp+338h] [rbp+230h]
  __int64 v190; // [rsp+340h] [rbp+238h]
  char *v191; // [rsp+348h] [rbp+240h]
  __int64 v192; // [rsp+350h] [rbp+248h]
  char *v193; // [rsp+358h] [rbp+250h]
  __int64 v194; // [rsp+360h] [rbp+258h]
  char *v195; // [rsp+368h] [rbp+260h]
  __int64 v196; // [rsp+370h] [rbp+268h]
  char *v197; // [rsp+378h] [rbp+270h]
  __int64 v198; // [rsp+380h] [rbp+278h]
  char *v199; // [rsp+388h] [rbp+280h]
  __int64 v200; // [rsp+390h] [rbp+288h]
  char *v201; // [rsp+398h] [rbp+290h]
  __int64 v202; // [rsp+3A0h] [rbp+298h]
  char *v203; // [rsp+3A8h] [rbp+2A0h]
  __int64 v204; // [rsp+3B0h] [rbp+2A8h]
  char *v205; // [rsp+3B8h] [rbp+2B0h]
  __int64 v206; // [rsp+3C0h] [rbp+2B8h]
  const wchar_t *v207; // [rsp+3C8h] [rbp+2C0h]
  int v208; // [rsp+3D0h] [rbp+2C8h]
  int v209; // [rsp+3D4h] [rbp+2CCh]
  char *v210; // [rsp+3D8h] [rbp+2D0h]
  __int64 v211; // [rsp+3E0h] [rbp+2D8h]
  char *v212; // [rsp+3E8h] [rbp+2E0h]
  __int64 v213; // [rsp+3F0h] [rbp+2E8h]
  char *v214; // [rsp+3F8h] [rbp+2F0h]
  __int64 v215; // [rsp+400h] [rbp+2F8h]
  char *v216; // [rsp+408h] [rbp+300h]
  __int64 v217; // [rsp+410h] [rbp+308h]
  unsigned __int64 *v218; // [rsp+418h] [rbp+310h]
  __int64 v219; // [rsp+420h] [rbp+318h]
  unsigned __int64 v220; // [rsp+428h] [rbp+320h]
  int v221; // [rsp+430h] [rbp+328h]
  int v222; // [rsp+434h] [rbp+32Ch]
  unsigned __int64 *v223; // [rsp+438h] [rbp+330h]
  __int64 v224; // [rsp+440h] [rbp+338h]
  unsigned __int64 v225; // [rsp+448h] [rbp+340h]
  int v226; // [rsp+450h] [rbp+348h]
  int v227; // [rsp+454h] [rbp+34Ch]
  unsigned __int64 *v228; // [rsp+458h] [rbp+350h]
  __int64 v229; // [rsp+460h] [rbp+358h]
  unsigned __int64 v230; // [rsp+468h] [rbp+360h]
  int v231; // [rsp+470h] [rbp+368h]
  int v232; // [rsp+474h] [rbp+36Ch]
  unsigned __int64 *v233; // [rsp+478h] [rbp+370h]
  __int64 v234; // [rsp+480h] [rbp+378h]
  unsigned __int64 v235; // [rsp+488h] [rbp+380h]
  int v236; // [rsp+490h] [rbp+388h]
  int v237; // [rsp+494h] [rbp+38Ch]
  unsigned __int64 *v238; // [rsp+498h] [rbp+390h]
  __int64 v239; // [rsp+4A0h] [rbp+398h]
  unsigned __int64 v240; // [rsp+4A8h] [rbp+3A0h]
  int v241; // [rsp+4B0h] [rbp+3A8h]
  int v242; // [rsp+4B4h] [rbp+3ACh]
  unsigned __int64 *v243; // [rsp+4B8h] [rbp+3B0h]
  __int64 v244; // [rsp+4C0h] [rbp+3B8h]
  unsigned __int64 v245; // [rsp+4C8h] [rbp+3C0h]
  int v246; // [rsp+4D0h] [rbp+3C8h]
  int v247; // [rsp+4D4h] [rbp+3CCh]
  int v248; // [rsp+510h] [rbp+408h] BYREF

  v248 = a4;
  v89 = 4LL;
  v88 = &v248;
  v91 = 4LL;
  v90 = &a5;
  v64 = -1LL;
  v93 = 4LL;
  v92 = &a6;
  v65 = 10;
  v95 = 4LL;
  v94 = &a7;
  v96 = &a8;
  v98 = &a9;
  v100 = &a10;
  v102 = &a11;
  v104 = &a12;
  v106 = &a13;
  v108 = &a14;
  v66 = a15;
  v97 = 4LL;
  v99 = 4LL;
  v101 = 4LL;
  v103 = 4LL;
  v105 = 4LL;
  v107 = 8LL;
  v109 = 4LL;
  if ( a15 )
  {
    v67 = -1LL;
    do
      ++v67;
    while ( a15[v67] );
    v68 = 2 * v67 + 2;
  }
  else
  {
    v68 = 10;
  }
  v111 = v68;
  v112 = 0;
  if ( !a15 )
    v66 = L"NULL";
  v110 = v66;
  v69 = a16;
  if ( a16 )
  {
    v70 = -1LL;
    do
      ++v70;
    while ( a16[v70] );
    v71 = 2 * v70 + 2;
  }
  else
  {
    v71 = 10;
  }
  v114 = v71;
  v115 = 0;
  if ( !a16 )
    v69 = L"NULL";
  v113 = v69;
  v72 = a17;
  if ( a17 )
  {
    v73 = -1LL;
    do
      ++v73;
    while ( a17[v73] );
    v74 = 2 * v73 + 2;
  }
  else
  {
    v74 = 10;
  }
  v117 = v74;
  v118 = 0;
  if ( !a17 )
    v72 = L"NULL";
  v116 = v72;
  v75 = a18;
  if ( a18 )
  {
    v86 = -1LL;
    do
      ++v86;
    while ( a18[v86] );
    v76 = 2 * v86 + 2;
  }
  else
  {
    v76 = 10;
  }
  v120 = v76;
  v121 = 0;
  if ( !a18 )
    v75 = L"NULL";
  v119 = v75;
  v77 = a19;
  if ( a19 )
  {
    v78 = -1LL;
    do
      ++v78;
    while ( a19[v78] );
    v79 = 2 * v78 + 2;
  }
  else
  {
    v79 = 10;
  }
  v80 = a20;
  v123 = v79;
  if ( !a19 )
    v77 = L"NULL";
  v124 = 0;
  v122 = v77;
  if ( a20 )
  {
    v81 = -1LL;
    do
      ++v81;
    while ( a20[v81] );
    v82 = 2 * v81 + 2;
  }
  else
  {
    v82 = 10;
  }
  v126 = v82;
  v128 = &a21;
  v127 = 0;
  v130 = &a22;
  if ( !a20 )
    v80 = L"NULL";
  v132 = a23;
  v134 = a24;
  v136 = a25;
  v138 = a26;
  v140 = &a27;
  v142 = &a28;
  v144 = &a29;
  v146 = &a30;
  v148 = &a31;
  v150 = &a32;
  v152 = &a33;
  v154 = a34;
  v155 = a33;
  v157 = &a35;
  v159 = &a36;
  v161 = &a37;
  v163 = &a38;
  v165 = &a39;
  v167 = &a40;
  v169 = &a41;
  v171 = &a42;
  v173 = &a43;
  v175 = &a44;
  v177 = &a45;
  v125 = v80;
  v129 = 8LL;
  v131 = 4LL;
  v133 = 16LL;
  v135 = 16LL;
  v137 = 16LL;
  v139 = 16LL;
  v141 = 4LL;
  v143 = 1LL;
  v145 = 4LL;
  v147 = 4LL;
  v149 = 4LL;
  v151 = 4LL;
  v153 = 4LL;
  v156 = 0;
  v158 = 4LL;
  v160 = 4LL;
  v162 = 4LL;
  v164 = 4LL;
  v166 = 4LL;
  v168 = 4LL;
  v170 = 4LL;
  v172 = 4LL;
  v174 = 4LL;
  v176 = 4LL;
  v178 = 4LL;
  v179 = &a46;
  v181 = &a47;
  v183 = &a48;
  v185 = &a49;
  v187 = &a50;
  v189 = &a51;
  v191 = &a52;
  v193 = &a53;
  v195 = &a54;
  v197 = &a55;
  v199 = &a56;
  v201 = &a57;
  v203 = &a58;
  v205 = &a59;
  v83 = a60;
  v180 = 4LL;
  v182 = 4LL;
  v184 = 8LL;
  v186 = 8LL;
  v188 = 4LL;
  v190 = 4LL;
  v192 = 4LL;
  v194 = 4LL;
  v196 = 4LL;
  v198 = 4LL;
  v200 = 8LL;
  v202 = 4LL;
  v204 = 4LL;
  v206 = 4LL;
  v84 = a60 == 0LL;
  if ( a60 )
  {
    do
      ++v64;
    while ( a60[v64] );
    v65 = 2 * v64 + 2;
    v84 = a60 == 0LL;
  }
  if ( v84 )
    v83 = L"NULL";
  v208 = v65;
  v207 = v83;
  v209 = 0;
  v210 = &a61;
  v211 = 4LL;
  v212 = &a62;
  v213 = 4LL;
  v214 = &a63;
  v216 = &a64;
  v218 = &STACK[0x6F8];
  v220 = STACK[0x700];
  v221 = STACK[0x6F8];
  v223 = &STACK[0x708];
  v225 = STACK[0x710];
  v226 = STACK[0x708];
  v228 = &STACK[0x718];
  v230 = STACK[0x720];
  v231 = STACK[0x718];
  v233 = &STACK[0x728];
  v235 = STACK[0x730];
  v236 = STACK[0x728];
  v238 = &STACK[0x738];
  v240 = STACK[0x740];
  v241 = STACK[0x738];
  v243 = &STACK[0x748];
  v245 = STACK[0x750];
  v246 = STACK[0x748];
  v215 = 4LL;
  v217 = 4LL;
  v219 = 4LL;
  v222 = 0;
  v224 = 4LL;
  v227 = 0;
  v229 = 4LL;
  v232 = 0;
  v234 = 4LL;
  v237 = 0;
  v239 = 4LL;
  v242 = 0;
  v244 = 4LL;
  v247 = 0;
  return McGenEventWrite((PMCGEN_TRACE_CONTEXT)v64, &DiskTelemetry, 0LL, 0x4Au, (EVENT_DATA_DESCRIPTOR *)EventData);
}
