/*
 * XREFs of ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A8370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A57E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReques.c)
 *     ??$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QEAPEAVCFileUpdateRequest@@@Z @ 0x1802A6A64 (--$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A6ABC (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x1802A6C0C (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x1802A7074 (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0 @ 0x1802A70EC (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483__0.c)
 *     ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1802A7210 (--0-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventAr.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1802A81A4 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCachedFileUpdaterUI::OnUpdateRequested(
        CCachedFileUpdaterUI *this,
        struct Windows::Storage::IStorageFile *a2)
{
  signed int v3; // edi
  __int64 *updated; // rax
  unsigned int v5; // r8d
  struct Windows::Storage::Provider::IFileUpdateRequest *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned int v9; // r8d
  __int64 v11[3]; // [rsp+28h] [rbp-21h] BYREF
  __int64 v12[3]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v13; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v14[64]; // [rsp+60h] [rbp+17h] BYREF
  CFileUpdateRequest *v15; // [rsp+B0h] [rbp+67h] BYREF
  struct Windows::Storage::IStorageFile *v16; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+C0h] [rbp+77h] BYREF
  struct Windows::Storage::Provider::IFileUpdateRequest *v18; // [rsp+C8h] [rbp+7Fh] BYREF

  v16 = a2;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((__int64 *)&v15);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
         &v15,
         (__int64 *)this + 5,
         (unsigned int *)this + 9,
         &v16);
  if ( v3 >= 0 )
  {
    v18 = v15;
    updated = Microsoft::WRL::Details::Make<CFileUpdateRequestedEventArgs,CFileUpdateRequest *>(&v17, &v18);
    v6 = (struct Windows::Storage::Provider::IFileUpdateRequest *)*updated;
    v18 = (struct Windows::Storage::Provider::IFileUpdateRequest *)*updated;
    *updated = 0LL;
    v7 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release(v7);
    }
    v3 = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
        (__int64)v11,
        (__int64)this - 16,
        v5);
      lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0(
        (__int64)v12,
        (__int64)v11,
        (__int64 *)&v15);
      v8 = (__int64 *)lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(
                        (__int64)v14,
                        (__int64)v12);
      v3 = STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___(
             v8,
             (__int64)v6,
             v9);
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&v13);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v3;
}
