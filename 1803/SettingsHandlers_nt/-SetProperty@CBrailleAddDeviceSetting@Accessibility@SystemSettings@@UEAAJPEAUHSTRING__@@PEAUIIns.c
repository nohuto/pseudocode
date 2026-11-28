/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A6CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800275DC (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180090E90 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18009178C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800A63BC (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800AA3B8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::SetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // r8
  __int64 v10; // rbx
  int v11; // eax
  WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v13; // r8
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  WCHAR *v18; // rax
  const unsigned __int16 *v19; // r8
  __int64 v20; // rbx
  int v21; // eax
  WCHAR *v22; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+30h] [rbp-40h] BYREF
  void *v27[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v26[1] = -2LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v25);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA988, v7) )
    {
      v10 = v25;
      WindowsDeleteString(0LL);
      string = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &string);
      v8 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2038LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v11);
LABEL_26:
        WindowsDeleteString(string);
        goto LABEL_34;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign((char *)this + 216, StringRawBuffer);
      *((_BYTE *)this + 312) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AA9A8);
      goto LABEL_30;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA9E8, v9) )
    {
      v14 = v25;
      WindowsDeleteString(0LL);
      string = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 152LL))(v14, &string);
      v8 = v15;
      if ( v15 >= 0 )
      {
        v18 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::wstring(v27, v18);
        std::_Hash<std::_Umap_traits<std::wstring,CLanguageExperiencePackData::PackageSearchStatus,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>,0>>::lower_bound(
          &qword_180463848,
          v26,
          (const unsigned __int8 *)v27);
        std::wstring::_Tidy(v27, 1, 0LL);
        if ( v26[0] != qword_180463848 )
        {
          if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 248) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v26[0] + 48LL) )
            std::wstring::assign((_QWORD *)this + 31, (_QWORD *)(v26[0] + 48LL), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          if ( (unsigned int)std::wstring::compare((char *)this + 248, L"USB") )
          {
            if ( (unsigned int)std::wstring::compare((char *)this + 248, L"Serial") )
            {
              v8 = -2147418113;
              goto LABEL_26;
            }
            *(_WORD *)((char *)this + 313) = 256;
            *((_BYTE *)this + 315) = 0;
          }
          else
          {
            *(_WORD *)((char *)this + 313) = 1;
            *((_BYTE *)this + 315) = 1;
            std::wstring::assign((char *)this + 280, (void *)&PreviousValue);
            SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E21B0);
          }
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AAA28);
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AAA50);
          goto LABEL_30;
        }
        v8 = -2147418113;
        v16 = 2147549183LL;
        v17 = 2049LL;
      }
      else
      {
        v16 = (unsigned int)v15;
        v17 = 2046LL;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E21B0, v13) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E21D8, v19) )
          SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32));
        goto LABEL_33;
      }
      v20 = v25;
      WindowsDeleteString(0LL);
      string = 0LL;
      v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 152LL))(v20, &string);
      v8 = v21;
      if ( v21 >= 0 )
      {
        v22 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::wstring(v27, v22);
        std::_Hash<std::_Umap_traits<std::wstring,CLanguageExperiencePackData::PackageSearchStatus,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>,0>>::lower_bound(
          &xmmword_1804638B0,
          v26,
          (const unsigned __int8 *)v27);
        std::wstring::_Tidy(v27, 1, 0LL);
        if ( v26[0] != (_QWORD)xmmword_1804638B0 )
        {
          if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 280) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v26[0] + 48LL) )
            std::wstring::assign((_QWORD *)this + 35, (_QWORD *)(v26[0] + 48LL), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          *((_BYTE *)this + 315) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AAA50);
LABEL_30:
          WindowsDeleteString(string);
LABEL_33:
          v8 = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
          goto LABEL_34;
        }
        v8 = -2147418113;
        v16 = 2147549183LL;
        v17 = 2086LL;
      }
      else
      {
        v16 = (unsigned int)v21;
        v17 = 2082LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v16);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2033LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)v6);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return v8;
}
