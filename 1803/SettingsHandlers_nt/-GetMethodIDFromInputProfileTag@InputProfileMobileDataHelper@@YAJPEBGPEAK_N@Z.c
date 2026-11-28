/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180078B00
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180078B00 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     _lambda_b1b8a04f50b4e3e6564c9abd33d48d56_::operator() @ 0x180079188 (_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_--operator().c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x180079370 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180079480 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007B970 (std--_Func_impl_std--_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std_ea_18007B970.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_4abe600569673cfd9897a9d747a846f0___ @ 0x18007844C (std--_Lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const_____ptr64_InputProf.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180078668 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV-$vector@V-$basic_st.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180078B00 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180091914 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180091DC8 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        WCHAR *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  char v3; // si
  __int64 v5; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // r10
  void **v12; // r11
  __int64 v13; // rax
  void **v14; // rdx
  unsigned __int64 v15; // r8
  const wchar_t *v16; // rcx
  void **v17; // rax
  void **v18; // rdi
  unsigned int MethodIDFromInputProfileTag; // ebx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r11
  __int64 v22; // rdx
  __int64 v23; // rbx
  void **v24; // r10
  __int64 v25; // rax
  void **v26; // rdx
  unsigned __int64 v27; // r8
  const wchar_t *v28; // rcx
  void **v29; // rax
  void **v30; // rcx
  int InputProfileTagFromLanguageTag; // eax
  bool v32; // r9
  InputProfileMobileDataHelper *v33; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-60h]
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v36; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v37; // [rsp+48h] [rbp-38h]
  __int64 v38; // [rsp+50h] [rbp-30h]
  void *Src[2]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v40; // [rsp+68h] [rbp-18h]
  unsigned __int64 v41; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v38 = -2LL;
  v3 = (char)a3;
  v37 = a2;
  lpString2[1] = 0LL;
  v36 = 0LL;
  lpString2[0] = this;
  v5 = std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_4abe600569673cfd9897a9d747a846f0___(
         (__int64)&off_18029C710,
         (__int64)off_18029D640,
         lpString2);
  if ( (wchar_t **)v5 == off_18029D640 || CompareStringOrdinal(*(LPCWCH *)v5, -1, this, -1, 0) != 2 )
  {
    if ( v3 )
    {
      std::wstring::wstring(Src, this);
      v7 = std::char_traits<unsigned short>::length(L"-k0-windows-");
      v8 = v7;
      v9 = v41;
      v10 = v40;
      if ( v7 )
      {
        if ( v40 && v7 <= v40 )
        {
          v11 = v40 - v7 + 1;
          v12 = Src;
          if ( v41 >= 8 )
            v12 = (void **)Src[0];
          while ( 1 )
          {
            if ( v11 )
            {
              v13 = v11;
              v14 = v12;
              while ( *(_WORD *)v14 != 45 )
              {
                v14 = (void **)((char *)v14 + 2);
                if ( !--v13 )
                  goto LABEL_15;
              }
            }
            else
            {
LABEL_15:
              v14 = 0LL;
            }
            if ( !v14 )
              break;
            v15 = v8;
            v16 = L"-k0-windows-";
            if ( !v8 )
            {
LABEL_20:
              v17 = Src;
              v18 = (void **)Src[0];
              if ( v41 >= 8 )
                v17 = (void **)Src[0];
              if ( ((char *)v14 - (char *)v17) >> 1 != -1 )
                goto LABEL_26;
              break;
            }
            while ( *(const wchar_t *)((char *)v16 + (char *)v14 - (char *)L"-k0-windows-") == *v16 )
            {
              ++v16;
              if ( !--v15 )
                goto LABEL_20;
            }
            v11 += -1 - (((char *)v14 - (char *)v12) >> 1);
            v12 = (void **)((char *)v14 + 2);
          }
        }
        MethodIDFromInputProfileTag = -2147023728;
      }
      else
      {
        v18 = (void **)Src[0];
LABEL_26:
        v20 = std::char_traits<unsigned short>::length(L"-t-");
        v21 = v20;
        if ( v20 )
        {
          if ( v10 && v20 <= v10 )
          {
            v23 = v10 - v20 + 1;
            v24 = Src;
            if ( v9 >= 8 )
              v24 = v18;
            while ( 1 )
            {
              if ( v23 )
              {
                v25 = v23;
                v26 = v24;
                while ( *(_WORD *)v26 != 45 )
                {
                  v26 = (void **)((char *)v26 + 2);
                  if ( !--v25 )
                    goto LABEL_36;
                }
              }
              else
              {
LABEL_36:
                v26 = 0LL;
              }
              if ( !v26 )
                break;
              v27 = v21;
              v28 = L"-t-";
              if ( !v21 )
              {
LABEL_41:
                v29 = Src;
                if ( v9 >= 8 )
                  v29 = v18;
                v22 = ((char *)v26 - (char *)v29) >> 1;
                goto LABEL_46;
              }
              while ( *(const wchar_t *)((char *)v28 + (char *)v26 - (char *)L"-t-") == *v28 )
              {
                ++v28;
                if ( !--v27 )
                  goto LABEL_41;
              }
              v23 += -1 - (((char *)v26 - (char *)v24) >> 1);
              v24 = (void **)((char *)v26 + 2);
            }
          }
          v22 = -1LL;
        }
        else
        {
          v22 = 0LL;
        }
LABEL_46:
        std::wstring::erase(Src, v22);
        *(_OWORD *)lpString2 = 0LL;
        v36 = 0LL;
        v30 = Src;
        if ( v41 >= 8 )
          v30 = (void **)Src[0];
        InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(
                                           v30,
                                           (__int64)lpString2);
        MethodIDFromInputProfileTag = InputProfileTagFromLanguageTag;
        if ( InputProfileTagFromLanguageTag >= 0 )
        {
          v33 = (InputProfileMobileDataHelper *)lpString2[0];
          if ( lpString2[0] == lpString2[1] )
          {
            MethodIDFromInputProfileTag = -2147023728;
          }
          else
          {
            if ( *((_QWORD *)lpString2[0] + 3) >= 8uLL )
              v33 = *(InputProfileMobileDataHelper **)lpString2[0];
            MethodIDFromInputProfileTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
                                            v33,
                                            v37,
                                            0LL,
                                            v32);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF6,
            (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
            (const char *)(unsigned int)InputProfileTagFromLanguageTag,
            bIgnoreCase);
        }
        std::vector<std::wstring const>::_Tidy(lpString2);
      }
      std::wstring::~wstring(Src);
      return MethodIDFromInputProfileTag;
    }
    else
    {
      return 2147943568LL;
    }
  }
  else
  {
    *(_DWORD *)v37 = *(unsigned __int16 *)(v5 + 8)
                   + ((*(unsigned __int8 *)(v5 + 11) + 16 * *(unsigned __int8 *)(v5 + 10)) << 16);
    return 0LL;
  }
}
