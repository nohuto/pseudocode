/*
 * XREFs of McTemplateK0qjqzr2tqxiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR50XR50XR51XR52HR50 @ 0x1C002AE54
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C014B9AC (NtfsLogIoLatencySummary.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002B604 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0qjqzr2tqxiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR50XR50XR51XR52HR50(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        int a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        __int64 a42,
        __int64 a43,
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
        unsigned __int8 a54,
        unsigned __int8 a55,
        unsigned __int8 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61)
{
  int v62; // [rsp+30h] [rbp-D0h] BYREF
  int v63; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE EventData[16]; // [rsp+40h] [rbp-C0h] BYREF
  int *v65; // [rsp+50h] [rbp-B0h]
  __int64 v66; // [rsp+58h] [rbp-A8h]
  __int64 v67; // [rsp+60h] [rbp-A0h]
  __int64 v68; // [rsp+68h] [rbp-98h]
  int *v69; // [rsp+70h] [rbp-90h]
  __int64 v70; // [rsp+78h] [rbp-88h]
  __int64 v71; // [rsp+80h] [rbp-80h]
  int v72; // [rsp+88h] [rbp-78h]
  int v73; // [rsp+8Ch] [rbp-74h]
  char *v74; // [rsp+90h] [rbp-70h]
  __int64 v75; // [rsp+98h] [rbp-68h]
  int *v76; // [rsp+A0h] [rbp-60h]
  __int64 v77; // [rsp+A8h] [rbp-58h]
  char *v78; // [rsp+B0h] [rbp-50h]
  __int64 v79; // [rsp+B8h] [rbp-48h]
  char *v80; // [rsp+C0h] [rbp-40h]
  __int64 v81; // [rsp+C8h] [rbp-38h]
  char *v82; // [rsp+D0h] [rbp-30h]
  __int64 v83; // [rsp+D8h] [rbp-28h]
  char *v84; // [rsp+E0h] [rbp-20h]
  __int64 v85; // [rsp+E8h] [rbp-18h]
  char *v86; // [rsp+F0h] [rbp-10h]
  __int64 v87; // [rsp+F8h] [rbp-8h]
  char *v88; // [rsp+100h] [rbp+0h]
  __int64 v89; // [rsp+108h] [rbp+8h]
  char *v90; // [rsp+110h] [rbp+10h]
  __int64 v91; // [rsp+118h] [rbp+18h]
  char *v92; // [rsp+120h] [rbp+20h]
  __int64 v93; // [rsp+128h] [rbp+28h]
  char *v94; // [rsp+130h] [rbp+30h]
  __int64 v95; // [rsp+138h] [rbp+38h]
  char *v96; // [rsp+140h] [rbp+40h]
  __int64 v97; // [rsp+148h] [rbp+48h]
  char *v98; // [rsp+150h] [rbp+50h]
  __int64 v99; // [rsp+158h] [rbp+58h]
  char *v100; // [rsp+160h] [rbp+60h]
  __int64 v101; // [rsp+168h] [rbp+68h]
  char *v102; // [rsp+170h] [rbp+70h]
  __int64 v103; // [rsp+178h] [rbp+78h]
  char *v104; // [rsp+180h] [rbp+80h]
  __int64 v105; // [rsp+188h] [rbp+88h]
  char *v106; // [rsp+190h] [rbp+90h]
  __int64 v107; // [rsp+198h] [rbp+98h]
  char *v108; // [rsp+1A0h] [rbp+A0h]
  __int64 v109; // [rsp+1A8h] [rbp+A8h]
  char *v110; // [rsp+1B0h] [rbp+B0h]
  __int64 v111; // [rsp+1B8h] [rbp+B8h]
  char *v112; // [rsp+1C0h] [rbp+C0h]
  __int64 v113; // [rsp+1C8h] [rbp+C8h]
  char *v114; // [rsp+1D0h] [rbp+D0h]
  __int64 v115; // [rsp+1D8h] [rbp+D8h]
  char *v116; // [rsp+1E0h] [rbp+E0h]
  __int64 v117; // [rsp+1E8h] [rbp+E8h]
  char *v118; // [rsp+1F0h] [rbp+F0h]
  __int64 v119; // [rsp+1F8h] [rbp+F8h]
  char *v120; // [rsp+200h] [rbp+100h]
  __int64 v121; // [rsp+208h] [rbp+108h]
  char *v122; // [rsp+210h] [rbp+110h]
  __int64 v123; // [rsp+218h] [rbp+118h]
  char *v124; // [rsp+220h] [rbp+120h]
  __int64 v125; // [rsp+228h] [rbp+128h]
  char *v126; // [rsp+230h] [rbp+130h]
  __int64 v127; // [rsp+238h] [rbp+138h]
  char *v128; // [rsp+240h] [rbp+140h]
  __int64 v129; // [rsp+248h] [rbp+148h]
  char *v130; // [rsp+250h] [rbp+150h]
  __int64 v131; // [rsp+258h] [rbp+158h]
  char *v132; // [rsp+260h] [rbp+160h]
  __int64 v133; // [rsp+268h] [rbp+168h]
  char *v134; // [rsp+270h] [rbp+170h]
  __int64 v135; // [rsp+278h] [rbp+178h]
  char *v136; // [rsp+280h] [rbp+180h]
  __int64 v137; // [rsp+288h] [rbp+188h]
  char *v138; // [rsp+290h] [rbp+190h]
  __int64 v139; // [rsp+298h] [rbp+198h]
  char *v140; // [rsp+2A0h] [rbp+1A0h]
  __int64 v141; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v142; // [rsp+2B0h] [rbp+1B0h]
  __int64 v143; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v144; // [rsp+2C0h] [rbp+1C0h]
  __int64 v145; // [rsp+2C8h] [rbp+1C8h]
  char *v146; // [rsp+2D0h] [rbp+1D0h]
  __int64 v147; // [rsp+2D8h] [rbp+1D8h]
  char *v148; // [rsp+2E0h] [rbp+1E0h]
  __int64 v149; // [rsp+2E8h] [rbp+1E8h]
  char *v150; // [rsp+2F0h] [rbp+1F0h]
  __int64 v151; // [rsp+2F8h] [rbp+1F8h]
  char *v152; // [rsp+300h] [rbp+200h]
  __int64 v153; // [rsp+308h] [rbp+208h]
  char *v154; // [rsp+310h] [rbp+210h]
  __int64 v155; // [rsp+318h] [rbp+218h]
  char *v156; // [rsp+320h] [rbp+220h]
  __int64 v157; // [rsp+328h] [rbp+228h]
  char *v158; // [rsp+330h] [rbp+230h]
  __int64 v159; // [rsp+338h] [rbp+238h]
  char *v160; // [rsp+340h] [rbp+240h]
  __int64 v161; // [rsp+348h] [rbp+248h]
  char *v162; // [rsp+350h] [rbp+250h]
  __int64 v163; // [rsp+358h] [rbp+258h]
  char *v164; // [rsp+360h] [rbp+260h]
  __int64 v165; // [rsp+368h] [rbp+268h]
  unsigned __int8 *v166; // [rsp+370h] [rbp+270h]
  __int64 v167; // [rsp+378h] [rbp+278h]
  unsigned __int8 *v168; // [rsp+380h] [rbp+280h]
  __int64 v169; // [rsp+388h] [rbp+288h]
  unsigned __int8 *v170; // [rsp+390h] [rbp+290h]
  __int64 v171; // [rsp+398h] [rbp+298h]
  __int64 v172; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v173; // [rsp+3A8h] [rbp+2A8h]
  int v174; // [rsp+3ACh] [rbp+2ACh]
  __int64 v175; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v176; // [rsp+3B8h] [rbp+2B8h]
  int v177; // [rsp+3BCh] [rbp+2BCh]
  __int64 v178; // [rsp+3C0h] [rbp+2C0h]
  int v179; // [rsp+3C8h] [rbp+2C8h]
  int v180; // [rsp+3CCh] [rbp+2CCh]
  __int64 v181; // [rsp+3D0h] [rbp+2D0h]
  int v182; // [rsp+3D8h] [rbp+2D8h]
  int v183; // [rsp+3DCh] [rbp+2DCh]
  __int64 v184; // [rsp+3E0h] [rbp+2E0h]
  int v185; // [rsp+3E8h] [rbp+2E8h]
  int v186; // [rsp+3ECh] [rbp+2ECh]

  v62 = 2;
  a43 = 0LL;
  v65 = &v62;
  v67 = a5;
  v69 = &a6;
  v71 = a7;
  a42 = 0LL;
  v72 = 2 * a6;
  v74 = &a8;
  v76 = &v63;
  v78 = &a10;
  v80 = &a11;
  v82 = &a12;
  v84 = &a13;
  v86 = &a14;
  v88 = &a15;
  v90 = &a16;
  v92 = &a17;
  v94 = &a18;
  v96 = &a19;
  v98 = &a20;
  v100 = &a21;
  v102 = &a22;
  v104 = &a23;
  v106 = &a24;
  v108 = &a25;
  v110 = &a26;
  v112 = &a27;
  v63 = 0;
  v66 = 4LL;
  v68 = 16LL;
  v70 = 4LL;
  v73 = 0;
  v75 = 4LL;
  v77 = 4LL;
  v79 = 8LL;
  v81 = 8LL;
  v83 = 8LL;
  v85 = 8LL;
  v87 = 8LL;
  v89 = 8LL;
  v91 = 8LL;
  v93 = 8LL;
  v95 = 8LL;
  v97 = 8LL;
  v99 = 8LL;
  v101 = 8LL;
  v103 = 8LL;
  v105 = 8LL;
  v107 = 8LL;
  v109 = 8LL;
  v111 = 8LL;
  v113 = 8LL;
  v114 = &a28;
  v116 = &a29;
  v118 = &a30;
  v120 = &a31;
  v122 = &a32;
  v124 = &a33;
  v126 = &a34;
  v128 = &a35;
  v130 = &a36;
  v132 = &a37;
  v134 = &a38;
  v136 = &a39;
  v138 = &a40;
  v140 = &a41;
  v142 = &a42;
  v144 = &a43;
  v146 = &a44;
  v148 = &a45;
  v150 = &a46;
  v152 = &a47;
  v154 = &a48;
  v156 = &a49;
  v158 = &a50;
  v160 = &a51;
  v162 = &a52;
  v164 = &a53;
  v166 = &a54;
  v115 = 8LL;
  v117 = 8LL;
  v119 = 8LL;
  v121 = 8LL;
  v123 = 4LL;
  v125 = 8LL;
  v127 = 8LL;
  v129 = 8LL;
  v131 = 8LL;
  v133 = 8LL;
  v135 = 8LL;
  v137 = 8LL;
  v139 = 8LL;
  v141 = 8LL;
  v143 = 8LL;
  v145 = 8LL;
  v147 = 8LL;
  v149 = 8LL;
  v151 = 8LL;
  v153 = 8LL;
  v155 = 8LL;
  v157 = 8LL;
  v159 = 8LL;
  v161 = 8LL;
  v163 = 8LL;
  v165 = 8LL;
  v167 = 1LL;
  v168 = &a55;
  v170 = &a56;
  v172 = a57;
  v175 = a58;
  v178 = a59;
  v179 = 8 * a55;
  v181 = a60;
  v182 = 8 * a56;
  v184 = a61;
  v185 = 2 * a54;
  v169 = 1LL;
  v171 = 1LL;
  v173 = 8 * a54;
  v174 = 0;
  v176 = v173;
  v177 = 0;
  v180 = 0;
  v183 = 0;
  v186 = 0;
  return McGenEventWrite(
           (PMCGEN_TRACE_CONTEXT)v173,
           &NTFS_IO_LATENCY_SUMMARY,
           0LL,
           0x3Bu,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
