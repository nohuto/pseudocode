/*
 * XREFs of ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180168310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC920 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x1801664A0 (--$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_0b4ca4808dcd605f365af48a05201a9c___ @ 0x180166B20 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-_ea_180166B20.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180174D58 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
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
  unsigned int v7; // edi
  const WCHAR **v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  __int64 v13; // [rsp+28h] [rbp-69h] BYREF
  HSTRING v14; // [rsp+30h] [rbp-61h] BYREF
  __int64 v15; // [rsp+38h] [rbp-59h] BYREF
  __int128 v16; // [rsp+40h] [rbp-51h] BYREF
  __int64 v17; // [rsp+50h] [rbp-41h]
  __int64 v18; // [rsp+58h] [rbp-39h]
  _BYTE v19[16]; // [rsp+60h] [rbp-31h] BYREF
  HSTRING string; // [rsp+70h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v22[4]; // [rsp+90h] [rbp-1h] BYREF
  _QWORD v23[4]; // [rsp+B0h] [rbp+1Fh] BYREF

  v17 = -2LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v13 = 0LL;
  v3 = RoActivateInstance(string, &v16);
  if ( v3 < 0 )
  {
LABEL_20:
    v5 = v13;
    goto LABEL_21;
  }
  v4 = *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1
     - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
  if ( *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    v4 = *(_QWORD *)GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data4
       - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v16)(
           v16,
           &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
           &v13);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16 + 16LL))(v16);
    v5 = v13;
  }
  else
  {
    v5 = v16;
    v13 = v16;
  }
  if ( v3 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v22,
      (const WCHAR *)L"LockScreenSlideshow");
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 72LL))(v13, v22[0]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 88LL))(v13, 6LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 56LL))(v13, 1LL);
    WindowsDeleteString(0LL);
    v14 = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowPicker_ChooseFolder",
                &v14,
                v6) >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v13 + 104LL))(v13, v14);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 112LL))(v13, &v15) >= 0 )
    {
      v7 = 0;
      v8 = (const WCHAR **)&SystemSettings::Personalization::CSlideshowFolderPicker::_sc_rgpszVALID_SLIDESHOW_IMAGE_FILE_EXTENSIONS;
      while ( 1 )
      {
        v9 = v15;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v23, *v8);
        if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 104LL))(v9, v23[0]) < 0 )
          break;
        ++v7;
        ++v8;
        if ( v7 >= 5 )
          goto LABEL_19;
      }
      v10 = v13;
      v13 = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    WindowsDeleteString(v14);
    goto LABEL_20;
  }
LABEL_21:
  v18 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v16 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v19,
                       (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                       v11);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderPickerInvoked<_GUID>(&v16);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 120LL))(v5, &v14) >= 0 )
    {
      *(_QWORD *)&v16 = this;
      StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_0b4ca4808dcd605f365af48a05201a9c___(
        (__int64)v14,
        (__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
