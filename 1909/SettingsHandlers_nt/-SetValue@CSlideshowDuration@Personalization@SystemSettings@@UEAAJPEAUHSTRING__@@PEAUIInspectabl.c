/*
 * XREFs of ?SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180168790
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180038834 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064F00 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006605C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$LockScreenSlideshowDurationChanged@U_GUID@@AEBH@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEBH@Z @ 0x180166064 (--$LockScreenSlideshowDurationChanged@U_GUID@@AEBH@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEBH@.c)
 *     ??1SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801672C0 (--1SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801691B4 (-StartActivity@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180174D58 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::SetValue(
        SystemSettings::Personalization::CSlideshowDuration *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // edi
  SystemSettings::DataModel **v15; // rbx
  SystemSettings::DataModel *v16; // rcx
  unsigned __int16 **v17; // r8
  const unsigned __int16 *v18; // r8
  struct SystemSettings::DataModel::ISettingItemTelemetry *v19; // r8
  int v20; // eax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  BYTE v24[8]; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"SlideshowDurationSetValue");
  v29[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowDurationSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDurationSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowDurationSetValue *)v29,
    StringRawBuffer);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
    goto LABEL_26;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v23);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = v23;
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &string);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 1423LL;
      goto LABEL_18;
    }
    v14 = 0;
    v15 = (SystemSettings::DataModel **)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS;
    while ( 1 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v16 = *v15;
      v26 = -1LL;
      v27 = -1LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(v16, (STRSAFE_LPWSTR *)&v25, v17) >= 0
        && SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)string, (const WCHAR *)v25, v18) )
      {
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      ++v14;
      v15 += 2;
      if ( v14 >= 4 )
        goto LABEL_12;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
LABEL_12:
    if ( v14 >= 4 )
    {
      v9 = -2147418113;
    }
    else
    {
      *(_DWORD *)v24 = *((_DWORD *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS
                       + 4 * v14
                       + 2);
      v20 = _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              (const WCHAR *)L"SlideshowDuration",
              4u,
              v24,
              4u);
      v9 = v20;
      if ( v20 > 0 )
        v9 = (unsigned __int16)v20 | 0x80070000;
    }
    if ( (v9 & 0x80000000) != 0 )
    {
      v12 = v9;
      v13 = 1439LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
        (const char *)v12);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_20;
    }
    if ( v14 < 4 )
    {
      v28 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                         (SystemSettings::Personalization *)&v25,
                         (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                         v19);
      ThemeSettingsTelemetry::LockScreenSlideshowDurationChanged<_GUID,int const &>(
        &v28,
        (__int64)&unk_1802689E8 + 16 * v14);
    }
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_26:
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v29,
      0);
    v9 = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1419LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
    (const char *)(unsigned int)v8);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_27:
  PersonalizeSettingsTelemetry::SlideshowDurationSetValue::~SlideshowDurationSetValue((PersonalizeSettingsTelemetry::SlideshowDurationSetValue *)v29);
  return v9;
}
