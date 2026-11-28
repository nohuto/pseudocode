/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18007C070
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18007C070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     _lambda_b1b8a04f50b4e3e6564c9abd33d48d56_::operator() @ 0x18007C5C4 (_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_--operator().c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x18007C7A0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x18007C8B0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007F970 (std--_Func_impl_std--_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std_ea_18007F970.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEBG@Z @ 0x18007BAF4 (-FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEBG@Z.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18007BB78 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV-$vector@V-$basic_st.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18007C070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180097A14 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180097F1C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180102154 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        WCHAR *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  char v3; // bl
  LPCWCH *InputProfile; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  char *v12; // r14
  __int64 v13; // r10
  char **v14; // r11
  __int64 v15; // rax
  char **v16; // rdx
  unsigned __int64 v17; // r8
  const wchar_t *v18; // rcx
  char **v19; // rax
  int InputProfileTagFromLanguageTag; // ebx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r10
  __int64 v23; // rdx
  __int64 v24; // rdi
  char **v25; // r11
  __int64 v26; // rax
  char **v27; // rdx
  unsigned __int64 v28; // r8
  const wchar_t *v29; // rcx
  char **v30; // rax
  char **v31; // rcx
  bool v32; // r9
  const char *v33; // rax
  InputProfileMobileDataHelper *v34; // rcx
  const char *v35; // rax
  void *Src[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v37; // [rsp+40h] [rbp-40h]
  __int64 v38; // [rsp+48h] [rbp-38h]
  char *v39[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v40; // [rsp+60h] [rbp-20h]
  unsigned __int64 v41; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v38 = -2LL;
  v3 = (char)a3;
  InputProfile = InputProfileMobileDataHelper::FindInputProfile(this, a2);
  if ( InputProfile )
  {
    *(_DWORD *)a2 = *((unsigned __int16 *)InputProfile + 4)
                  + ((*((unsigned __int8 *)InputProfile + 11) + 16 * *((unsigned __int8 *)InputProfile + 10)) << 16);
    return 0LL;
  }
  else if ( v3 )
  {
    std::wstring::wstring(v39, this);
    v8 = std::char_traits<unsigned short>::length(L"-k0-windows-");
    v9 = v8;
    v10 = v41;
    v11 = v40;
    v12 = v39[0];
    if ( v8 )
    {
      if ( v40 && v8 <= v40 )
      {
        v13 = v40 - v8 + 1;
        v14 = v39;
        if ( v41 >= 8 )
          v14 = (char **)v39[0];
        while ( 1 )
        {
          if ( v13 )
          {
            v15 = v13;
            v16 = v14;
            while ( *(_WORD *)v16 != 45 )
            {
              v16 = (char **)((char *)v16 + 2);
              if ( !--v15 )
                goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            v16 = 0LL;
          }
          if ( !v16 )
            break;
          v17 = v9;
          v18 = L"-k0-windows-";
          if ( !v9 )
          {
LABEL_18:
            v19 = v39;
            if ( v41 >= 8 )
              v19 = (char **)v39[0];
            if ( ((char *)v16 - (char *)v19) >> 1 != -1 )
              goto LABEL_23;
            break;
          }
          while ( *(const wchar_t *)((char *)v18 + (char *)v16 - (char *)L"-k0-windows-") == *v18 )
          {
            ++v18;
            if ( !--v17 )
              goto LABEL_18;
          }
          v13 += -1 - (((char *)v16 - (char *)v14) >> 1);
          v14 = (char **)((char *)v16 + 2);
        }
      }
      InputProfileTagFromLanguageTag = -2147023728;
    }
    else
    {
LABEL_23:
      v21 = std::char_traits<unsigned short>::length(L"-t-");
      v22 = v21;
      if ( v21 )
      {
        if ( v11 && v21 <= v11 )
        {
          v24 = v11 - v21 + 1;
          v25 = v39;
          if ( v10 >= 8 )
            v25 = (char **)v12;
          while ( 1 )
          {
            if ( v24 )
            {
              v26 = v24;
              v27 = v25;
              while ( *(_WORD *)v27 != 45 )
              {
                v27 = (char **)((char *)v27 + 2);
                if ( !--v26 )
                  goto LABEL_33;
              }
            }
            else
            {
LABEL_33:
              v27 = 0LL;
            }
            if ( !v27 )
              break;
            v28 = v22;
            v29 = L"-t-";
            if ( !v22 )
            {
LABEL_38:
              v30 = v39;
              if ( v10 >= 8 )
                v30 = (char **)v12;
              v23 = ((char *)v27 - (char *)v30) >> 1;
              goto LABEL_43;
            }
            while ( *(const wchar_t *)((char *)v29 + (char *)v27 - (char *)L"-t-") == *v29 )
            {
              ++v29;
              if ( !--v28 )
                goto LABEL_38;
            }
            v24 += -1 - (((char *)v27 - (char *)v25) >> 1);
            v25 = (char **)((char *)v27 + 2);
          }
        }
        v23 = -1LL;
      }
      else
      {
        v23 = 0LL;
      }
LABEL_43:
      std::wstring::erase(v39, v23);
      *(_OWORD *)Src = 0LL;
      v37 = 0LL;
      v31 = v39;
      if ( v41 >= 8 )
        v31 = (char **)v39[0];
      InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(v31, Src);
      if ( InputProfileTagFromLanguageTag >= 0 )
      {
        v34 = (InputProfileMobileDataHelper *)Src[0];
        if ( Src[0] == Src[1] )
        {
          v35 = (const char *)v39;
          if ( v41 >= 8 )
            v35 = v39[0];
          InputProfileTagFromLanguageTag = -2147023728;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xF9,
            (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
            (const char *)0x80070490LL,
            (int)"LangTag : %ws",
            v35);
        }
        else
        {
          if ( *((_QWORD *)Src[0] + 3) >= 8uLL )
            v34 = *(InputProfileMobileDataHelper **)Src[0];
          InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
                                             v34,
                                             a2,
                                             0LL,
                                             v32);
        }
      }
      else
      {
        v33 = (const char *)v39;
        if ( v41 >= 8 )
          v33 = v39[0];
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xF6,
          (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
          (const char *)(unsigned int)InputProfileTagFromLanguageTag,
          (int)"LangTag : %ws",
          v33);
      }
      std::vector<std::wstring const>::_Tidy(Src);
    }
    std::wstring::~wstring((void **)v39);
    return (unsigned int)InputProfileTagFromLanguageTag;
  }
  else
  {
    return 2147943568LL;
  }
}
