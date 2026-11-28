/*
 * XREFs of ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180326CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803259E4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180326400 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x180326FC0 (BindCtx_CreateWithObjectParam_0.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803272F8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x1803273A4 (-EnsureApplicationId@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-.c)
 *     ?StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x180328AB4 (-StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180328CF4 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x180329688 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z @ 0x180329758 (-_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z.c)
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x180329824 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z @ 0x180329934 (-_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorage.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileOpenPickerUIBase::AddFile(
        CFileOpenPickerUIBase *this,
        HSTRING__ *hstrId,
        Windows::Storage::IStorageFile *pFile,
        Windows::Storage::Pickers::Provider::AddFileResult *pResult)
{
  CFileOpenPickerUIBase *v8; // rcx
  HRESULT ValidatedItem; // ebx
  bool v10; // r8
  wchar_t *pszStringData; // rbx
  const wchar_t *v12; // rcx
  int v13; // eax
  unsigned __int8 fAlreadyAdded[8]; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spValidatedStorageItem; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> spbc; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *pszId[2]; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::String v19; // [rsp+48h] [rbp-B8h] BYREF
  FilePickerTelemetryDesktop::PickerProviderAddFile telemetryAddFile; // [rsp+70h] [rbp-90h] BYREF

  pszId[1] = (const wchar_t *)-2LL;
  *pResult = AddFileResult_Added;
  spValidatedStorageItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValidatedStorageItem);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v8, pFile, &spValidatedStorageItem.ptr_);
  if ( ValidatedItem >= 0 )
  {
    ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId(this);
    if ( ValidatedItem >= 0 )
    {
      pszStringData = this->m_applicationId._pszStringData;
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        &telemetryAddFile,
        "PickerProviderAddFile",
        v10);
      telemetryAddFile.__vftable = (FilePickerTelemetryDesktop::PickerProviderAddFile_vtbl *)FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
      FilePickerTelemetryDesktop::PickerProviderAddFile::StartActivity(&telemetryAddFile, pszStringData);
      ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem(this, spValidatedStorageItem.ptr_, fAlreadyAdded);
      if ( ValidatedItem >= 0 )
      {
        if ( fAlreadyAdded[0] )
        {
          ValidatedItem = this->ContainsFile(this, hstrId, fAlreadyAdded);
          if ( ValidatedItem >= 0 )
          {
            if ( fAlreadyAdded[0] )
            {
              *pResult = AddFileResult_AlreadyAdded;
            }
            else
            {
              ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(this);
              if ( ValidatedItem >= 0 )
              {
                v19._hstring = hstrId;
                ValidatedItem = Windows::Internal::String::GetLpcwstr(&v19, pszId);
                if ( ValidatedItem >= 0 )
                {
                  spbc.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spbc);
                  ValidatedItem = BindCtx_CreateWithObjectParam_0(v12, spValidatedStorageItem.ptr_, &spbc.ptr_);
                  if ( ValidatedItem >= 0 )
                  {
                    v13 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_AddItemToBasket(
                            this,
                            pszId[0],
                            spbc.ptr_);
                    ValidatedItem = v13;
                    if ( v13 < 0 )
                    {
                      if ( v13 == -2147024891 )
                      {
                        ValidatedItem = 0;
                        *pResult = AddFileResult_Unavailable;
                      }
                    }
                    else
                    {
                      *pResult = AddFileResult_Added;
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spbc);
                }
              }
            }
          }
        }
        else
        {
          *pResult = AddFileResult_NotAllowed;
        }
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &telemetryAddFile,
        ValidatedItem);
      telemetryAddFile.__vftable = (FilePickerTelemetryDesktop::PickerProviderAddFile_vtbl *)FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&telemetryAddFile);
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&telemetryAddFile);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValidatedStorageItem);
  return (unsigned int)ValidatedItem;
}
