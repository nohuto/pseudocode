/*
 * XREFs of ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013185C
 * Callers:
 *     ?GetProperty@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180035D80 (-GetProperty@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180035F20 (-GetProperty@CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180043210 (-GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F85A0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180111550 (-GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801116D0 (-GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180111A30 (-GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180131178 (-CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETH.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180131274 (-CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHOD.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180131370 (-CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013146C (-CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180131568 (-CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHO.c)
 *     ?CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180131664 (-CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHO.c)
 *     ?CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180131760 (-CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODD.c)
 */

__int64 __fastcall SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(_OWORD *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _OWORD *v4; // rdx
  __int64 v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  int v14; // eax
  unsigned int v15; // edi
  _OWORD *v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  int v26; // eax
  _OWORD *v28; // rcx
  _OWORD *v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  int v38; // eax
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  _OWORD *v46; // rcx
  _OWORD *v47; // rax
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  int v56; // eax
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  _OWORD *v64; // rcx
  _OWORD *v65; // rax
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  int v74; // eax
  _OWORD *v75; // rcx
  _OWORD *v76; // rax
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  __int128 v83; // xmm1
  __int128 v84; // xmm0
  int v85; // eax
  _OWORD *v86; // rcx
  _OWORD *v87; // rax
  __int128 v88; // xmm1
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  __int128 v93; // xmm0
  __int128 v94; // xmm1
  __int128 v95; // xmm0
  int v96; // eax
  _OWORD *v97; // rcx
  _OWORD *v98; // rax
  __int128 v99; // xmm1
  __int128 v100; // xmm0
  __int128 v101; // xmm1
  __int128 v102; // xmm0
  __int128 v103; // xmm1
  __int128 v104; // xmm0
  __int128 v105; // xmm1
  __int128 v106; // xmm0
  int v107; // eax
  _OWORD v109[122]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v110[888]; // [rsp+7D0h] [rbp+6D0h] BYREF
  WCHAR String1[532]; // [rsp+B48h] [rbp+A48h] BYREF

  v2 = 15LL;
  v4 = v110;
  v5 = 15LL;
  do
  {
    v6 = a1[1];
    *v4 = *a1;
    v7 = a1[2];
    v4[1] = v6;
    v8 = a1[3];
    v4[2] = v7;
    v9 = a1[4];
    v4[3] = v8;
    v10 = a1[5];
    v4[4] = v9;
    v11 = a1[6];
    v4[5] = v10;
    v12 = a1[7];
    a1 += 8;
    v4[6] = v11;
    v4 += 8;
    *(v4 - 1) = v12;
    --v5;
  }
  while ( v5 );
  v13 = *a1;
  v14 = *((_DWORD *)a1 + 4);
  *a2 = 0LL;
  *v4 = v13;
  *((_DWORD *)v4 + 4) = v14;
  v15 = -2147024809;
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
         -1,
         1) == 2 )
  {
    v16 = v109;
    v17 = v110;
    do
    {
      v18 = v17[1];
      *v16 = *v17;
      v19 = v17[2];
      v16[1] = v18;
      v20 = v17[3];
      v16[2] = v19;
      v21 = v17[4];
      v16[3] = v20;
      v22 = v17[5];
      v16[4] = v21;
      v23 = v17[6];
      v16[5] = v22;
      v24 = v17[7];
      v17 += 8;
      v16[6] = v23;
      v16 += 8;
      *(v16 - 1) = v24;
      --v2;
    }
    while ( v2 );
    v25 = *v17;
    v26 = *((_DWORD *)v17 + 4);
    *v16 = v25;
    *((_DWORD *)v16 + 4) = v26;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::CreateInstance(v109, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
         -1,
         1) == 2 )
  {
    v28 = v109;
    v29 = v110;
    do
    {
      v30 = v29[1];
      *v28 = *v29;
      v31 = v29[2];
      v28[1] = v30;
      v32 = v29[3];
      v28[2] = v31;
      v33 = v29[4];
      v28[3] = v32;
      v34 = v29[5];
      v28[4] = v33;
      v35 = v29[6];
      v28[5] = v34;
      v36 = v29[7];
      v29 += 8;
      v28[6] = v35;
      v28 += 8;
      *(v28 - 1) = v36;
      --v2;
    }
    while ( v2 );
LABEL_10:
    v37 = *v29;
    v38 = *((_DWORD *)v29 + 4);
    *v28 = v37;
    *((_DWORD *)v28 + 4) = v38;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::CreateInstance(v109, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
         -1,
         1) == 2 )
  {
    v28 = v109;
    v29 = v110;
    do
    {
      v39 = v29[1];
      *v28 = *v29;
      v40 = v29[2];
      v28[1] = v39;
      v41 = v29[3];
      v28[2] = v40;
      v42 = v29[4];
      v28[3] = v41;
      v43 = v29[5];
      v28[4] = v42;
      v44 = v29[6];
      v28[5] = v43;
      v45 = v29[7];
      v29 += 8;
      v28[6] = v44;
      v28 += 8;
      *(v28 - 1) = v45;
      --v2;
    }
    while ( v2 );
    goto LABEL_10;
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
         -1,
         1) == 2 )
  {
    v46 = v109;
    v47 = v110;
    do
    {
      v48 = v47[1];
      *v46 = *v47;
      v49 = v47[2];
      v46[1] = v48;
      v50 = v47[3];
      v46[2] = v49;
      v51 = v47[4];
      v46[3] = v50;
      v52 = v47[5];
      v46[4] = v51;
      v53 = v47[6];
      v46[5] = v52;
      v54 = v47[7];
      v47 += 8;
      v46[6] = v53;
      v46 += 8;
      *(v46 - 1) = v54;
      --v2;
    }
    while ( v2 );
LABEL_18:
    v55 = *v47;
    v56 = *((_DWORD *)v47 + 4);
    *v46 = v55;
    *((_DWORD *)v46 + 4) = v56;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::CreateInstance(v109, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0804:{6C026B84-553F-4636-902F-DA7E9B94AE60}{41352E78-3CC7-4DB3-B193-243408AB36F7}",
         -1,
         1) == 2 )
  {
    v46 = v109;
    v47 = v110;
    do
    {
      v57 = v47[1];
      *v46 = *v47;
      v58 = v47[2];
      v46[1] = v57;
      v59 = v47[3];
      v46[2] = v58;
      v60 = v47[4];
      v46[3] = v59;
      v61 = v47[5];
      v46[4] = v60;
      v62 = v47[6];
      v46[5] = v61;
      v63 = v47[7];
      v47 += 8;
      v46[6] = v62;
      v46 += 8;
      *(v46 - 1) = v63;
      --v2;
    }
    while ( v2 );
    goto LABEL_18;
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
         -1,
         1) == 2 )
  {
    v64 = v109;
    v65 = v110;
    do
    {
      v66 = v65[1];
      *v64 = *v65;
      v67 = v65[2];
      v64[1] = v66;
      v68 = v65[3];
      v64[2] = v67;
      v69 = v65[4];
      v64[3] = v68;
      v70 = v65[5];
      v64[4] = v69;
      v71 = v65[6];
      v64[5] = v70;
      v72 = v65[7];
      v65 += 8;
      v64[6] = v71;
      v64 += 8;
      *(v64 - 1) = v72;
      --v2;
    }
    while ( v2 );
    v73 = *v65;
    v74 = *((_DWORD *)v65 + 4);
    *v64 = v73;
    *((_DWORD *)v64 + 4) = v74;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::CreateInstance(v109, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}",
         -1,
         1) == 2 )
  {
    v75 = v109;
    v76 = v110;
    do
    {
      v77 = v76[1];
      *v75 = *v76;
      v78 = v76[2];
      v75[1] = v77;
      v79 = v76[3];
      v75[2] = v78;
      v80 = v76[4];
      v75[3] = v79;
      v81 = v76[5];
      v75[4] = v80;
      v82 = v76[6];
      v75[5] = v81;
      v83 = v76[7];
      v76 += 8;
      v75[6] = v82;
      v75 += 8;
      *(v75 - 1) = v83;
      --v2;
    }
    while ( v2 );
    v84 = *v76;
    v85 = *((_DWORD *)v76 + 4);
    *v75 = v84;
    *((_DWORD *)v75 + 4) = v85;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance(v109, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{6024B45F-5C54-11D4-B921-0080C882687E}",
         -1,
         1) == 2 )
  {
    v86 = v109;
    v87 = v110;
    do
    {
      v88 = v87[1];
      *v86 = *v87;
      v89 = v87[2];
      v86[1] = v88;
      v90 = v87[3];
      v86[2] = v89;
      v91 = v87[4];
      v86[3] = v90;
      v92 = v87[5];
      v86[4] = v91;
      v93 = v87[6];
      v86[5] = v92;
      v94 = v87[7];
      v87 += 8;
      v86[6] = v93;
      v86 += 8;
      *(v86 - 1) = v94;
      --v2;
    }
    while ( v2 );
    v95 = *v87;
    v96 = *((_DWORD *)v87 + 4);
    *v86 = v95;
    *((_DWORD *)v86 + 4) = v96;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::CreateInstance(v109, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
         -1,
         1) == 2 )
  {
    v97 = v109;
    v98 = v110;
    do
    {
      v99 = v98[1];
      *v97 = *v98;
      v100 = v98[2];
      v97[1] = v99;
      v101 = v98[3];
      v97[2] = v100;
      v102 = v98[4];
      v97[3] = v101;
      v103 = v98[5];
      v97[4] = v102;
      v104 = v98[6];
      v97[5] = v103;
      v105 = v98[7];
      v98 += 8;
      v97[6] = v104;
      v97 += 8;
      *(v97 - 1) = v105;
      --v2;
    }
    while ( v2 );
    v106 = *v98;
    v107 = *((_DWORD *)v98 + 4);
    *v97 = v106;
    *((_DWORD *)v97 + 4) = v107;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::CreateInstance(v109, a2);
  }
  return v15;
}
