/*
 * XREFs of ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18015AF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800977E0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800FAA14 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SetNewCharacterBasedOnPhraseKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_NewCharacterBasedOnPhraseKey@@@Z @ 0x18015802C (-SetNewCharacterBasedOnPhraseKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_NewCharacterBasedOnPhras.c)
 *     ?SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x18015819C (-SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180159DDC (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18015A4CC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x18015A52C (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18015A5A8 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x18015A604 (-_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015A6A0 (-_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18015AAF0 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18015D4A8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 *     ?_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ @ 0x18015D6B4 (-_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x180170AE8 (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCHSPinyinIMEData::_Initialize(CCHSPinyinIMEData *this)
{
  int SubKeyForAppContainer; // eax
  unsigned int v3; // ebx
  int v4; // eax
  HKEY v5; // rbx
  const unsigned __int16 *v6; // rdx
  __int16 v7; // ax
  __int16 v8; // cx
  bool v9; // al
  bool v10; // cl
  bool v11; // zf
  bool v12; // al
  bool v13; // cl
  int BoolValueInHKEY; // eax
  bool v15; // dl
  int DWORDValueInHKEY; // r8d
  unsigned int v17; // ecx
  unsigned int v18; // edx
  int v19; // eax
  int v20; // eax
  bool v21; // dl
  int v22; // r8d
  unsigned int v23; // ecx
  unsigned int v24; // edx
  int v25; // eax
  __int64 v26; // rax
  int v27; // eax
  bool v28; // dl
  int v29; // eax
  bool v30; // dl
  __int64 v31; // rdx
  int v32; // ecx
  unsigned __int64 i; // rsi
  unsigned __int64 v34; // rsi
  __int64 v35; // r14
  bool v37[4]; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v38; // [rsp+2Ch] [rbp-55h] BYREF
  unsigned __int64 p_si128; // [rsp+30h] [rbp-51h] BYREF
  HKEY v40; // [rsp+38h] [rbp-49h] BYREF
  HKEY hkey[2]; // [rsp+40h] [rbp-41h] BYREF
  __m128i si128; // [rsp+50h] [rbp-31h] BYREF
  void *v43[4]; // [rsp+60h] [rbp-21h] BYREF
  __m128i v44; // [rsp+80h] [rbp-1h]
  void *v45[2]; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v46; // [rsp+A0h] [rbp+1Fh]
  __int64 v47; // [rsp+A8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 16843009;
  *((_DWORD *)this + 20) = 16842752;
  *((_DWORD *)this + 22) = 896;
  *((_BYTE *)this + 84) = 0;
  *((_QWORD *)this + 12) = 22LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 1;
  *((_DWORD *)this + 35) = 0;
  *((_QWORD *)this + 18) = 65793LL;
  *((_DWORD *)this + 40) = 16842753;
  *((_DWORD *)this + 38) = 16843008;
  *((_DWORD *)this + 39) = 16843009;
  *((_BYTE *)this + 164) = 1;
  *((_DWORD *)this + 102) = 0;
  CCHSIMEDataBase::_Initialize(this);
  hkey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hkey,
    0LL);
  SubKeyForAppContainer = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", hkey);
  v3 = SubKeyForAppContainer;
  if ( SubKeyForAppContainer >= 0 )
  {
    v40 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &v40,
      0LL);
    v4 = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1", &v40);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3990LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)v4);
LABEL_157:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v40);
      goto LABEL_158;
    }
    v5 = hkey[0];
    if ( _GetBoolValueInHKEY(hkey[0], (const WCHAR *)L"Enable Double Pinyin", v37) >= 0 )
      *((_DWORD *)this + 18) = v37[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Auto Correction", v37) >= 0 )
      *((_BYTE *)this + 76) = v37[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableSuperAbbreviatedPinyin", v37) >= 0 )
      *((_BYTE *)this + 77) = v37[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Expand Double Pinyin", v37) >= 0 )
      *((_BYTE *)this + 78) = v37[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"HalfWidthInputModeByDefault", v37) >= 0 )
      *((_BYTE *)this + 79) = v37[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"UseEnglishPunctuationsInChineseInputMode", v37) >= 0 )
      *((_BYTE *)this + 80) = v37[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableSmartFuzzyPinyin", v37) >= 0 )
      *((_BYTE *)this + 82) = v37[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Fuzzy Input", v37) >= 0 )
      *((_BYTE *)this + 81) = v37[0];
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"Fuzzy Pair Setting", &v38) >= 0 )
      *((_DWORD *)this + 22) = v38;
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableDomainType", v37) >= 0 )
      *((_BYTE *)this + 83) = v37[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableExtraDomainType", v37) >= 0 )
      *((_BYTE *)this + 84) = v37[0];
    if ( _GetQWORDValueInHKEY(v5, v6, &p_si128) >= 0 )
      *((_QWORD *)this + 12) = p_si128;
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"English Switch Key", &v38) >= 0 )
    {
      if ( v38 )
      {
        if ( v38 == 1 )
        {
          *((_DWORD *)this + 26) = 1;
        }
        else if ( v38 == 2 )
        {
          *((_DWORD *)this + 26) = 2;
        }
      }
      else
      {
        *((_DWORD *)this + 26) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"EnableFullHalfWidthSwitchKey", &v38) >= 0 )
    {
      if ( v38 == 1 )
      {
        *((_DWORD *)this + 27) = 1;
      }
      else if ( !v38 )
      {
        *((_DWORD *)this + 27) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"EnableChineseEnglishPunctuationSwitch", &v38) >= 0 )
    {
      if ( v38 == 1 )
      {
        *((_DWORD *)this + 28) = 1;
      }
      else if ( !v38 )
      {
        *((_DWORD *)this + 28) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v40, (const WCHAR *)L"CustomizedPagingKey", &v38) < 0 )
    {
      *((_DWORD *)this + 29) = 0;
      v8 = 0;
    }
    else
    {
      v7 = v38;
      *((_DWORD *)this + 29) = v38;
      v8 = v7;
    }
    v9 = (v8 & 0xF00) == 0;
    if ( *((_DWORD *)this + 30) == 1 )
      v9 = 1;
    isCHSPinyinIME_HotKeys_MinusEqual_Used = v9;
    v10 = (v8 & 0xF) == 0;
    if ( *((_DWORD *)this + 30) == 2 )
      v10 = 1;
    isCHSPinyinIME_HotKeys_SquareBracket_Used = v10;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v43[3] = (void *)7;
    v43[2] = 0LL;
    LOWORD(v43[0]) = 0;
    p_si128 = (unsigned __int64)&si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      (_DWORD **)&p_si128);
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"Character input based on a phrase", &v38) >= 0 )
    {
      if ( v38 == 1 )
      {
        *((_DWORD *)this + 30) = 1;
        v11 = (*((_DWORD *)this + 29) & 0xF00) == 0;
        if ( (*((_DWORD *)this + 29) & 0xF00) != 0 )
        {
LABEL_62:
          v12 = v11;
          if ( *((_DWORD *)this + 30) == 1 )
            v12 = 1;
          isCHSPinyinIME_HotKeys_MinusEqual_Used = v12;
          v13 = (*((_BYTE *)this + 116) & 0xF) == 0;
          if ( *((_DWORD *)this + 30) == 2 )
            v13 = 1;
          isCHSPinyinIME_HotKeys_SquareBracket_Used = v13;
          v44 = _mm_load_si128((const __m128i *)&_xmm);
          v47 = 7LL;
          v46 = 0LL;
          LOWORD(v45[0]) = 0;
          si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v44, 4)), _mm_cvtsi128_si32(v44));
          si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v44, 8));
          std::wstring::assign(v43, v45);
          std::wstring::_Tidy(v45, 1, 0LL);
          p_si128 = (unsigned __int64)&si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            (_DWORD **)&p_si128);
          BoolValueInHKEY = _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableSimplifiedTraditionalOutputSwitch", v37);
          v15 = 1;
          if ( BoolValueInHKEY >= 0 )
            v15 = v37[0];
          *((_BYTE *)this + 124) = v15;
          CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
          v44 = _mm_load_si128((const __m128i *)&_xmm);
          v47 = 7LL;
          v46 = 0LL;
          LOWORD(v45[0]) = 0;
          si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v44, 4)), _mm_cvtsi128_si32(v44));
          si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v44, 8));
          std::wstring::assign(v43, v45);
          std::wstring::_Tidy(v45, 1, 0LL);
          p_si128 = (unsigned __int64)&si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            (_DWORD **)&p_si128);
          DWORDValueInHKEY = _GetDWORDValueInHKEY(v5, (const WCHAR *)L"SimplifiedTraditionalOutputSwitchKey", &v38);
          if ( DWORDValueInHKEY < 0 )
          {
            v19 = 4;
            goto LABEL_82;
          }
          v17 = v38;
          v18 = v38 - 65;
          if ( v38 - 65 <= 1 )
            goto LABEL_76;
          v18 = v38 - 68;
          if ( v38 - 68 <= 0x11 )
          {
            v17 = v38 - 66;
LABEL_74:
            v38 = v17;
            goto LABEL_78;
          }
          if ( v38 == 87 )
          {
            v17 = 20;
            goto LABEL_74;
          }
          if ( v38 - 89 > 1 )
          {
            DWORDValueInHKEY = -2147418113;
          }
          else
          {
LABEL_76:
            v17 = v18;
            v38 = v18;
          }
LABEL_78:
          v19 = 4;
          if ( DWORDValueInHKEY >= 0 )
            v19 = v17;
LABEL_82:
          *((_DWORD *)this + 32) = v19;
          CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
          v44 = _mm_load_si128((const __m128i *)&_xmm);
          v47 = 7LL;
          v46 = 0LL;
          LOWORD(v45[0]) = 0;
          si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v44, 4)), _mm_cvtsi128_si32(v44));
          si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v44, 8));
          std::wstring::assign(v43, v45);
          std::wstring::_Tidy(v45, 1, 0LL);
          p_si128 = (unsigned __int64)&si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            (_DWORD **)&p_si128);
          v20 = _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableOpenEmoticonSymbolView", v37);
          v21 = 1;
          if ( v20 >= 0 )
            v21 = v37[0];
          *((_BYTE *)this + 132) = v21;
          CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
          v44 = _mm_load_si128((const __m128i *)&_xmm);
          v47 = 7LL;
          v46 = 0LL;
          LOWORD(v45[0]) = 0;
          si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v44, 4)), _mm_cvtsi128_si32(v44));
          si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v44, 8));
          std::wstring::assign(v43, v45);
          std::wstring::_Tidy(v45, 1, 0LL);
          p_si128 = (unsigned __int64)&si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            (_DWORD **)&p_si128);
          v22 = _GetDWORDValueInHKEY(v5, (const WCHAR *)L"OpenEmoticonSymbolViewKey", &v38);
          if ( v22 < 0 )
          {
            *((_DWORD *)this + 34) = 1;
LABEL_98:
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            if ( *((_BYTE *)this + 132) && *((_BYTE *)this + 124) && *((_DWORD *)this + 32) == *((_DWORD *)this + 34) )
            {
              v26 = 0LL;
              if ( (_DWORD)uCHSPinyinIME_HotKeys_Alphabet )
              {
                do
                  ++v26;
                while ( *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + v26) );
              }
              CCHSPinyinIMEData::SetOpenEmoticonSymbolViewKey(this, v26);
            }
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            v44 = _mm_load_si128((const __m128i *)&_xmm);
            v47 = 7LL;
            v46 = 0LL;
            LOWORD(v45[0]) = 0;
            si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v44, 4)), _mm_cvtsi128_si32(v44));
            si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v44, 8));
            std::wstring::assign(v43, v45);
            std::wstring::_Tidy(v45, 1, 0LL);
            p_si128 = (unsigned __int64)&si128;
            SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
              (__int64)&g_CHSPinyinIMELogicSingleton,
              (_DWORD **)&p_si128);
            if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"Output CharSet", &v38) >= 0 )
            {
              if ( v38 )
              {
                if ( v38 == 1 )
                  *((_DWORD *)this + 35) = 1;
              }
              else
              {
                *((_DWORD *)this + 35) = 0;
              }
            }
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Dynamic Candidate Ranking", v37) >= 0 )
              *((_BYTE *)this + 144) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable self-learning", v37) >= 0 )
              *((_BYTE *)this + 145) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableSmartSelfLearning", v37) >= 0 )
              *((_BYTE *)this + 146) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Dynamic Candidate Ranking Backup", v37) >= 0 )
              *((_BYTE *)this + 163) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable self-learning Backup", v37) >= 0 )
              *((_BYTE *)this + 162) = v37[0];
            *((_BYTE *)this + 161) = 1;
            if ( (int)_GetBoolValueInSubKey(
                        L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                        (const WCHAR *)L"Enable Cloud Candidate",
                        v37) >= 0 )
            {
              *((_BYTE *)this + 148) = 1;
              *((_BYTE *)this + 149) = v37[0];
            }
            if ( (int)_GetBoolValueInSubKey(
                        L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\CHS",
                        (const WCHAR *)L"EnableLiveSticker",
                        v37) >= 0 )
            {
              *((_BYTE *)this + 151) = 1;
              *((_BYTE *)this + 152) = v37[0];
            }
            v27 = _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableLiveSticker", v37);
            v28 = 1;
            if ( v27 >= 0 )
              v28 = v37[0];
            *((_BYTE *)this + 150) = v28;
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable EUDP", v37) >= 0 )
              *((_BYTE *)this + 164) = v37[0];
            v29 = _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Cloud Candidate", v37);
            v30 = 0;
            if ( v29 >= 0 )
              v30 = v37[0];
            *((_BYTE *)this + 147) = v30;
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableHap", v37) >= 0 )
              *((_BYTE *)this + 153) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Hot And Popular Word Search", v37) >= 0 )
              *((_BYTE *)this + 154) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Pinyin Intelligent Punctuation Adjustment", v37) >= 0 )
              *((_BYTE *)this + 155) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable NumPad Input", v37) >= 0 )
              *((_BYTE *)this + 156) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnablePeopleName", v37) >= 0 )
              *((_BYTE *)this + 157) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnablePeopleNameTip", v37) >= 0 )
              *((_BYTE *)this + 158) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableUMode", v37) >= 0 )
              *((_BYTE *)this + 159) = v37[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableVMode", v37) >= 0 )
              *((_BYTE *)this + 160) = v37[0];
            if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"DoublePinyinScheme", &v38) >= 0 )
            {
              if ( (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(
                                      v38,
                                      v31) )
              {
                *((_DWORD *)this + 102) = v32;
              }
              else if ( _SetDWORDValueInSubKey(
                          L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
                          L"DoublePinyinScheme",
                          0) >= 0 )
              {
                *((_DWORD *)this + 102) = 0;
              }
            }
            for ( i = 0LL; i < 0x280; i += 32LL )
              std::wstring::assign((char *)this + i + 416, (void *)&PreviousValue);
            std::wstring::assign((char *)this + 416, L"Microsoft double pinyin*0*o*iuvljhkzfgrwmdcxn;sqsbwyrdtvpoyv");
            std::wstring::assign((char *)this + 448, L"Intelligent ABC*0*o*evaljhkqfgrdwtzxcysrsbdcptmmnovm");
            std::wstring::assign((char *)this + 480, L"Sogou double pinyin*0*o*iuvljhkzfgrwmdcxn;sqsbwyrdtvpoyt");
            std::wstring::assign((char *)this + 512, L"Natural code*2*^*iuvljhkzfg^wmdcxnysqsbwyrdtvpovt");
            v34 = 10LL;
            v35 = 320LL;
            do
            {
              if ( (int)_GetStringValueInHKEY(
                          v5,
                          (LPCWSTR)off_18029F130[v34],
                          (CCHSPinyinIMEData *)((char *)this + v35 + 416)) < 0 )
                std::wstring::assign((char *)this + v35 + 416, (void *)&PreviousValue);
              ++v34;
              v35 += 32LL;
            }
            while ( v34 <= 19 );
            v3 = 0;
            std::wstring::_Tidy(v43, 1, 0LL);
            goto LABEL_157;
          }
          v23 = v38;
          v24 = v38 - 65;
          if ( v38 - 65 > 1 )
          {
            v24 = v38 - 68;
            if ( v38 - 68 <= 0x11 )
            {
              v23 = v38 - 66;
LABEL_90:
              v38 = v23;
LABEL_94:
              v25 = 1;
              if ( v22 >= 0 )
                v25 = v23;
              *((_DWORD *)this + 34) = v25;
              goto LABEL_98;
            }
            if ( v38 == 87 )
            {
              v23 = 20;
              goto LABEL_90;
            }
            if ( v38 - 89 > 1 )
            {
              v22 = -2147418113;
              goto LABEL_94;
            }
          }
          v23 = v24;
          v38 = v24;
          goto LABEL_94;
        }
        goto LABEL_59;
      }
      if ( v38 == 2 )
      {
        *((_DWORD *)this + 30) = 2;
        if ( (*((_BYTE *)this + 116) & 0xF) != 0 )
        {
LABEL_61:
          v11 = (*((_DWORD *)this + 29) & 0xF00) == 0;
          goto LABEL_62;
        }
LABEL_59:
        CCHSPinyinIMEData::SetNewCharacterBasedOnPhraseKey((__int64)this, 0);
        goto LABEL_61;
      }
    }
    *((_DWORD *)this + 30) = 0;
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3987LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    (const char *)(unsigned int)SubKeyForAppContainer);
LABEL_158:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(hkey);
  return v3;
}
