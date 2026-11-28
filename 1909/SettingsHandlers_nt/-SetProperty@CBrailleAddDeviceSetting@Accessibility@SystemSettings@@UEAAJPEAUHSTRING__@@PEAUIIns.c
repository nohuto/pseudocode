/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800CB370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B0E30 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800B1814 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B18F4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800CA69C (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800CF9D4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D21A8 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800D21A8.c)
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
  unsigned int v13; // r8d
  const unsigned __int16 *v14; // r8
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  WCHAR *v19; // rax
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  const unsigned __int16 *v23; // r8
  __int64 v24; // rbx
  int v25; // eax
  WCHAR *v26; // rax
  unsigned int v27; // r8d
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v30; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v31[2]; // [rsp+30h] [rbp-40h] BYREF
  void *v32[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v31[1] = -2LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v30);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA3F8, v7) )
    {
      v10 = v30;
      WindowsDeleteString(0LL);
      string = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &string);
      v8 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2108LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v11);
LABEL_26:
        WindowsDeleteString(string);
        goto LABEL_34;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign((char *)this + 216, StringRawBuffer);
      *((_BYTE *)this + 312) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EA418, v13);
      goto LABEL_30;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA458, v9) )
    {
      v15 = v30;
      WindowsDeleteString(0LL);
      string = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 152LL))(v15, &string);
      v8 = v16;
      if ( v16 >= 0 )
      {
        v19 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::wstring(v32, v19);
        std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
          &qword_180366798,
          v31,
          v32);
        std::wstring::_Tidy(v32, 1, 0LL);
        if ( v31[0] != qword_180366798 )
        {
          if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 248) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v31[0] + 48LL) )
            std::wstring::assign((_QWORD *)this + 31, (_QWORD *)(v31[0] + 48LL), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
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
            std::wstring::assign((char *)this + 280, (void *)&pszDefault);
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (RTL_SRWLOCK *)this,
              (const WCHAR *)&stru_18028C538,
              v20);
          }
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (RTL_SRWLOCK *)this,
            (const WCHAR *)&stru_1802EA498,
            v21);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (RTL_SRWLOCK *)this,
            (const WCHAR *)&stru_1802EA4C0,
            v22);
          goto LABEL_30;
        }
        v8 = -2147418113;
        v17 = 2147549183LL;
        v18 = 2119LL;
      }
      else
      {
        v17 = (unsigned int)v16;
        v18 = 2116LL;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028C538, v14) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028C560, v23) )
          SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32));
        goto LABEL_33;
      }
      v24 = v30;
      WindowsDeleteString(0LL);
      string = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 152LL))(v24, &string);
      v8 = v25;
      if ( v25 >= 0 )
      {
        v26 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::wstring(v32, v26);
        std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
          &qword_180366800,
          v31,
          v32);
        std::wstring::_Tidy(v32, 1, 0LL);
        if ( v31[0] != qword_180366800 )
        {
          if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 280) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v31[0] + 48LL) )
            std::wstring::assign((_QWORD *)this + 35, (_QWORD *)(v31[0] + 48LL), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          *((_BYTE *)this + 315) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (RTL_SRWLOCK *)this,
            (const WCHAR *)&stru_1802EA4C0,
            v27);
LABEL_30:
          WindowsDeleteString(string);
LABEL_33:
          v8 = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
          goto LABEL_34;
        }
        v8 = -2147418113;
        v17 = 2147549183LL;
        v18 = 2156LL;
      }
      else
      {
        v17 = (unsigned int)v25;
        v18 = 2152LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v17);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2103LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)v6);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  return v8;
}
