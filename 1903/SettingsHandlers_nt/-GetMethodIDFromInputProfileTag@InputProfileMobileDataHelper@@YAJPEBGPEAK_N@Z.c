/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180094F6C
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180094F6C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     _lambda_b1b8a04f50b4e3e6564c9abd33d48d56_::operator() @ 0x1800954FC (_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_--operator().c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x1800956F0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180095800 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180098AE0 (std--_Func_impl_std--_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std_ea_180098AE0.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_0c302abaa9cf3022229844965799ed3f___ @ 0x1800948A4 (std--_Lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___InputProfileMobil.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180094AB4 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV-$vector@V-$basic_st.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180094F6C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x1800B1594 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B1A9C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800CC4D0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18011D274 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        WCHAR *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  char v3; // si
  LPCWCH *v6; // rax
  LPCWCH *v7; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  void **v14; // rsi
  __int64 v15; // rax
  void **v16; // rdx
  unsigned __int64 v17; // r10
  const wchar_t *v18; // rax
  wchar_t v19; // cx
  int v20; // eax
  void **v21; // rax
  __int64 v22; // rdx
  int InputProfileTagFromLanguageTag; // ebx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r11
  __int64 v26; // rdx
  __int64 v27; // rbx
  void **v28; // rdi
  __int64 v29; // rax
  void **v30; // rdx
  unsigned __int64 v31; // r10
  const wchar_t *v32; // rax
  wchar_t v33; // cx
  int v34; // eax
  void **v35; // rax
  void **v36; // rcx
  bool v37; // r9
  __int64 v38; // rdx
  InputProfileMobileDataHelper *v39; // rcx
  void **v40; // rax
  LPCWCH lpString2[4]; // [rsp+30h] [rbp-50h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v43; // [rsp+60h] [rbp-20h]
  unsigned __int64 v44; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  lpString2[3] = (LPCWCH)-2LL;
  v3 = (char)a3;
  *(_OWORD *)&lpString2[1] = 0LL;
  lpString2[0] = this;
  v6 = std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_0c302abaa9cf3022229844965799ed3f___(
         (LPCWCH *)&off_180256CA0,
         (__int64)&ThemeAppModelWrapper::c_themeCatalogId,
         lpString2);
  v7 = v6;
  if ( v6 == (LPCWCH *)&ThemeAppModelWrapper::c_themeCatalogId || CompareStringOrdinal(*v6, -1, this, -1, 0) != 2 )
    v7 = 0LL;
  if ( !v7 )
  {
    if ( !v3 )
      return 2147943568LL;
    std::wstring::wstring(Src, this);
    v9 = std::char_traits<unsigned short>::length(L"-k0-windows-");
    v10 = v9;
    v11 = v44;
    v12 = v43;
    if ( v9 )
    {
      if ( v43 && v9 <= v43 )
      {
        v13 = v43 - v9 + 1;
        v14 = Src;
        if ( v44 >= 8 )
          v14 = (void **)Src[0];
        while ( 1 )
        {
          if ( v13 )
          {
            v15 = v13;
            v16 = v14;
            while ( *(_WORD *)v16 != 45 )
            {
              v16 = (void **)((char *)v16 + 2);
              if ( !--v15 )
                goto LABEL_16;
            }
          }
          else
          {
LABEL_16:
            v16 = 0LL;
          }
          if ( !v16 )
            break;
          v17 = v10;
          v18 = L"-k0-windows-";
          if ( v10 )
          {
            while ( 1 )
            {
              v19 = *(const wchar_t *)((char *)v18 + (char *)v16 - (char *)L"-k0-windows-");
              if ( v19 != *v18 )
                break;
              ++v18;
              if ( !--v17 )
                goto LABEL_21;
            }
            v20 = v19 < *v18 ? -1 : 1;
          }
          else
          {
LABEL_21:
            v20 = 0;
          }
          if ( !v20 )
          {
            v21 = Src;
            if ( v44 >= 8 )
              v21 = (void **)Src[0];
            v22 = ((char *)v16 - (char *)v21) >> 1;
            goto LABEL_29;
          }
          v13 += -1 - (((char *)v16 - (char *)v14) >> 1);
          v14 = (void **)((char *)v16 + 2);
        }
      }
      v22 = -1LL;
LABEL_29:
      if ( v22 == -1 )
      {
        InputProfileTagFromLanguageTag = -2147023728;
LABEL_67:
        std::wstring::~wstring(Src);
        return (unsigned int)InputProfileTagFromLanguageTag;
      }
    }
    v24 = std::char_traits<unsigned short>::length(L"-t-");
    v25 = v24;
    if ( v24 )
    {
      if ( v12 && v24 <= v12 )
      {
        v27 = v12 - v24 + 1;
        v28 = Src;
        if ( v11 >= 8 )
          v28 = (void **)Src[0];
        while ( 1 )
        {
          if ( v27 )
          {
            v29 = v27;
            v30 = v28;
            while ( *(_WORD *)v30 != 45 )
            {
              v30 = (void **)((char *)v30 + 2);
              if ( !--v29 )
                goto LABEL_41;
            }
          }
          else
          {
LABEL_41:
            v30 = 0LL;
          }
          if ( !v30 )
            break;
          v31 = v25;
          v32 = L"-t-";
          if ( v25 )
          {
            while ( 1 )
            {
              v33 = *(const wchar_t *)((char *)v32 + (char *)v30 - (char *)L"-t-");
              if ( v33 != *v32 )
                break;
              ++v32;
              if ( !--v31 )
                goto LABEL_46;
            }
            v34 = v33 < *v32 ? -1 : 1;
          }
          else
          {
LABEL_46:
            v34 = 0;
          }
          if ( !v34 )
          {
            v35 = Src;
            if ( v11 >= 8 )
              v35 = (void **)Src[0];
            v26 = ((char *)v30 - (char *)v35) >> 1;
            goto LABEL_54;
          }
          v27 += -1 - (((char *)v30 - (char *)v28) >> 1);
          v28 = (void **)((char *)v30 + 2);
        }
      }
      v26 = -1LL;
    }
    else
    {
      v26 = 0LL;
    }
LABEL_54:
    std::wstring::erase(Src, v26);
    memset(lpString2, 0, 24);
    v36 = Src;
    if ( v44 >= 8 )
      v36 = (void **)Src[0];
    InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(
                                       v36,
                                       (__int64)lpString2);
    if ( InputProfileTagFromLanguageTag >= 0 )
    {
      v39 = (InputProfileMobileDataHelper *)lpString2[0];
      if ( lpString2[0] != lpString2[1] )
      {
        if ( *((_QWORD *)lpString2[0] + 3) >= 8uLL )
          v39 = *(InputProfileMobileDataHelper **)lpString2[0];
        InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v39, a2, 0LL, v37);
        goto LABEL_66;
      }
      InputProfileTagFromLanguageTag = -2147023728;
      v38 = 249LL;
    }
    else
    {
      v38 = 246LL;
    }
    v40 = Src;
    if ( v44 >= 8 )
      v40 = (void **)Src[0];
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v38,
      (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
      (const char *)(unsigned int)InputProfileTagFromLanguageTag,
      (int)"LangTag : %ws",
      (const char *)v40);
LABEL_66:
    std::vector<std::wstring>::_Tidy(lpString2);
    goto LABEL_67;
  }
  *(_DWORD *)a2 = *((unsigned __int16 *)v7 + 4)
                + ((*((unsigned __int8 *)v7 + 11) + 16 * *((unsigned __int8 *)v7 + 10)) << 16);
  return 0LL;
}
