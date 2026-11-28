/*
 * XREFs of ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180132024
 * Callers:
 *     ?DoGetValueAsyncWork@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180134EE0 (-DoGetValueAsyncWork@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x180078264 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008E678 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0UDPEngine@CHX_MTF_DS@@QEAA@II@Z @ 0x1801235C0 (--0UDPEngine@CHX_MTF_DS@@QEAA@II@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x18012369C (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAXXZ @ 0x1801249E4 (-_Tidy@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180151B34 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::DoGetValue(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *this)
{
  unsigned __int16 *v1; // rax
  CHX_MTF_DS::UDPEngine *v2; // rbx
  HRESULT v3; // eax
  unsigned __int32 v4; // edi
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  char *v15; // r9
  unsigned __int16 v16; // r8
  unsigned __int16 *v17; // rax
  unsigned __int16 **v18; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v20; // r8
  unsigned int v21; // edi
  int v22; // eax
  unsigned __int16 **v23; // r8
  unsigned int v24; // edi
  int v25; // eax
  unsigned int v26; // edi
  const struct CHX_MTF_DS::UDPEntry *v27; // rdi
  struct CHX_MTF_DS::UDPEntry *v28; // r15
  unsigned __int16 *v29; // r12
  unsigned __int16 *v30; // r13
  unsigned __int16 **v31; // rax
  int v32; // eax
  unsigned int v33; // esi
  __int64 v34; // rcx
  unsigned __int16 *v35; // rax
  unsigned int v36; // esi
  __int64 v37; // rax
  __int64 v38; // rdx
  unsigned __int16 *v39; // rcx
  __int64 v40; // rax
  char *v41; // r9
  unsigned __int16 v42; // r8
  unsigned __int16 *v43; // rax
  unsigned __int16 **v44; // r8
  int v45; // eax
  unsigned int v46; // esi
  __int64 v47; // rcx
  unsigned __int16 *v48; // rax
  unsigned int v49; // esi
  __int64 v50; // rax
  __int64 v51; // rdx
  unsigned __int16 *v52; // rcx
  __int64 v53; // rax
  char *v54; // r9
  unsigned __int16 v55; // r8
  unsigned __int16 *v56; // rax
  int v57; // eax
  unsigned int v58; // esi
  __int64 v59; // rcx
  unsigned __int16 *v60; // rax
  unsigned int v61; // esi
  __int64 v62; // rax
  __int64 v63; // rdx
  unsigned __int16 *v64; // rcx
  __int64 v65; // rax
  char *v66; // r9
  unsigned __int16 v67; // r8
  unsigned __int16 *v68; // rax
  unsigned __int16 **v69; // r8
  int v70; // eax
  unsigned int v71; // esi
  __int64 v72; // rcx
  unsigned __int16 *v73; // rax
  unsigned int v74; // esi
  __int64 v75; // rax
  __int64 v76; // rdx
  unsigned __int16 *v77; // rcx
  __int64 v78; // rax
  char *v79; // r9
  unsigned __int16 v80; // r8
  unsigned __int16 *v81; // rax
  int v82; // eax
  unsigned int v83; // esi
  __int64 v84; // rcx
  unsigned __int16 *v85; // rax
  unsigned int v86; // esi
  __int64 v87; // rax
  __int64 v88; // rdx
  unsigned __int16 *v89; // rcx
  __int64 v90; // rax
  char *v91; // r9
  unsigned __int16 v92; // r8
  unsigned __int16 *v93; // rax
  unsigned __int16 **v94; // r8
  int v95; // eax
  unsigned int v96; // esi
  unsigned __int16 **v97; // rax
  unsigned __int16 **v98; // rax
  PWSTR ppszPath; // [rsp+20h] [rbp-598h] BYREF
  __int64 v100; // [rsp+28h] [rbp-590h]
  __int64 v101; // [rsp+30h] [rbp-588h]
  struct CHX_MTF_DS::UDPEntry *v102[2]; // [rsp+38h] [rbp-580h] BYREF
  __int64 v103; // [rsp+48h] [rbp-570h]
  unsigned __int16 *v104; // [rsp+50h] [rbp-568h] BYREF
  unsigned __int16 *v105; // [rsp+58h] [rbp-560h] BYREF
  unsigned __int16 *v106; // [rsp+60h] [rbp-558h] BYREF
  SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *v107; // [rsp+68h] [rbp-550h]
  unsigned __int16 **v108; // [rsp+70h] [rbp-548h] BYREF
  unsigned __int16 **v109; // [rsp+78h] [rbp-540h]
  unsigned __int16 **v110; // [rsp+80h] [rbp-538h]
  unsigned __int16 *v111; // [rsp+88h] [rbp-530h]
  __int64 v112; // [rsp+90h] [rbp-528h]
  __int64 v113; // [rsp+98h] [rbp-520h]
  CHX_MTF_DS::UDPEngine *v114; // [rsp+A0h] [rbp-518h]
  unsigned __int16 *v115[3]; // [rsp+B0h] [rbp-508h] BYREF
  unsigned __int64 v116; // [rsp+C8h] [rbp-4F0h]
  unsigned __int16 *v117[3]; // [rsp+F0h] [rbp-4C8h] BYREF
  unsigned __int64 v118; // [rsp+108h] [rbp-4B0h]
  unsigned __int16 *v119[3]; // [rsp+130h] [rbp-488h] BYREF
  unsigned __int64 v120; // [rsp+148h] [rbp-470h]
  KNOWNFOLDERID rfid; // [rsp+150h] [rbp-468h] BYREF
  unsigned __int16 v122[264]; // [rsp+160h] [rbp-458h] BYREF
  unsigned __int16 Src[264]; // [rsp+370h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+0h]

  v113 = -2LL;
  v107 = this;
  v1 = (unsigned __int16 *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v104 = v1;
  if ( v1 )
    v2 = CHX_MTF_DS::UDPEngine::UDPEngine((CHX_MTF_DS::UDPEngine *)v1);
  else
    v2 = 0LL;
  v114 = v2;
  memset_0(Src, 0, 0x208uLL);
  ppszPath = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  rfid = FOLDERID_Windows;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v100 = -1LL;
  v101 = -1LL;
  v3 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = StringCchCatW(Src, 260LL, (size_t *)ppszPath);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = 260LL;
      v9 = Src;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      v10 = -2147024809;
      if ( v8 )
      {
        v10 = 0;
        v11 = 260 - v8;
      }
      else
      {
        v11 = 0LL;
      }
      if ( !v8 )
        goto LABEL_165;
      v12 = 260 - v11;
      v13 = &Src[v11];
      if ( v11 != 260 )
      {
        v14 = 2147483646LL;
        v15 = (char *)((char *)L"\\InputMethod\\CHS\\ChsPinyinUDP.lex" - (char *)v13);
        do
        {
          if ( !v14 )
            break;
          v16 = *(_WORD *)&v15[(_QWORD)v13];
          if ( !v16 )
            break;
          *v13++ = v16;
          --v14;
          --v12;
        }
        while ( v12 );
      }
      v17 = v13 - 1;
      if ( v12 )
        v17 = v13;
      *v17 = 0;
      v10 = -2147024774;
      if ( v12 )
      {
        std::wstring::wstring(v119, Src);
        CHX_MTF_DS::UDPEngine::LoadUDPLexicon((__int64)v2, (__int64)v119, 0);
        std::wstring::_Tidy((void **)v119, 1, 0LL);
        *(_OWORD *)v102 = 0LL;
        v103 = 0LL;
        (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, struct CHX_MTF_DS::UDPEntry **))(*(_QWORD *)v2 + 80LL))(
          v2,
          v102);
        v104 = 0LL;
        v105 = 0LL;
        v106 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPAbbrevDescription",
                               &v104,
                               v18);
        v21 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          v22 = SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPositionDescription",
                  &v105,
                  v20);
          v24 = v22;
          if ( v22 >= 0 )
          {
            v25 = SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPhraseDescription",
                    &v106,
                    v23);
            v26 = v25;
            if ( v25 >= 0 )
            {
              v27 = v102[0];
              v28 = v102[1];
              v29 = v105;
              v30 = v106;
              while ( v27 != v28 )
              {
                CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v115, v27);
                v108 = 0LL;
                v109 = 0LL;
                v110 = 0LL;
                v111 = 0LL;
                v112 = 0LL;
                memset_0(v122, 0, 0x208uLL);
                std::to_wstring(v119);
                v31 = v119;
                if ( v120 >= 8 )
                  v31 = (unsigned __int16 **)v119[0];
                v110 = v31;
                v32 = StringCchCatW(v122, 260LL, (size_t *)v104);
                v33 = v32;
                if ( v32 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6149LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v32);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v33;
                }
                v34 = 260LL;
                v35 = v122;
                do
                {
                  if ( !*v35 )
                    break;
                  ++v35;
                  --v34;
                }
                while ( v34 );
                v36 = -2147024809;
                if ( v34 )
                {
                  v36 = 0;
                  v37 = 260 - v34;
                }
                else
                {
                  v37 = 0LL;
                }
                if ( !v34 )
                  goto LABEL_159;
                v38 = 260 - v37;
                v39 = &v122[v37];
                if ( v37 != 260 )
                {
                  v40 = 2147483646LL;
                  v41 = (char *)((char *)L": " - (char *)v39);
                  do
                  {
                    if ( !v40 )
                      break;
                    v42 = *(_WORD *)&v41[(_QWORD)v39];
                    if ( !v42 )
                      break;
                    *v39++ = v42;
                    --v40;
                    --v38;
                  }
                  while ( v38 );
                }
                v43 = v39 - 1;
                if ( v38 )
                  v43 = v39;
                *v43 = 0;
                v36 = -2147024774;
                if ( !v38 )
                {
LABEL_159:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6150LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)v36);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v36;
                }
                v44 = v115;
                if ( v116 >= 8 )
                  v44 = (unsigned __int16 **)v115[0];
                v45 = StringCchCatW(v122, 260LL, (size_t *)v44);
                v46 = v45;
                if ( v45 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6151LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v45);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v46;
                }
                v47 = 260LL;
                v48 = v122;
                do
                {
                  if ( !*v48 )
                    break;
                  ++v48;
                  --v47;
                }
                while ( v47 );
                v49 = -2147024809;
                if ( v47 )
                {
                  v49 = 0;
                  v50 = 260 - v47;
                }
                else
                {
                  v50 = 0LL;
                }
                if ( !v47 )
                  goto LABEL_156;
                v51 = 260 - v50;
                v52 = &v122[v50];
                if ( v50 != 260 )
                {
                  v53 = 2147483646LL;
                  v54 = (char *)((char *)L"    " - (char *)v52);
                  do
                  {
                    if ( !v53 )
                      break;
                    v55 = *(_WORD *)&v54[(_QWORD)v52];
                    if ( !v55 )
                      break;
                    *v52++ = v55;
                    --v53;
                    --v51;
                  }
                  while ( v51 );
                }
                v56 = v52 - 1;
                if ( v51 )
                  v56 = v52;
                *v56 = 0;
                v49 = -2147024774;
                if ( !v51 )
                {
LABEL_156:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6152LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)v49);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v49;
                }
                v57 = StringCchCatW(v122, 260LL, (size_t *)v29);
                v58 = v57;
                if ( v57 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6153LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v57);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v58;
                }
                v59 = 260LL;
                v60 = v122;
                do
                {
                  if ( !*v60 )
                    break;
                  ++v60;
                  --v59;
                }
                while ( v59 );
                v61 = -2147024809;
                if ( v59 )
                {
                  v61 = 0;
                  v62 = 260 - v59;
                }
                else
                {
                  v62 = 0LL;
                }
                if ( !v59 )
                  goto LABEL_153;
                v63 = 260 - v62;
                v64 = &v122[v62];
                if ( v62 != 260 )
                {
                  v65 = 2147483646LL;
                  v66 = (char *)((char *)L": " - (char *)v64);
                  do
                  {
                    if ( !v65 )
                      break;
                    v67 = *(_WORD *)&v66[(_QWORD)v64];
                    if ( !v67 )
                      break;
                    *v64++ = v67;
                    --v65;
                    --v63;
                  }
                  while ( v63 );
                }
                v68 = v64 - 1;
                if ( v63 )
                  v68 = v64;
                *v68 = 0;
                v61 = -2147024774;
                if ( !v63 )
                {
LABEL_153:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6154LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)v61);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v61;
                }
                v69 = v119;
                if ( v120 >= 8 )
                  v69 = (unsigned __int16 **)v119[0];
                v70 = StringCchCatW(v122, 260LL, (size_t *)v69);
                v71 = v70;
                if ( v70 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6155LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v70);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v71;
                }
                v72 = 260LL;
                v73 = v122;
                do
                {
                  if ( !*v73 )
                    break;
                  ++v73;
                  --v72;
                }
                while ( v72 );
                v74 = -2147024809;
                if ( v72 )
                {
                  v74 = 0;
                  v75 = 260 - v72;
                }
                else
                {
                  v75 = 0LL;
                }
                if ( !v72 )
                  goto LABEL_150;
                v76 = 260 - v75;
                v77 = &v122[v75];
                if ( v75 != 260 )
                {
                  v78 = 2147483646LL;
                  v79 = (char *)((char *)L"    " - (char *)v77);
                  do
                  {
                    if ( !v78 )
                      break;
                    v80 = *(_WORD *)&v79[(_QWORD)v77];
                    if ( !v80 )
                      break;
                    *v77++ = v80;
                    --v78;
                    --v76;
                  }
                  while ( v76 );
                }
                v81 = v77 - 1;
                if ( v76 )
                  v81 = v77;
                *v81 = 0;
                v74 = -2147024774;
                if ( !v76 )
                {
LABEL_150:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6156LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)v74);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v74;
                }
                v82 = StringCchCatW(v122, 260LL, (size_t *)v30);
                v83 = v82;
                if ( v82 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6157LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v82);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v83;
                }
                v84 = 260LL;
                v85 = v122;
                do
                {
                  if ( !*v85 )
                    break;
                  ++v85;
                  --v84;
                }
                while ( v84 );
                v86 = -2147024809;
                if ( v84 )
                {
                  v86 = 0;
                  v87 = 260 - v84;
                }
                else
                {
                  v87 = 0LL;
                }
                if ( !v84 )
                  goto LABEL_147;
                v88 = 260 - v87;
                v89 = &v122[v87];
                if ( v87 != 260 )
                {
                  v90 = 2147483646LL;
                  v91 = (char *)((char *)L": " - (char *)v89);
                  do
                  {
                    if ( !v90 )
                      break;
                    v92 = *(_WORD *)&v91[(_QWORD)v89];
                    if ( !v92 )
                      break;
                    *v89++ = v92;
                    --v90;
                    --v88;
                  }
                  while ( v88 );
                }
                v93 = v89 - 1;
                if ( v88 )
                  v93 = v89;
                *v93 = 0;
                v86 = -2147024774;
                if ( !v88 )
                {
LABEL_147:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6158LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)v86);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v86;
                }
                v94 = v117;
                if ( v118 >= 8 )
                  v94 = (unsigned __int16 **)v117[0];
                v95 = StringCchCatW(v122, 260LL, (size_t *)v94);
                v96 = v95;
                if ( v95 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    6159LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v95);
                  std::wstring::_Tidy((void **)v119, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                  std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v2 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
                  return v96;
                }
                v111 = v122;
                v97 = v115;
                if ( v116 >= 8 )
                  v97 = (unsigned __int16 **)v115[0];
                v108 = v97;
                v98 = v117;
                if ( v118 >= 8 )
                  v98 = (unsigned __int16 **)v117[0];
                v109 = v98;
                (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *, unsigned __int16 ***))(*(_QWORD *)v107 + 304LL))(
                  v107,
                  &v108);
                std::wstring::_Tidy((void **)v119, 1, 0LL);
                SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115);
                v27 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v27 + 120);
              }
              std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              if ( v2 )
                (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                6142LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)(unsigned int)v25);
              std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
              return v26;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              6141LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)(unsigned int)v22);
            std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
            return v24;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            6140LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)ResourceStringById);
          std::vector<CHX_MTF_DS::UDPEntry>::_Tidy((__int64)v102);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
          return v21;
        }
      }
      else
      {
LABEL_165:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6132LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)v10);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v2 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
        return v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6131LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v2 )
        (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6130LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v2 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v2)(v2, 1LL);
    return v4;
  }
}
