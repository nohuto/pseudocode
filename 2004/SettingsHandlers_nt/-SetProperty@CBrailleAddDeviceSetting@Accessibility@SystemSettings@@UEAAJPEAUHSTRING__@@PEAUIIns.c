/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18002CCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180016640 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x18002D76C (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180036314 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x18003D090 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_18003D090.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::SetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // rbx
  int v13; // eax
  char *v14; // rax
  const WCHAR *v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  char *v20; // rax
  unsigned __int64 v21; // r8
  const WCHAR *v22; // rax
  __int64 v23; // rbx
  int v24; // eax
  char *v25; // rax
  unsigned __int64 v26; // r8
  const WCHAR *v27; // rax
  _QWORD *v28; // rcx
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v31; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v32[2]; // [rsp+40h] [rbp-40h] BYREF
  void *v33[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v34; // [rsp+60h] [rbp-20h]
  unsigned __int64 v35; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v32[1] = -2LL;
  v31 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v31);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_49;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v11 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedDevice", -1, 0) == 2 )
  {
    v12 = (__int64)v31;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 152LL))(v12, &string);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x891,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v13);
LABEL_41:
      WindowsDeleteString(string);
      goto LABEL_49;
    }
    v14 = (char *)WindowsGetStringRawBuffer(string, 0LL);
    if ( *(_WORD *)v14 )
    {
      do
        ++v11;
      while ( *(_WORD *)&v14[2 * v11] );
    }
    else
    {
      v11 = 0LL;
    }
    std::wstring::assign((void **)this + 27, v14, v11);
    *((_BYTE *)this + 312) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsDeviceConnectionTypeEnabled");
    goto LABEL_45;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"SelectedDeviceConnectionType", -1, 0) == 2 )
  {
    v16 = (__int64)v31;
    WindowsDeleteString(0LL);
    string = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v20 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v35 = 7LL;
      v34 = 0LL;
      LOWORD(v33[0]) = 0;
      if ( *(_WORD *)v20 )
      {
        v21 = -1LL;
        do
          ++v21;
        while ( *(_WORD *)&v20[2 * v21] );
      }
      else
      {
        v21 = 0LL;
      }
      std::wstring::assign(v33, v20, v21);
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
        &qword_18039A458,
        v32,
        v33);
      if ( v35 >= 8 )
        operator delete(v33[0]);
      if ( v32[0] != qword_18039A458 )
      {
        if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 248) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v32[0] + 48LL) )
          std::wstring::assign((void **)this + 31, (void **)(v32[0] + 48LL), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)std::operator==<unsigned short>((char *)this + 248, L"USB") )
        {
          *(_WORD *)((char *)this + 313) = 1;
          *((_BYTE *)this + 315) = 1;
          std::wstring::assign((void **)this + 35, (char *)&pszDefault, 0LL);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"SelectedDevicePort");
        }
        else
        {
          if ( !(unsigned __int8)std::operator==<unsigned short>((char *)this + 248, L"Serial") )
          {
            v9 = -2147418113;
            goto LABEL_41;
          }
          *(_WORD *)((char *)this + 313) = 256;
          *((_BYTE *)this + 315) = 0;
        }
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsDevicePortShow");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsAddEnabled");
        goto LABEL_45;
      }
      v9 = -2147418113;
      v18 = 2147549183LL;
      v19 = 2204LL;
    }
    else
    {
      v18 = (unsigned int)v17;
      v19 = 2201LL;
    }
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v18);
    goto LABEL_41;
  }
  v22 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v22, -1, L"SelectedDevicePort", -1, 0) != 2 )
  {
    v27 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v27, -1, L"TriggerCancel", -1, 0) == 2 )
      SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32));
    goto LABEL_48;
  }
  v23 = (__int64)v31;
  WindowsDeleteString(0LL);
  string = 0LL;
  v24 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 152LL))(v23, &string);
  v9 = v24;
  if ( v24 < 0 )
  {
    v18 = (unsigned int)v24;
    v19 = 2237LL;
    goto LABEL_40;
  }
  v25 = (char *)WindowsGetStringRawBuffer(string, 0LL);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  if ( *(_WORD *)v25 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( *(_WORD *)&v25[2 * v26] );
  }
  else
  {
    v26 = 0LL;
  }
  std::wstring::assign(v33, v25, v26);
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
    &qword_18039A4C0,
    v32,
    v33);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  if ( v32[0] == qword_18039A4C0 )
  {
    v9 = -2147418113;
    v18 = 2147549183LL;
    v19 = 2241LL;
    goto LABEL_40;
  }
  if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 280) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v32[0] + 48LL) )
    std::wstring::assign((void **)this + 35, (void **)(v32[0] + 48LL), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_BYTE *)this + 315) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsAddEnabled");
LABEL_45:
  WindowsDeleteString(string);
LABEL_48:
  v9 = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
LABEL_49:
  v28 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v28 + 16LL))(v28, *v28);
  }
  return v9;
}
