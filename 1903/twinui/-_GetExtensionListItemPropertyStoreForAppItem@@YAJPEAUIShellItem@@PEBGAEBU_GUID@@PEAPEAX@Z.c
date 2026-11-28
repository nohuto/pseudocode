/*
 * XREFs of ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18033A924
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18033BCFC (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803347C4 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180336140 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180426000 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetExtensionListItemPropertyStoreForAppItem(
        IShellItem *psiApp,
        const wchar_t *contractID,
        IExtensionListItem *ppv,
        void **a4)
{
  int AppID; // ebx
  CMemString<CMemString_PolicyCoTaskMem> spszAppID; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithPropertyStore> spowpsApp; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  Microsoft::WRL::ComPtr<IExtensionListItem> speliApp; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppListItem> spaliApp; // [rsp+78h] [rbp+38h] BYREF

  speliApp.ptr_ = ppv;
  v11 = -2LL;
  *a4 = 0LL;
  spszAppID._psz = 0LL;
  CoTaskMemFree(0LL);
  AppID = GetAppID(psiApp, &spszAppID._psz);
  if ( AppID >= 0 )
  {
    spaliApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaliApp);
    AppID = FindFirstAppItemForAppIdAndContractId(spszAppID._psz, contractID, &spaliApp.ptr_);
    if ( AppID >= 0 )
    {
      speliApp.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speliApp);
      AppID = spaliApp.ptr_->GetExtensionListItem(spaliApp.ptr_, (IExtensionListItem **)&speliApp);
      if ( AppID >= 0 )
      {
        spowpsApp.ptr_ = 0LL;
        AppID = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                  &speliApp,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithPropertyStore> >)&spowpsApp);
        if ( AppID >= 0 )
          AppID = spowpsApp.ptr_->GetPropertyStore(spowpsApp.ptr_, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spowpsApp);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speliApp);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaliApp);
  }
  CoTaskMemFree(spszAppID._psz);
  return (unsigned int)AppID;
}
