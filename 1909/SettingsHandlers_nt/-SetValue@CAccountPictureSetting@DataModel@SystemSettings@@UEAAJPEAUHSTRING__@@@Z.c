/*
 * XREFs of ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801AE290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@SA_NXZ @ 0x1800718E0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@SA_NXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1800942AC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801AF23C (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::SetValue(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax
  HRESULT v5; // ebx
  __int64 v6; // rcx
  struct Windows::Storage::IStorageFile *v7; // rbx
  SystemSettings::DataModel::CAccountImageSingleton *v8; // rcx
  struct Windows::Storage::IStorageFile *v9; // [rsp+50h] [rbp+18h] BYREF
  void *ppv; // [rsp+58h] [rbp+20h] BYREF

  if ( wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled((__int64)this) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    return 0LL;
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v5 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v5 = CreateStorageItemFromShellItem_FullTrustCaller(ppv, 0LL, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v9);
      if ( v5 >= 0 )
      {
        v7 = v9;
        if ( wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(v6) )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
          v5 = 0;
        }
        else
        {
          v5 = SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(v8, v7);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)v5;
  }
}
