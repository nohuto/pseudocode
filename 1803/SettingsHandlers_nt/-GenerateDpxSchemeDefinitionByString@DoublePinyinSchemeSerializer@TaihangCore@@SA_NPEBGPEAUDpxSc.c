/*
 * XREFs of ?GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSchemeDefinition@2@@Z @ 0x18025614C
 * Callers:
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180156040 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x180170644 (-GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4C.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?GetValueFromArray@DoublePinyinSchemeSerializer@TaihangCore@@CAPEBGPEBGQEAY05$$CBG_K@Z @ 0x1802570F8 (-GetValueFromArray@DoublePinyinSchemeSerializer@TaihangCore@@CAPEBGPEBGQEAY05$$CBG_K@Z.c)
 */

char __fastcall TaihangCore::DoublePinyinSchemeSerializer::GenerateDpxSchemeDefinitionByString(
        wchar_t *Source,
        wchar_t *a2)
{
  wchar_t *v4; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 i; // rax
  wchar_t *v7; // rcx
  __int64 v8; // rdx
  _BYTE *v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  __int128 *v21; // rcx
  __int64 v22; // rdx
  __int128 *v23; // rax
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 *v34; // rcx
  __int64 v35; // rdx
  __int128 *v36; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  wchar_t *v45; // r8
  __int128 v46; // xmm1
  unsigned __int64 v47; // rax
  __int64 v48; // rax
  wchar_t *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  wchar_t v53; // cx
  wchar_t v54; // ax
  __int64 v55; // rax
  wchar_t *v56; // rbx
  unsigned __int64 v57; // r14
  _WORD *v58; // rsi
  wint_t v59; // r15
  wchar_t v60; // ax
  unsigned __int64 v61; // r14
  const wchar_t *v62; // rsi
  unsigned __int64 v63; // r8
  unsigned __int16 *v64; // rsi
  wchar_t *v65; // rdx
  int v66; // ecx
  int v67; // ecx
  unsigned __int64 v68; // r14
  int v69; // eax
  _DWORD *v70; // rsi
  wchar_t *v71; // rcx
  const unsigned __int16 *v72; // rax
  _DWORD *v73; // rsi
  wchar_t *v74; // rcx
  const unsigned __int16 *v75; // rax
  wchar_t *v76; // rsi
  wchar_t *v77; // rcx
  __int64 v78; // rax
  const unsigned __int16 *ValueFromArray; // rax
  _BYTE v80[24]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v81[36]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v82[36]; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v83[60]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v84[84]; // [rsp+BCh] [rbp-44h] BYREF
  _BYTE v85[24]; // [rsp+110h] [rbp+10h]
  _BYTE v86[24]; // [rsp+128h] [rbp+28h] BYREF
  int v87; // [rsp+140h] [rbp+40h]
  _BYTE v88[20]; // [rsp+144h] [rbp+44h] BYREF
  int v89; // [rsp+158h] [rbp+58h]
  _BYTE v90[20]; // [rsp+15Ch] [rbp+5Ch] BYREF
  _BYTE v91[12]; // [rsp+170h] [rbp+70h]
  _BYTE v92[12]; // [rsp+17Ch] [rbp+7Ch] BYREF
  _BYTE v93[24]; // [rsp+188h] [rbp+88h]
  int v94; // [rsp+1A0h] [rbp+A0h]
  _BYTE v95[20]; // [rsp+1A4h] [rbp+A4h] BYREF
  _BYTE v96[12]; // [rsp+1B8h] [rbp+B8h]
  _BYTE v97[12]; // [rsp+1C4h] [rbp+C4h] BYREF
  int v98; // [rsp+1D0h] [rbp+D0h]
  _BYTE v99[20]; // [rsp+1D4h] [rbp+D4h] BYREF
  int v100; // [rsp+1E8h] [rbp+E8h]
  _BYTE v101[20]; // [rsp+1ECh] [rbp+ECh] BYREF
  _BYTE v102[14]; // [rsp+200h] [rbp+100h]
  __int64 v103; // [rsp+20Eh] [rbp+10Eh]
  __int16 v104; // [rsp+216h] [rbp+116h]
  _BYTE v105[14]; // [rsp+218h] [rbp+118h]
  __int64 v106; // [rsp+226h] [rbp+126h]
  __int16 v107; // [rsp+22Eh] [rbp+12Eh]
  _BYTE v108[14]; // [rsp+230h] [rbp+130h]
  __int64 v109; // [rsp+23Eh] [rbp+13Eh]
  __int16 v110; // [rsp+246h] [rbp+146h]
  int v111; // [rsp+248h] [rbp+148h]
  wchar_t v112; // [rsp+24Ch] [rbp+14Ch]
  __int64 v113; // [rsp+24Eh] [rbp+14Eh]
  __int64 v114; // [rsp+256h] [rbp+156h]
  __int16 v115; // [rsp+25Eh] [rbp+15Eh]
  int v116; // [rsp+260h] [rbp+160h]
  wchar_t v117; // [rsp+264h] [rbp+164h]
  __int64 v118; // [rsp+266h] [rbp+166h]
  __int64 v119; // [rsp+26Eh] [rbp+16Eh]
  __int16 v120; // [rsp+276h] [rbp+176h]
  int v121; // [rsp+278h] [rbp+178h]
  wchar_t v122; // [rsp+27Ch] [rbp+17Ch]
  __int64 v123; // [rsp+27Eh] [rbp+17Eh]
  __int64 v124; // [rsp+286h] [rbp+186h]
  __int16 v125; // [rsp+28Eh] [rbp+18Eh]
  int v126; // [rsp+290h] [rbp+190h]
  wchar_t v127; // [rsp+294h] [rbp+194h]
  __int64 v128; // [rsp+296h] [rbp+196h]
  __int64 v129; // [rsp+29Eh] [rbp+19Eh]
  __int16 v130; // [rsp+2A6h] [rbp+1A6h]
  int v131; // [rsp+2A8h] [rbp+1A8h]
  __int64 v132; // [rsp+2ACh] [rbp+1ACh]
  __int16 v133; // [rsp+2B4h] [rbp+1B4h]
  __int64 v134; // [rsp+2B6h] [rbp+1B6h]
  __int16 v135; // [rsp+2BEh] [rbp+1BEh]
  int v136; // [rsp+2C0h] [rbp+1C0h]
  wchar_t v137; // [rsp+2C4h] [rbp+1C4h]
  __int64 v138; // [rsp+2C6h] [rbp+1C6h]
  __int64 v139; // [rsp+2CEh] [rbp+1CEh]
  __int16 v140; // [rsp+2D6h] [rbp+1D6h]
  int v141; // [rsp+2D8h] [rbp+1D8h]
  __int64 v142; // [rsp+2DCh] [rbp+1DCh]
  int v143; // [rsp+2E4h] [rbp+1E4h]
  __int64 v144; // [rsp+2E8h] [rbp+1E8h]
  int v145; // [rsp+2F0h] [rbp+1F0h]
  __int64 v146; // [rsp+2F4h] [rbp+1F4h]
  int v147; // [rsp+2FCh] [rbp+1FCh]
  __int64 v148; // [rsp+300h] [rbp+200h]
  int v149; // [rsp+308h] [rbp+208h]
  __int64 v150; // [rsp+30Ch] [rbp+20Ch]
  int v151; // [rsp+314h] [rbp+214h]
  __int64 v152; // [rsp+318h] [rbp+218h]
  int v153; // [rsp+320h] [rbp+220h]
  __int64 v154; // [rsp+324h] [rbp+224h]
  int v155; // [rsp+32Ch] [rbp+22Ch]
  __int64 v156; // [rsp+330h] [rbp+230h]
  int v157; // [rsp+338h] [rbp+238h]
  __int64 v158; // [rsp+33Ch] [rbp+23Ch]
  int v159; // [rsp+344h] [rbp+244h]
  __int64 v160; // [rsp+348h] [rbp+248h]
  wchar_t *Context; // [rsp+350h] [rbp+250h] BYREF
  wchar_t *Sourcea; // [rsp+358h] [rbp+258h] BYREF
  _WORD *v163; // [rsp+360h] [rbp+260h]
  wchar_t *v164; // [rsp+368h] [rbp+268h]
  wchar_t *Str; // [rsp+370h] [rbp+270h]
  wchar_t Destination[104]; // [rsp+380h] [rbp+280h] BYREF

  memset_0(Destination, 0, 0xC8uLL);
  wcscpy_s(Destination, 0x64uLL, Source);
  Context = 0LL;
  v4 = wcstok_s(Destination, L"*", &Context);
  memset_0(&Sourcea, 0, 0x20uLL);
  v5 = 0LL;
  if ( !v4 )
  {
LABEL_4:
    for ( i = 0LL; i < 4; ++i )
    {
      if ( !(&Sourcea)[i] )
        return 0;
    }
    *(_DWORD *)v80 = *(_DWORD *)L"b";
    *(_DWORD *)&v80[12] = *(_DWORD *)L"b";
    *(_QWORD *)&v80[16] = 0LL;
    *(_QWORD *)&v81[4] = 0LL;
    *(_QWORD *)&v81[16] = 0LL;
    *(_QWORD *)&v81[28] = 0LL;
    *(_QWORD *)&v82[4] = 0LL;
    *(_QWORD *)&v82[16] = 0LL;
    *(_QWORD *)&v82[28] = 0LL;
    *(_DWORD *)v83 = *(_DWORD *)L"g";
    *(_DWORD *)&v83[12] = *(_DWORD *)L"g";
    *(_QWORD *)&v83[16] = 0LL;
    *(_QWORD *)&v83[28] = 0LL;
    *(_QWORD *)&v83[40] = 0LL;
    *(_QWORD *)&v83[52] = 0LL;
    *(_QWORD *)&v84[4] = 0LL;
    *(_QWORD *)&v84[16] = 0LL;
    *(_QWORD *)&v84[28] = 0LL;
    *(_QWORD *)&v84[40] = 0LL;
    *(_QWORD *)&v84[52] = 0LL;
    *(_QWORD *)&v84[64] = 0LL;
    *(_QWORD *)&v84[76] = 0LL;
    *(_DWORD *)v85 = *(_DWORD *)L"n";
    *(_DWORD *)&v85[12] = *(_DWORD *)L"n";
    *(_QWORD *)&v85[16] = 0LL;
    *(_QWORD *)&v86[4] = 0LL;
    *(_QWORD *)&v86[16] = 0LL;
    *(_QWORD *)v88 = 0LL;
    *(_QWORD *)&v88[12] = 0LL;
    *(_QWORD *)v90 = 0LL;
    *(_QWORD *)&v90[12] = 0LL;
    *(_QWORD *)&v91[4] = 0LL;
    *(_QWORD *)&v92[4] = 0LL;
    *(_QWORD *)&v93[4] = 0LL;
    *(_QWORD *)&v93[16] = 0LL;
    *(_QWORD *)v95 = 0LL;
    *(_QWORD *)&v95[12] = 0LL;
    *(_QWORD *)&v96[4] = 0LL;
    *(_QWORD *)&v97[4] = 0LL;
    *(_QWORD *)&v80[4] = 0LL;
    *(_DWORD *)v81 = 99;
    *(_DWORD *)&v81[12] = 99;
    *(_DWORD *)&v81[24] = 100;
    *(_DWORD *)v82 = 100;
    *(_DWORD *)&v82[12] = 102;
    *(_DWORD *)&v82[24] = 102;
    *(_QWORD *)&v83[4] = 0LL;
    *(_DWORD *)&v83[24] = 104;
    *(_DWORD *)&v83[36] = 104;
    *(_DWORD *)&v83[48] = 106;
    *(_DWORD *)v84 = 106;
    *(_DWORD *)&v84[12] = 107;
    *(_DWORD *)&v84[24] = 107;
    *(_DWORD *)&v84[36] = 108;
    *(_DWORD *)&v84[48] = 108;
    *(_DWORD *)&v84[60] = 109;
    *(_DWORD *)&v84[72] = 109;
    *(_QWORD *)&v85[4] = 0LL;
    *(_DWORD *)v86 = 112;
    *(_DWORD *)&v86[12] = 112;
    v87 = 113;
    *(_DWORD *)&v88[8] = 113;
    v89 = 114;
    *(_DWORD *)&v90[8] = 114;
    *(_DWORD *)v91 = 115;
    *(_DWORD *)v92 = 115;
    *(_DWORD *)v93 = 116;
    *(_DWORD *)&v93[12] = 116;
    v94 = 119;
    *(_DWORD *)&v95[8] = 119;
    *(_DWORD *)v96 = 120;
    *(_DWORD *)v97 = 120;
    v98 = 121;
    *(_QWORD *)v99 = 0LL;
    v7 = a2;
    *(_QWORD *)&v99[12] = 0LL;
    v8 = 4LL;
    *(_QWORD *)v101 = 0LL;
    *(_QWORD *)&v101[12] = 0LL;
    *(_DWORD *)v102 = *(_DWORD *)L"ch";
    *(_WORD *)&v102[4] = aCh[2];
    *(_QWORD *)&v102[6] = 0LL;
    v103 = 0LL;
    v104 = 0;
    *(_DWORD *)v105 = *(_DWORD *)L"sh";
    *(_WORD *)&v105[4] = aSh[2];
    *(_QWORD *)&v105[6] = 0LL;
    v106 = 0LL;
    v107 = 0;
    *(_DWORD *)v108 = *(_DWORD *)L"zh";
    *(_WORD *)&v108[4] = aZh[2];
    *(_QWORD *)&v108[6] = 0LL;
    v109 = 0LL;
    v110 = 0;
    v9 = v80;
    *(_DWORD *)&v99[8] = 121;
    v100 = 122;
    *(_DWORD *)&v101[8] = 122;
    do
    {
      v7 += 64;
      v10 = *(_OWORD *)v9;
      v11 = *((_OWORD *)v9 + 1);
      v9 += 128;
      *((_OWORD *)v7 - 8) = v10;
      v12 = *((_OWORD *)v9 - 6);
      *((_OWORD *)v7 - 7) = v11;
      v13 = *((_OWORD *)v9 - 5);
      *((_OWORD *)v7 - 6) = v12;
      v14 = *((_OWORD *)v9 - 4);
      *((_OWORD *)v7 - 5) = v13;
      v15 = *((_OWORD *)v9 - 3);
      *((_OWORD *)v7 - 4) = v14;
      v16 = *((_OWORD *)v9 - 2);
      *((_OWORD *)v7 - 3) = v15;
      v17 = *((_OWORD *)v9 - 1);
      *((_OWORD *)v7 - 2) = v16;
      *((_OWORD *)v7 - 1) = v17;
      --v8;
    }
    while ( v8 );
    v18 = *(_OWORD *)v9;
    v19 = *((_OWORD *)v9 + 1);
    v20 = *((_QWORD *)v9 + 4);
    *(_OWORD *)v7 = v18;
    *(_WORD *)v82 = 0;
    *((_OWORD *)v7 + 1) = v19;
    *((_QWORD *)v7 + 4) = v20;
    *(_DWORD *)v80 = *(_DWORD *)L"ai";
    memset(&v80[4], 0, 20);
    *(_DWORD *)v81 = *(_DWORD *)L"an";
    memset(&v81[4], 0, 20);
    *(_QWORD *)&v81[24] = *(_QWORD *)L"ang";
    *(_DWORD *)&v81[32] = 0;
    *(_QWORD *)&v82[2] = 0LL;
    *(_WORD *)&v82[10] = 0;
    *(_DWORD *)&v82[12] = *(_DWORD *)L"ao";
    memset(&v82[16], 0, 20);
    *(_DWORD *)v83 = *(_DWORD *)L"ei";
    memset(&v83[4], 0, 20);
    *(_DWORD *)&v83[24] = *(_DWORD *)L"en";
    memset(&v83[28], 0, 20);
    *(_QWORD *)&v83[48] = *(_QWORD *)L"eng";
    *(_DWORD *)&v83[56] = 0;
    *(_QWORD *)&v84[2] = 0LL;
    *(_WORD *)&v84[10] = 0;
    *(_DWORD *)&v84[12] = *(_DWORD *)L"er";
    memset(&v84[16], 0, 20);
    *(_DWORD *)&v84[36] = *(_DWORD *)L"ia";
    memset(&v84[40], 0, 20);
    *(_QWORD *)&v84[60] = *(_QWORD *)L"ian";
    memset(&v84[68], 0, 16);
    *(_WORD *)v84 = 0;
    *(_WORD *)&v85[8] = aIang[4];
    *(_DWORD *)&v85[10] = 0;
    *(_QWORD *)&v85[14] = 0LL;
    *(_WORD *)&v85[22] = 0;
    *(_QWORD *)v86 = *(_QWORD *)L"iao";
    memset(&v86[8], 0, 16);
    v87 = *(_DWORD *)L"ie";
    memset(v88, 0, sizeof(v88));
    v89 = *(_DWORD *)L"in";
    memset(v90, 0, sizeof(v90));
    *(_QWORD *)v91 = *(_QWORD *)L"ing";
    *(_DWORD *)&v91[8] = 0;
    *(_WORD *)&v93[8] = aIong[4];
    *(_DWORD *)&v93[10] = 0;
    *(_QWORD *)&v93[14] = 0LL;
    *(_WORD *)&v93[22] = 0;
    v94 = *(_DWORD *)L"iu";
    memset(v95, 0, sizeof(v95));
    *(_QWORD *)v96 = *(_QWORD *)L"ong";
    *(_DWORD *)&v96[8] = 0;
    v98 = *(_DWORD *)L"ou";
    memset(v99, 0, sizeof(v99));
    v100 = *(_DWORD *)L"ua";
    memset(v101, 0, sizeof(v101));
    *(_QWORD *)v85 = *(_QWORD *)L"iang";
    *(_QWORD *)v102 = *(_QWORD *)L"uai";
    memset(v92, 0, sizeof(v92));
    *(_QWORD *)v93 = *(_QWORD *)L"iong";
    memset(v97, 0, sizeof(v97));
    *(_DWORD *)&v102[8] = 0;
    v103 = 0LL;
    v104 = 0;
    *(_QWORD *)v105 = *(_QWORD *)L"uan";
    *(_DWORD *)&v105[8] = 0;
    v106 = 0LL;
    v107 = 0;
    *(_WORD *)&v108[8] = aUang[4];
    *(_DWORD *)&v108[10] = 0;
    v109 = 0LL;
    v110 = 0;
    v113 = 0LL;
    v114 = 0LL;
    v115 = 0;
    v116 = *(_DWORD *)L"ui";
    v117 = aUi[2];
    v118 = 0LL;
    v119 = 0LL;
    v120 = 0;
    v121 = *(_DWORD *)L"un";
    v122 = aUn[2];
    v123 = 0LL;
    v124 = 0LL;
    v125 = 0;
    v126 = *(_DWORD *)L"uo";
    v127 = aUo[2];
    v128 = 0LL;
    v129 = 0LL;
    v130 = 0;
    v131 = *(_DWORD *)L"v";
    v132 = 0LL;
    v134 = 0LL;
    v135 = 0;
    v138 = 0LL;
    v139 = 0LL;
    v140 = 0;
    v141 = *(_DWORD *)L"a";
    v143 = *(_DWORD *)L"a";
    v144 = 0LL;
    v145 = *(_DWORD *)L"o";
    v147 = *(_DWORD *)L"o";
    v148 = 0LL;
    v112 = aUe[2];
    v137 = aUe[2];
    v149 = *(_DWORD *)L"e";
    v151 = *(_DWORD *)L"e";
    *(_WORD *)&v102[12] = 0;
    *(_WORD *)&v105[12] = 0;
    *(_QWORD *)v108 = *(_QWORD *)L"uang";
    v111 = *(_DWORD *)L"ue";
    v133 = 0;
    v136 = *(_DWORD *)L"ue";
    v142 = 0LL;
    v146 = 0LL;
    v150 = 0LL;
    v152 = 0LL;
    v21 = (__int128 *)v80;
    v154 = 0LL;
    v22 = 6LL;
    v156 = 0LL;
    v158 = 0LL;
    v160 = 0LL;
    v23 = (__int128 *)(a2 + 276);
    v153 = 105;
    v155 = 105;
    v157 = 117;
    v159 = 117;
    do
    {
      v23 += 8;
      v24 = *v21;
      v25 = v21[1];
      v21 += 8;
      *(v23 - 8) = v24;
      v26 = *(v21 - 6);
      *(v23 - 7) = v25;
      v27 = *(v21 - 5);
      *(v23 - 6) = v26;
      v28 = *(v21 - 4);
      *(v23 - 5) = v27;
      v29 = *(v21 - 3);
      *(v23 - 4) = v28;
      v30 = *(v21 - 2);
      *(v23 - 3) = v29;
      v31 = *(v21 - 1);
      *(v23 - 2) = v30;
      *(v23 - 1) = v31;
      --v22;
    }
    while ( v22 );
    v32 = v21[1];
    *v23 = *v21;
    v33 = v21[2];
    *(_WORD *)v81 = 0;
    v23[1] = v32;
    *(_WORD *)v83 = 0;
    v23[2] = v33;
    *(_QWORD *)v80 = 0LL;
    *(_DWORD *)&v80[8] = 0;
    *(_DWORD *)&v80[12] = *(_DWORD *)L"a";
    *(_QWORD *)&v80[16] = 0LL;
    *(_QWORD *)&v81[2] = 0LL;
    *(_WORD *)&v81[10] = 0;
    *(_DWORD *)&v81[12] = *(_DWORD *)L"ai";
    memset(&v81[16], 0, 20);
    *(_DWORD *)v82 = *(_DWORD *)L"an";
    memset(&v82[4], 0, 20);
    *(_QWORD *)&v82[24] = *(_QWORD *)L"ang";
    *(_DWORD *)&v82[32] = 0;
    *(_QWORD *)&v83[2] = 0LL;
    *(_WORD *)&v83[10] = 0;
    *(_DWORD *)&v83[12] = *(_DWORD *)L"ao";
    memset(&v83[16], 0, 20);
    *(_DWORD *)&v83[36] = *(_DWORD *)L"e";
    memset(&v83[40], 0, 20);
    *(_DWORD *)v84 = *(_DWORD *)L"ei";
    memset(&v84[4], 0, 20);
    *(_DWORD *)&v84[24] = *(_DWORD *)L"en";
    memset(&v84[28], 0, 20);
    *(_DWORD *)&v84[48] = *(_DWORD *)L"er";
    memset(&v84[52], 0, 20);
    *(_QWORD *)&v84[72] = *(_QWORD *)L"eng";
    *(_DWORD *)&v84[80] = 0;
    v34 = (__int128 *)v80;
    *(_QWORD *)&v85[2] = 0LL;
    v35 = 2LL;
    *(_WORD *)&v85[10] = 0;
    *(_DWORD *)&v85[12] = *(_DWORD *)L"o";
    *(_QWORD *)&v85[16] = 0LL;
    *(_DWORD *)&v86[12] = *(_DWORD *)L"ou";
    *(_WORD *)&v86[16] = aOu[2];
    *(_DWORD *)&v86[18] = 0;
    *(_WORD *)&v86[22] = 0;
    v36 = (__int128 *)(a2 + 684);
    *(_WORD *)v85 = 0;
    memset(v86, 0, 12);
    do
    {
      v36 += 8;
      v37 = *v34;
      v38 = v34[1];
      v34 += 8;
      *(v36 - 8) = v37;
      v39 = *(v34 - 6);
      *(v36 - 7) = v38;
      v40 = *(v34 - 5);
      *(v36 - 6) = v39;
      v41 = *(v34 - 4);
      *(v36 - 5) = v40;
      v42 = *(v34 - 3);
      *(v36 - 4) = v41;
      v43 = *(v34 - 2);
      *(v36 - 3) = v42;
      v44 = *(v34 - 1);
      *(v36 - 2) = v43;
      *(v36 - 1) = v44;
      --v35;
    }
    while ( v35 );
    v45 = Sourcea;
    v46 = v34[1];
    *v36 = *v34;
    v36[1] = v46;
    v47 = -1LL;
    do
      ++v47;
    while ( v45[v47] );
    if ( v47 > 0x20 )
      return 0;
    wcscpy_s(a2 + 828, 0x21uLL, v45);
    v48 = -1LL;
    do
      ++v48;
    while ( v163[v48] );
    if ( v48 != 1 )
      return 0;
    if ( (unsigned __int16)(*v163 - 48) > 2u )
      return 0;
    v49 = v164;
    *((_DWORD *)a2 + 431) = (unsigned __int16)*v163 - 48;
    v50 = -1LL;
    do
      ++v50;
    while ( v49[v50] );
    if ( v50 != 1 )
      return 0;
    v51 = 0LL;
    while ( *v49 != aAeiouv[v51] )
    {
      if ( (unsigned __int64)++v51 >= 8 )
        return 0;
    }
    v53 = *v49;
    v54 = 0;
    if ( v53 != 94 )
      v54 = v53;
    a2[864] = v54;
    v55 = -1LL;
    v56 = Str;
    do
      ++v55;
    while ( Str[v55] );
    if ( v55 != 32 )
      return 0;
    v57 = 0LL;
    v58 = a2 + 247;
    *((_BYTE *)a2 + 1722) = wcschr(Str, 0x3Bu) != 0LL;
    do
    {
      v59 = v56[v57];
      if ( iswlower(v59) || v59 == 59 || v59 == 94 )
      {
        v60 = v56[v57];
        if ( v57 >= 3 )
        {
          if ( v60 == 94 )
          {
            v65 = off_1802BFFD0[v57];
            v66 = *v65 - aEr[0];
            if ( !v66 )
            {
              v66 = v65[1] - aEr[1];
              if ( !v66 )
                v66 = v65[2] - aEr[2];
            }
            if ( v66 || *((_DWORD *)a2 + 431) != 2 )
              return 0;
          }
          else
          {
            *(v58 - 1) = v60;
            *v58 = 0;
          }
        }
        else
        {
          if ( v60 == 94 )
            return 0;
          *(v58 - 1) = v60;
          *v58 = 0;
        }
      }
      ++v57;
      v58 += 12;
    }
    while ( v57 < 0x20 );
    v61 = 0LL;
    v62 = a2 + 276;
    while ( wcsncmp(L"uo", v62, 6uLL) )
    {
      v61 += 2LL;
      v62 += 12;
      if ( v61 >= 0x44 )
      {
        v64 = 0LL;
        goto LABEL_54;
      }
    }
    v64 = (unsigned __int16 *)(v62 + 6);
LABEL_54:
    v67 = *v64 - aO[0];
    if ( !v67 )
      v67 = v64[1] - aO[1];
    v68 = 0LL;
    *((_BYTE *)a2 + 1723) = v67 == 0;
    v69 = *((_DWORD *)a2 + 431);
    if ( v69 )
    {
      if ( v69 != 1 )
      {
        v76 = a2 + 686;
        do
        {
          v77 = off_1802C00D0[v68];
          v78 = -1LL;
          do
            ++v78;
          while ( v77[v78] );
          if ( v78 == 2 )
          {
            wcscpy_s(v76 - 2, 6uLL, off_1802C00D0[v68]);
          }
          else
          {
            *(v76 - 2) = *v77;
            ValueFromArray = TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(v77, a2 + 276, v63);
            if ( !ValueFromArray )
              return 0;
            *(_DWORD *)(v76 - 1) = *ValueFromArray;
          }
          ++v68;
          v76 += 12;
        }
        while ( v68 < 12 );
LABEL_74:
        a2[866] = *v56;
        a2[867] = v56[1];
        a2[865] = v56[2];
        wcscpy_s(a2 + 868, 0x21uLL, v56);
        return 1;
      }
      v73 = a2 + 685;
      while ( 1 )
      {
        v74 = off_1802C00D0[v68];
        *((_WORD *)v73 - 1) = *v74;
        v75 = TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(v74, a2 + 276, v63);
        if ( !v75 )
          break;
        ++v68;
        *v73 = *v75;
        v73 += 6;
        if ( v68 >= 12 )
          goto LABEL_74;
      }
    }
    else
    {
      v70 = a2 + 685;
      while ( 1 )
      {
        v71 = off_1802C00D0[v68];
        *((_WORD *)v70 - 1) = a2[864];
        v72 = TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(v71, a2 + 276, v63);
        if ( !v72 )
          break;
        ++v68;
        *v70 = *v72;
        v70 += 6;
        if ( v68 >= 12 )
          goto LABEL_74;
      }
    }
    return 0;
  }
  while ( v5 < 4 )
  {
    (&Sourcea)[v5++] = v4;
    v4 = wcstok_s(0LL, L"*", &Context);
    if ( !v4 )
      goto LABEL_4;
  }
  return 0;
}
