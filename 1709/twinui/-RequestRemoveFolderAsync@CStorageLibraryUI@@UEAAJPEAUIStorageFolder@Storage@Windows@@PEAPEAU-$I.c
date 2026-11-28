/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x180418210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801A0438 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x1801A048C (--0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1801A1864 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x180413294 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92___ @ 0x1804144A8 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__boo.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestRemoveFolderAsync(
        CStorageLibraryUI *this,
        Windows::Storage::IStorageFolder *pFolder,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  signed int ValidatedStorageItem; // ebx
  IStorageItemInternalAvailableCrossProcess *ptr; // rbx
  void **p_LockSemaphore; // rcx
  IShellItem *v9; // r9
  TrustLevel v10; // r8d
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spStorageItemTrusted; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> spStorageItemInternal; // [rsp+38h] [rbp-31h] BYREF
  Windows::Internal::ComTaskPoolHandler v14; // [rsp+40h] [rbp-29h] BYREF
  CSmuggledObject<CStorageLibraryUI> spThis; // [rsp+50h] [rbp-19h] BYREF
  CMarshaledInterface v16; // [rsp+60h] [rbp-9h] BYREF
  CStorageLibraryUI *wpObject; // [rsp+68h] [rbp-1h]
  Windows::Internal::AsyncWindowOperation v18; // [rsp+70h] [rbp+7h] BYREF
  Windows::Internal::AsyncWindowOperation awo; // [rsp+90h] [rbp+27h] BYREF
  MARSHAL_KIND v20; // [rsp+E0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+E8h] [rbp+7Fh] BYREF

  *ppOperation = 0LL;
  spStorageItemTrusted.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemTrusted);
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
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
      ValidatedStorageItem = ptr->GetShellItem(ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&spsi.ptr_);
      if ( ValidatedStorageItem >= 0 )
      {
        spThis._marshal._spMarshal.ptr_ = 0LL;
        v20 = MK_STRONG;
        *(_QWORD *)&v14._apartment = this;
        Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &spThis._marshal._spMarshal.ptr_,
          &GUID_00000000_0000_0000_c000_000000000046,
          (IUnknown **)&v14,
          &v20);
        p_LockSemaphore = 0LL;
        spThis._wpObject = 0LL;
        if ( spThis._marshal._spMarshal.ptr_ )
        {
          p_LockSemaphore = &this[-1].m_CS.m_cs.LockSemaphore;
          spThis._wpObject = (CStorageLibraryUI *)((char *)this - 16);
        }
        ValidatedStorageItem = p_LockSemaphore == 0LL ? 0x8007000E : 0;
        if ( p_LockSemaphore )
        {
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&awo, TraceLogging);
          CMarshaledInterface::CMarshaledInterface(&v16, &spThis._marshal);
          wpObject = spThis._wpObject;
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&v18, &awo);
          v9 = *(IShellItem **)&this->gap20;
          v14._dwThreadId = 0;
          v14._apartment = STA;
          v14._options = 128;
          ValidatedStorageItem = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92___(
                                   &v14,
                                   ppOperation,
                                   v10,
                                   v9,
                                   (CStorageLibraryUI::RequestRemoveFolderAsync::__l14::<lambda_8c36aea1ec6999dfd6ecf5ea5c785b92> *)spsi.ptr_);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(&v18);
          CMarshaledInterface::~CMarshaledInterface(&v16);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(&awo);
        }
        CMarshaledInterface::~CMarshaledInterface(&spThis._marshal);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemInternal);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemTrusted);
  return (unsigned int)ValidatedStorageItem;
}
