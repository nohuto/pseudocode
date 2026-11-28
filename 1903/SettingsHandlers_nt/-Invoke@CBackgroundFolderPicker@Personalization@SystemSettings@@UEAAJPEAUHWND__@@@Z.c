/*
 * XREFs of ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801543C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC338 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_2bf0f85cf2123ff867a1a1b8e416cad3___ @ 0x180153BD0 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-_ea_180153BD0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::Invoke(
        SystemSettings::Personalization::CBackgroundFolderPicker *this,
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
  __int64 v12; // [rsp+28h] [rbp-49h] BYREF
  __int64 v13; // [rsp+30h] [rbp-41h] BYREF
  HSTRING v14; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-31h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v18[4]; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v19[4]; // [rsp+98h] [rbp+27h] BYREF

  v15[1] = -2LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v12 = 0LL;
  v3 = RoActivateInstance(string, v15);
  if ( v3 < 0 )
  {
LABEL_20:
    v5 = v12;
    goto LABEL_21;
  }
  v4 = *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1
     - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
  if ( *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    v4 = *(_QWORD *)GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data4
       - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v15[0])(
           v15[0],
           &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
           &v12);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    v5 = v12;
  }
  else
  {
    v5 = v15[0];
    v12 = v15[0];
  }
  if ( v3 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v18,
      (const WCHAR *)L"BackgroundSlideshow");
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 72LL))(v12, v18[0]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 88LL))(v12, 6LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 56LL))(v12, 1LL);
    WindowsDeleteString(0LL);
    v14 = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_BackgroundSlideshowPicker_ChooseFolder",
                &v14,
                v6) >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v12 + 104LL))(v12, v14);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 112LL))(v12, &v13) >= 0 )
    {
      v7 = 0;
      v8 = (const WCHAR **)off_180267840;
      while ( 1 )
      {
        v9 = v13;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v19, *v8);
        if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 104LL))(v9, v19[0]) < 0 )
          break;
        ++v7;
        ++v8;
        if ( v7 >= 0xB )
          goto LABEL_19;
      }
      v10 = v12;
      v12 = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    WindowsDeleteString(v14);
    goto LABEL_20;
  }
LABEL_21:
  v15[2] = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, &v13) >= 0 )
    {
      v14 = (HSTRING)this;
      StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_2bf0f85cf2123ff867a1a1b8e416cad3___(
        v13,
        (__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
