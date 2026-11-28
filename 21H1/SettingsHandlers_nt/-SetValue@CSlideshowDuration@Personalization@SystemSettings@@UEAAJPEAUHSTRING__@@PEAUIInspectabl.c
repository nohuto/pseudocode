/*
 * XREFs of ?SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801280B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005BAB4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180102ABC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180109794 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180109C84 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180123DC8 (-StartActivity@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ??$LockScreenSlideshowDurationChanged@U_GUID@@AEBH@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEBH@Z @ 0x1801299C8 (--$LockScreenSlideshowDurationChanged@U_GUID@@AEBH@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEBH@.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180133840 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::SetValue(
        SystemSettings::Personalization::CSlideshowDuration *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const WCHAR *v7; // rax
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  int v13; // eax
  unsigned __int16 **v14; // r8
  unsigned int v15; // edi
  SystemSettings::DataModel **v16; // rsi
  SystemSettings::DataModel *v17; // rcx
  int ResourceStringById; // eax
  WCHAR *v19; // rbx
  const WCHAR *v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  BYTE v27[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpString2[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v30[4]; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+90h] [rbp-70h]
  int *v32; // [rsp+98h] [rbp-68h]
  int *v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h] BYREF
  char v35; // [rsp+ACh] [rbp-54h]
  int v36; // [rsp+D0h] [rbp-30h] BYREF
  const char *v37; // [rsp+D8h] [rbp-28h]
  __int64 v38; // [rsp+E0h] [rbp-20h]
  char v39; // [rsp+E8h] [rbp-18h]
  __int64 v40; // [rsp+F0h] [rbp-10h]
  _BYTE v41[144]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v42; // [rsp+188h] [rbp+88h]
  __int128 v43; // [rsp+190h] [rbp+90h]
  __int64 v44; // [rsp+1A0h] [rbp+A0h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v40 = 1LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v30[1] = 0LL;
  v30[3] = 0LL;
  v30[2] = v30;
  v31 = 0;
  v32 = &v36;
  v34 = 0;
  v33 = &v34;
  v35 = 0;
  v37 = "SlideshowDurationSetValue";
  v39 = 0;
  v36 = 0;
  v38 = 0LL;
  v42 = 0LL;
  memset_0(v41, 0, sizeof(v41));
  v44 = 0LL;
  v43 = 0LL;
  v30[0] = &PersonalizeSettingsTelemetry::SlideshowDurationSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDurationSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowDurationSetValue *)v30,
    StringRawBuffer);
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"Value", -1, 0) != 2 )
    goto LABEL_32;
  lpVtbl = a3->lpVtbl;
  v25 = 0LL;
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v25);
  v10 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
          a3,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = v25;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 152LL))(v12, &string);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_22;
    }
    v15 = 0;
    v16 = (SystemSettings::DataModel **)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS;
    while ( 1 )
    {
      v17 = *v16;
      lpString2[0] = 0LL;
      lpString2[1] = (LPCWCH)-1LL;
      lpString2[2] = (LPCWCH)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v17, (unsigned __int16 **)lpString2, v14);
      v19 = (WCHAR *)lpString2[0];
      if ( ResourceStringById >= 0 )
      {
        v20 = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v20, -1, v19, -1, 0) == 2 )
          break;
      }
      if ( v19 )
        CoTaskMemFree(v19);
      ++v15;
      v16 += 2;
      if ( v15 >= 4 )
        goto LABEL_15;
    }
    if ( v19 )
      CoTaskMemFree(v19);
LABEL_15:
    if ( v15 >= 4 )
    {
      v11 = -2147418113;
    }
    else
    {
      *(_DWORD *)v27 = *((_DWORD *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS
                       + 4 * v15
                       + 2);
      v21 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"SlideshowDuration",
              4u,
              v27,
              4u);
      v11 = (unsigned __int16)v21 | 0x80070000;
      if ( v21 <= 0 )
        v11 = v21;
    }
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
        (const char *)v11);
LABEL_22:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_24;
    }
    if ( v15 < 4 )
    {
      v29 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                         (SystemSettings::Personalization *)lpString2,
                         (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                         (struct SystemSettings::DataModel::ISettingItemTelemetry *)v14);
      ThemeSettingsTelemetry::LockScreenSlideshowDurationChanged<_GUID,int const &>(
        &v29,
        (char *)&unk_18028AFF8 + 16 * v15);
    }
    if ( string )
      WindowsDeleteString(string);
    v23 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
LABEL_32:
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v30,
      0);
    v11 = 0;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x58B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
    (const char *)(unsigned int)v10);
LABEL_24:
  v22 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
LABEL_33:
  v30[0] = &PersonalizeSettingsTelemetry::SlideshowDurationSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v30);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v30);
  return v11;
}
