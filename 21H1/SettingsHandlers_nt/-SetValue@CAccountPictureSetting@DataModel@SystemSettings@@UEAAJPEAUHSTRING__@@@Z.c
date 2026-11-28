/*
 * XREFs of ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180175E90
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?SetAccountImageNoNotify@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180174A8C (-SetAccountImageNoNotify@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUIStorageFile@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAA_NXZ @ 0x180179C38 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021874C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::SetValue(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        HSTRING a2)
{
  __int64 v3; // rcx
  __int64 *v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v7; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v8; // rcx
  struct Windows::Storage::IStorageFile *v9; // rcx
  __int64 v10; // rcx
  struct Windows::Storage::IStorageFile *v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v3);
    return 0LL;
  }
  else
  {
    v12 = 0LL;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v12);
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v7 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v5);
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      v7 = CreateStorageItemFromShellItem_FullTrustCaller(v12, 0LL, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v11);
      if ( v7 >= 0 )
        v7 = SystemSettings::DataModel::CAccountImageSingleton::SetAccountImageNoNotify(v8, v11);
      v9 = v11;
      if ( v11 )
      {
        v11 = 0LL;
        (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (unsigned int)v7;
  }
}
