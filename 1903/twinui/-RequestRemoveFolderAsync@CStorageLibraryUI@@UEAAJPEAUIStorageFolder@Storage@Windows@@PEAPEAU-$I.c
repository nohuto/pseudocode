/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1803F01E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A28F0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x1800A3BE0 (--0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x1801124EC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1801558C4 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803EB980 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___ @ 0x1803EC428 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1803EC428.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestRemoveFolderAsync(
        CStorageLibraryUI *this,
        Windows::Storage::IStorageFolder *pFolder,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  int ValidatedStorageItem; // ebx
  IStorageItemInternalAvailableCrossProcess *ptr; // rbx
  IShellItem *v8; // r9
  TrustLevel v9; // r8d
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spStorageItemTrusted; // [rsp+30h] [rbp-39h] BYREF
  CSmuggledObject<CStorageLibraryUI> spThis; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> spStorageItemInternal; // [rsp+48h] [rbp-21h] BYREF
  Windows::Internal::ComTaskPoolHandler v14; // [rsp+50h] [rbp-19h] BYREF
  CStorageLibraryUI::RequestRemoveFolderAsync::__l14::<lambda_4af098f92d5666742543a53418d89411> v15; // [rsp+60h] [rbp-9h] BYREF
  Windows::Internal::AsyncWindowOperation awo; // [rsp+90h] [rbp+27h] BYREF
  MARSHAL_KIND v17; // [rsp+E0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+E8h] [rbp+7Fh] BYREF

  *ppOperation = 0LL;
  spStorageItemTrusted.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItemTrusted);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(pFolder, 0LL, &spStorageItemTrusted);
  if ( ValidatedStorageItem >= 0 )
  {
    spStorageItemInternal.ptr_ = 0LL;
    ValidatedStorageItem = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
                             &spStorageItemTrusted,
                             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> >)&spStorageItemInternal);
    if ( ValidatedStorageItem >= 0 )
    {
      spsi.ptr_ = 0LL;
      ptr = spStorageItemInternal.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
      ValidatedStorageItem = ptr->GetShellItem(ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&spsi.ptr_);
      if ( ValidatedStorageItem >= 0 )
      {
        spThis.m_marshaled.m_marshal.ptr_ = 0LL;
        *(_QWORD *)&v14.m_apartment = this;
        v17 = MK_STRONG;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
        Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &spThis.m_marshaled.m_marshal.ptr_,
          &GUID_00000000_0000_0000_c000_000000000046,
          (IUnknown **)&v14,
          &v17);
        spThis.m_objectWeak = 0LL;
        if ( !spThis.m_marshaled.m_marshal.ptr_
          || (spThis.m_objectWeak = (CStorageLibraryUI *)((char *)this - 16), this == (CStorageLibraryUI *)16) )
        {
          ValidatedStorageItem = -2147024882;
        }
        else
        {
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&awo, ForceExceptions);
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v15, (const Microsoft::WRL::WeakRef *)&spThis);
          v15.spThis.m_objectWeak = spThis.m_objectWeak;
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&v15.awo, &awo);
          v8 = *(IShellItem **)&this->gap20;
          v14.m_threadId = 0;
          v14.m_apartment = STA;
          v14.m_options = 128;
          ValidatedStorageItem = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___(
                                   &v14,
                                   ppOperation,
                                   v9,
                                   v8,
                                   spsi.ptr_,
                                   &v15);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(&v15.awo);
          Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&v15);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(&awo);
        }
        Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&spThis);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItemInternal);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItemTrusted);
  return (unsigned int)ValidatedStorageItem;
}
