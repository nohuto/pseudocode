/*
 * XREFs of ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180195470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800B0B08 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x180193640 (--$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64___lambda_0b4ca4808dcd605f365af48a05201a9c___ @ 0x180193C78 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-_ea_180193C78.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A1790 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::Invoke(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        HWND a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rbx
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  HSTRING v8; // rbx
  unsigned int v9; // esi
  const WCHAR **v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v13; // r8
  struct _GUID *v14; // rdx
  __int64 v16; // [rsp+28h] [rbp-79h] BYREF
  HSTRING v17; // [rsp+30h] [rbp-71h] BYREF
  __int64 v18; // [rsp+38h] [rbp-69h] BYREF
  __int128 v19; // [rsp+40h] [rbp-61h] BYREF
  __int64 v20; // [rsp+50h] [rbp-51h]
  __int64 v21; // [rsp+58h] [rbp-49h]
  _BYTE v22[16]; // [rsp+60h] [rbp-41h] BYREF
  HSTRING string; // [rsp+70h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v25[4]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v26[4]; // [rsp+B0h] [rbp+Fh] BYREF

  v20 = -2LL;
  v16 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v16 = 0LL;
  v3 = RoActivateInstance(string, &v19);
  if ( v3 < 0 )
  {
LABEL_20:
    v5 = v16;
    goto LABEL_21;
  }
  v4 = *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1
     - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
  if ( *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    v4 = *(_QWORD *)GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data4
       - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v19)(
           v19,
           &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
           &v16);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 16LL))(v19);
    v5 = v16;
  }
  else
  {
    v5 = v19;
    v16 = v19;
  }
  if ( v3 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v25,
      (const WCHAR *)L"LockScreenSlideshow");
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 72LL))(v16, v25[0]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 88LL))(v16, 6LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 56LL))(v16, 1LL);
    WindowsDeleteString(0LL);
    v17 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowPicker_ChooseFolder",
                           &v17,
                           v6);
    v8 = v17;
    if ( ResourceStringById >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 104LL))(v16, v17);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 112LL))(v16, &v18) >= 0 )
    {
      v9 = 0;
      v10 = (const WCHAR **)&SystemSettings::Personalization::CSlideshowFolderPicker::_sc_rgpszVALID_SLIDESHOW_IMAGE_FILE_EXTENSIONS;
      while ( 1 )
      {
        v11 = v18;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v26, *v10);
        if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 104LL))(v11, v26[0]) < 0 )
          break;
        ++v9;
        ++v10;
        if ( v9 >= 5 )
          goto LABEL_19;
      }
      v12 = v16;
      v16 = 0LL;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    WindowsDeleteString(v8);
    goto LABEL_20;
  }
LABEL_21:
  v21 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v14 = (struct _GUID *)((char *)this + 16);
    if ( !this )
      v14 = 0LL;
    v19 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v22, v14, v13);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderPickerInvoked<_GUID>(&v19);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 120LL))(v5, &v17) >= 0 )
    {
      *(_QWORD *)&v19 = this;
      StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64___lambda_0b4ca4808dcd605f365af48a05201a9c___(
        (__int64)v17,
        (__int64 *)&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
