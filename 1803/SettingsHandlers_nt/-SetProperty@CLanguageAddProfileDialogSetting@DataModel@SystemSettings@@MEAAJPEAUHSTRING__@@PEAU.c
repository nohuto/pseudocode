/*
 * XREFs of ?SetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180045960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001CFDC (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?ClearFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040BF8 (-ClearFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?ComponentPageLoadingActivityStart@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040C3C (-ComponentPageLoadingActivityStart@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AE.c)
 *     ?SetFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1800458FC (-SetFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SetSelectedLanguage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180045D94 (-SetSelectedLanguage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDialogFlowState@123@@Z @ 0x180046B88 (-SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDial.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SetProperty(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // rax
  int v8; // eax
  const unsigned __int16 *v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // r8
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rax
  HSTRING v17; // rcx
  HSTRING v18; // rcx
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rdx
  SystemSettings::DataModel::CLanguageAddProfileDialogSetting *v28; // rsi
  const unsigned __int16 *v29; // rax
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  int v34; // [rsp+20h] [rbp-30h] BYREF
  __int64 v35; // [rsp+28h] [rbp-28h] BYREF
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v37; // [rsp+38h] [rbp-18h] BYREF
  HSTRING v38[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v40; // [rsp+90h] [rbp+40h] BYREF
  char v41; // [rsp+98h] [rbp+48h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  lpVtbl = a3->lpVtbl;
  v35 = 0LL;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v35);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 1395LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)(unsigned int)v8,
      v34);
    goto LABEL_49;
  }
  if ( *((_DWORD *)this + 60) )
  {
    if ( *((_DWORD *)this + 60) == 1 )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E21D8, v9) )
      {
        v8 = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SwitchToState((char *)this - 96, 0LL);
        v10 = v8;
        if ( v8 < 0 )
        {
          v11 = 1443LL;
          goto LABEL_46;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB168, v30) )
      {
        v40 = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 144LL))(v35, &v40);
        v10 = v8;
        if ( v8 < 0 )
        {
          v11 = 1448LL;
          goto LABEL_46;
        }
        *((_BYTE *)this + 322) = v40 != 0;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB1A0, v31) )
      {
        v41 = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 144LL))(v35, &v41);
        v10 = v8;
        if ( v8 < 0 )
        {
          v11 = 1454LL;
          goto LABEL_46;
        }
        *((_BYTE *)this + 324) = v41 != 0;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB1C0, v32) )
      {
        LOBYTE(v34) = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 144LL))(v35, &v34);
        v10 = v8;
        if ( v8 < 0 )
        {
          v11 = 1460LL;
          goto LABEL_46;
        }
        *((_BYTE *)this + 325) = (_BYTE)v34 != 0;
      }
    }
LABEL_48:
    v10 = 0;
    goto LABEL_49;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E80C8, v9) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E21D8, v12) )
    {
      SystemSettings::DataModel::CLanguageAddProfileDialogSetting::ClearFilter((RTL_SRWLOCK *)this - 12);
      SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SetSelectedLanguage(
        (SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)((char *)this - 96),
        0LL);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802EAB68);
      goto LABEL_48;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB1E8, v19) )
    {
      v21 = v35;
      v37 = 0LL;
      WindowsDeleteString(0LL);
      v37 = 0LL;
      v22 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 152LL))(v21, &v37);
      v10 = v22;
      if ( v22 < 0 )
      {
        v23 = 1422LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
          (const char *)(unsigned int)v22,
          v34);
        v17 = v37;
        goto LABEL_21;
      }
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v37, 0LL);
      v22 = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SetSelectedLanguage(
              (SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)((char *)this - 96),
              StringRawBuffer);
      v10 = v22;
      if ( v22 < 0 )
      {
        v23 = 1423LL;
        goto LABEL_20;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802EAB68);
      v18 = v37;
LABEL_30:
      WindowsDeleteString(v18);
      goto LABEL_48;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB0F0, v20) )
      goto LABEL_48;
    v25 = v35;
    v38[0] = 0LL;
    WindowsDeleteString(0LL);
    v38[0] = 0LL;
    v26 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 152LL))(v25, v38);
    v10 = v26;
    if ( v26 >= 0 )
    {
      v28 = (SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)((char *)this - 96);
      v29 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v38[0], 0LL);
      v26 = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SetSelectedLanguage(v28, v29);
      v10 = v26;
      if ( v26 >= 0 )
      {
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting::ComponentPageLoadingActivityStart(v28);
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SwitchToState(v28, 1LL);
        v18 = v38[0];
        goto LABEL_30;
      }
      v27 = 1433LL;
    }
    else
    {
      v27 = 1432LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)(unsigned int)v26,
      v34);
    v17 = v38[0];
    goto LABEL_21;
  }
  v13 = v35;
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 152LL))(v13, &string);
  v10 = v14;
  if ( v14 >= 0 )
  {
    v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v14 = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SetFilter((RTL_SRWLOCK *)this - 12, v16);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1404LL;
      goto LABEL_11;
    }
    v14 = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SetSelectedLanguage(
            (SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)((char *)this - 96),
            0LL);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1405LL;
      goto LABEL_11;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802EAB68);
    v18 = string;
    goto LABEL_30;
  }
  v15 = 1402LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
    (const char *)(unsigned int)v14,
    v34);
  v17 = string;
LABEL_21:
  WindowsDeleteString(v17);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  return v10;
}
