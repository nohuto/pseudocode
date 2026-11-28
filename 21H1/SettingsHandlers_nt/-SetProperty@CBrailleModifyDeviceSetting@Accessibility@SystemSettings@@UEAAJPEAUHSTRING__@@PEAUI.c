/*
 * XREFs of ?SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180029030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180016640 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180023580 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180024B60 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180030C04 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::SetProperty(
        void **this,
        HSTRING a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // r8
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  char *v17; // rax
  unsigned __int64 v18; // r8
  _QWORD *v19; // rcx
  const WCHAR *v21; // rax
  int DeviceInfoForId; // eax
  HSTRING string; // [rsp+30h] [rbp-A9h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-A1h] BYREF
  _QWORD v25[2]; // [rsp+40h] [rbp-99h] BYREF
  void *v26[3]; // [rsp+50h] [rbp-89h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-71h]
  void *v28[4]; // [rsp+70h] [rbp-69h] BYREF
  __int16 v29; // [rsp+90h] [rbp-49h]
  __int64 v30; // [rsp+A0h] [rbp-39h]
  __int64 v31; // [rsp+A8h] [rbp-31h]
  __int16 v32; // [rsp+B0h] [rbp-29h]
  __int64 v33; // [rsp+C0h] [rbp-19h]
  __int64 v34; // [rsp+C8h] [rbp-11h]
  void *v35[4]; // [rsp+D0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v25[1] = -2LL;
  v24 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v24);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedDevicePort", -1, 0) == 2 )
    {
      v13 = (__int64)v24;
      WindowsDeleteString(0LL);
      string = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 152LL))(v13, &string);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = (unsigned int)v14;
        v16 = 2328LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)v15);
        WindowsDeleteString(string);
        goto LABEL_19;
      }
      v17 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v27 = 7LL;
      v26[2] = 0LL;
      LOWORD(v26[0]) = 0;
      if ( *(_WORD *)v17 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( *(_WORD *)&v17[2 * v18] );
      }
      else
      {
        v18 = 0LL;
      }
      std::wstring::assign(v26, v17, v18);
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
        &qword_1803993C0,
        v25,
        v26);
      if ( v27 >= 8 )
        operator delete(v26[0]);
      if ( v25[0] == qword_1803993C0 )
      {
        v9 = -2147418113;
        v15 = 2147549183LL;
        v16 = 2331LL;
        goto LABEL_14;
      }
      if ( this + 31 != (void **)(v25[0] + 48LL) )
        std::wstring::assign(this + 31, (void **)(v25[0] + 48LL), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      *((_BYTE *)this + 280) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModifyEnabled");
      WindowsDeleteString(string);
    }
    else
    {
      v21 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v21, -1, L"TriggerCancel", -1, 0) == 2 )
      {
        v28[3] = (void *)7;
        v28[2] = 0LL;
        LOWORD(v28[0]) = 0;
        v31 = 7LL;
        v30 = 0LL;
        v29 = 0;
        v34 = 7LL;
        v33 = 0LL;
        v32 = 0;
        v35[3] = (void *)7;
        v35[2] = 0LL;
        LOWORD(v35[0]) = 0;
        DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                            7LL,
                            (__int64)(this + 27),
                            v28);
        v9 = DeviceInfoForId;
        if ( DeviceInfoForId >= 0 )
        {
          if ( this + 31 != v35 )
            std::wstring::assign(this + 31, v35, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          *((_BYTE *)this + 280) = 0;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            L"SelectedDevicePort");
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            L"IsModifyEnabled");
          v9 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x934,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)DeviceInfoForId);
        }
        SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v28);
        if ( v9 < 0 )
        {
          v10 = (unsigned int)v9;
          v11 = 2338LL;
          goto LABEL_30;
        }
      }
    }
    v9 = SystemSettings::DataModel::CSettingBase::SetProperty((SystemSettings::DataModel::CSettingBase *)this, a2, a3);
    goto LABEL_19;
  }
  v10 = (unsigned int)v8;
  v11 = 2323LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)v10);
LABEL_19:
  v19 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v19 + 16LL))(v19, *v19);
  }
  return (unsigned int)v9;
}
