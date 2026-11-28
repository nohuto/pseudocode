/*
 * XREFs of ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180325E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A5EEC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180324B54 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180325570 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x180326130 (BindCtx_CreateWithObjectParam_0.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180326468 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x180326514 (-EnsureApplicationId@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-.c)
 *     ?StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x180327C24 (-StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180327E64 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1803287F8 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z @ 0x1803288C8 (-_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z.c)
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x180328994 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z @ 0x180328AA4 (-_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorage.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileOpenPickerUIBase::AddFile(
        const unsigned __int16 **this,
        HSTRING a2,
        struct Windows::Storage::IStorageFile *a3,
        enum Windows::Storage::Pickers::Provider::AddFileResult *a4)
{
  CFileOpenPickerUIBase *v8; // rcx
  int ValidatedItem; // ebx
  const unsigned __int16 *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int8 v14[8]; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Storage::IStorageItem *v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v17[2]; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v18; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v19[40]; // [rsp+70h] [rbp-90h] BYREF

  v17[1] = (unsigned __int16 *)-2LL;
  *(_DWORD *)a4 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v8, a3, &v15);
  if ( ValidatedItem >= 0 )
  {
    ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId(this);
    if ( ValidatedItem >= 0 )
    {
      v10 = this[10];
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v19,
        (__int64)"PickerProviderAddFile");
      v19[0] = &FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
      FilePickerTelemetryDesktop::PickerProviderAddFile::StartActivity(
        (FilePickerTelemetryDesktop::PickerProviderAddFile *)v19,
        v10);
      ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem((CFileOpenPickerUIBase *)this, v15, v14);
      if ( ValidatedItem >= 0 )
      {
        if ( v14[0] )
        {
          ValidatedItem = (*((__int64 (__fastcall **)(const unsigned __int16 **, HSTRING, unsigned __int8 *))*this + 8))(
                            this,
                            a2,
                            v14);
          if ( ValidatedItem >= 0 )
          {
            if ( v14[0] )
            {
              *(_DWORD *)a4 = 1;
            }
            else
            {
              ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(this);
              if ( ValidatedItem >= 0 )
              {
                v18 = a2;
                ValidatedItem = Windows::Internal::String::GetLpcwstr(&v18, (PCWSTR *)v17);
                if ( ValidatedItem >= 0 )
                {
                  v16 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                  ValidatedItem = BindCtx_CreateWithObjectParam_0(v11, v15, &v16);
                  if ( ValidatedItem >= 0 )
                  {
                    v12 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_AddItemToBasket(
                            this,
                            v17[0],
                            v16);
                    ValidatedItem = v12;
                    if ( v12 < 0 )
                    {
                      if ( v12 == -2147024891 )
                      {
                        ValidatedItem = 0;
                        *(_DWORD *)a4 = 3;
                      }
                    }
                    else
                    {
                      *(_DWORD *)a4 = 0;
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                }
              }
            }
          }
        }
        else
        {
          *(_DWORD *)a4 = 2;
        }
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v19,
        (unsigned int)ValidatedItem);
      v19[0] = &FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)ValidatedItem;
}
