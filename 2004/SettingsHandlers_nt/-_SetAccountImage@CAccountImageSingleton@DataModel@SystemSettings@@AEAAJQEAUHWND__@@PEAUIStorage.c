/*
 * XREFs of ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180176600
 * Callers:
 *     ?SetAccountImageNoNotify@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18017639C (-SetAccountImageNoNotify@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUIStorageFile@.c)
 *     ?_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801794D0 (-_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Sto.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile___Windows::Storage::IStorageFile_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____lambda_3437777eb2e70ccafaa79c33effb664d___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x18017CED0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_18017CED0.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B53E0 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801767F4 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEA.c)
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x180176B6C (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStora.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  int v5; // ebx
  __int64 v6; // r8
  unsigned int v7; // ebx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CAccountImageSingleton *v9; // rcx
  const WCHAR *v10; // rax
  __int64 v11; // rcx
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  int v14; // eax
  HSTRING string[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-38h] BYREF

  string[1] = (HSTRING)-2LL;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &AccountPicture_Change_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  string[0] = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, HSTRING *))(*(_QWORD *)a3 + 56LL))(
         a3,
         string);
  if ( v5 >= 0 )
  {
    v7 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"application/windows-accountpicture", -1, 0) == 2 )
    {
      v14 = SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(v9, a2, a3);
    }
    else
    {
      v10 = WindowsGetStringRawBuffer(string[0], 0LL);
      if ( CompareStringOrdinal(v10, -1, L"video/x-ms-wmv", -1, 0) == 2
        || (v12 = WindowsGetStringRawBuffer(string[0], 0LL), CompareStringOrdinal(v12, -1, L"video/mp4v-es", -1, 0) == 2)
        || (v13 = WindowsGetStringRawBuffer(string[0], 0LL), CompareStringOrdinal(v13, -1, L"video/mp4", -1, 0) == 2) )
      {
        v7 = 1;
      }
      v14 = SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(v11, a2, a3, v7);
    }
    v5 = v14;
  }
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &AccountPicture_Change_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return (unsigned int)v5;
}
