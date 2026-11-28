/*
 * XREFs of ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x1801C6C90
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C5104 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18042EC00 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall LoggerHelpers::GetSettingDataFromSuggestionItem(
        IItem *pItem,
        wchar_t **ppszSettingId,
        wchar_t **ppszFriendlyName)
{
  int PCSettingsCommandStringFromItem; // ebx
  IShellItem2 *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFriendlyName; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSettingId; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi; // [rsp+80h] [rbp+20h] BYREF

  *ppszSettingId = 0LL;
  *ppszFriendlyName = 0LL;
  spsi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
  PCSettingsCommandStringFromItem = pItem->BindToHandler(
                                      pItem,
                                      &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                                      &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                      (void **)&spsi);
  if ( PCSettingsCommandStringFromItem >= 0 )
  {
    memset(&spszSettingId, 0, sizeof(spszSettingId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingId);
    spszSettingId._cchStringData = -1LL;
    spszSettingId._cchStringDataCapacity = -1LL;
    PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(Id, spsi.ptr_, &spszSettingId._pszStringData);
    if ( PCSettingsCommandStringFromItem >= 0 )
    {
      ptr = spsi.ptr_;
      memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
      spszFriendlyName._cchStringData = -1LL;
      spszFriendlyName._cchStringDataCapacity = -1LL;
      PCSettingsCommandStringFromItem = ptr->GetDisplayName(ptr, SIGDN_NORMALDISPLAY, &spszFriendlyName._pszStringData);
      if ( PCSettingsCommandStringFromItem >= 0 )
      {
        *ppszSettingId = spszSettingId._pszStringData;
        *ppszFriendlyName = spszFriendlyName._pszStringData;
        memset(&spszSettingId, 0, sizeof(spszSettingId));
        memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
  return (unsigned int)PCSettingsCommandStringFromItem;
}
