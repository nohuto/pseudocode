/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x1804826CC
 * Callers:
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG@Z @ 0x180482640 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18015F0A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1804825D4 (-CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU-$IVectorView.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        IShellItemArray *pShellItemArray,
        const wchar_t *pszVerb,
        const wchar_t *a4)
{
  int StorageItemVectorViewFromShellItemArray; // ebx
  const wchar_t *v7; // rdx
  CMarshaledInterface *p_spMarshalStorageItemVectorView; // rbx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v10; // rcx
  IUnknown *v12; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> > spStorageItemVectorView; // [rsp+60h] [rbp+18h] BYREF
  const wchar_t *v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = a4;
  if ( !pszVerb )
    pszVerb = pszStatus;
  if ( pszVerb )
    StorageItemVectorViewFromShellItemArray = Windows::Internal::String::_InitializeHelper(&this->_strVerb, pszVerb);
  else
    StorageItemVectorViewFromShellItemArray = -2147467261;
  if ( StorageItemVectorViewFromShellItemArray >= 0 )
  {
    spStorageItemVectorView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemVectorView);
    StorageItemVectorViewFromShellItemArray = CreateStorageItemVectorViewFromShellItemArray(
                                                pShellItemArray,
                                                v7,
                                                &spStorageItemVectorView.ptr_);
    if ( StorageItemVectorViewFromShellItemArray >= 0 )
    {
      p_spMarshalStorageItemVectorView = &this->_spMarshalStorageItemVectorView;
      ptr = this->_spMarshalStorageItemVectorView._spMarshal.ptr_;
      LODWORD(v14) = 2;
      v12 = spStorageItemVectorView.ptr_;
      if ( ptr )
      {
        p_spMarshalStorageItemVectorView->_spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      v10 = p_spMarshalStorageItemVectorView->_spMarshal.ptr_;
      if ( p_spMarshalStorageItemVectorView->_spMarshal.ptr_ )
      {
        p_spMarshalStorageItemVectorView->_spMarshal.ptr_ = 0LL;
        v10->Release(v10);
      }
      StorageItemVectorViewFromShellItemArray = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                                  &this->_spMarshalStorageItemVectorView._spMarshal.ptr_,
                                                  &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
                                                  &v12,
                                                  (MARSHAL_KIND *)&v14);
      if ( StorageItemVectorViewFromShellItemArray >= 0 )
        StorageItemVectorViewFromShellItemArray = Windows::Internal::String::Initialize(
                                                    &this->_strCallerPFN,
                                                    pszStatus,
                                                    0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemVectorView);
  }
  return (unsigned int)StorageItemVectorViewFromShellItemArray;
}
