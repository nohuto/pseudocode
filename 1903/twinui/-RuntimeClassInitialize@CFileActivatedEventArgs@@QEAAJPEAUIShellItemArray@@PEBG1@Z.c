/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x180423390
 * Callers:
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG11@Z @ 0x1804232C4 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801886A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??$AsAgile@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x180422E78 (--$AsAgile@U-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@WR.c)
 *     ?CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180423248 (-CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU-$IVectorView.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        IShellItemArray *pShellItemArray,
        const wchar_t *pszVerb,
        const wchar_t *pszPackageFamilyName)
{
  Microsoft::WRL::AgileRef *p_spMarshalStorageItemVectorView; // rsi
  const wchar_t *v6; // rbx
  int StorageItemVectorViewFromShellItemArray; // ebx
  Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *ptr; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v11; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> > spStorageItemVectorView; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v14; // [rsp+60h] [rbp+18h] BYREF

  p_spMarshalStorageItemVectorView = &this->_spMarshalStorageItemVectorView;
  v6 = pszVerb;
  if ( this->_spMarshalStorageItemVectorView.ptr_ )
    MicrosoftTelemetryAssertTriggeredNoArgs(
      (__int64)this,
      (unsigned int)pShellItemArray,
      (const char *)pszVerb,
      (unsigned int)pszPackageFamilyName);
  if ( !v6 )
    v6 = pszStatus;
  if ( v6 )
    StorageItemVectorViewFromShellItemArray = Windows::Internal::String::_InitializeHelper(&this->_strVerb, v6);
  else
    StorageItemVectorViewFromShellItemArray = -2147467261;
  if ( StorageItemVectorViewFromShellItemArray >= 0 )
  {
    spStorageItemVectorView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItemVectorView);
    StorageItemVectorViewFromShellItemArray = CreateStorageItemVectorViewFromShellItemArray(
                                                pShellItemArray,
                                                pszPackageFamilyName,
                                                &spStorageItemVectorView.ptr_);
    if ( StorageItemVectorViewFromShellItemArray >= 0 )
    {
      ptr = spStorageItemVectorView.ptr_;
      v14.ptr_ = p_spMarshalStorageItemVectorView;
      v11 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v14);
      StorageItemVectorViewFromShellItemArray = Microsoft::WRL::AsAgile<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>(
                                                  ptr,
                                                  v11);
      if ( StorageItemVectorViewFromShellItemArray >= 0 )
        StorageItemVectorViewFromShellItemArray = Windows::Internal::String::Initialize(
                                                    &this->_strCallerPFN,
                                                    pszStatus,
                                                    0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItemVectorView);
  }
  return (unsigned int)StorageItemVectorViewFromShellItemArray;
}
