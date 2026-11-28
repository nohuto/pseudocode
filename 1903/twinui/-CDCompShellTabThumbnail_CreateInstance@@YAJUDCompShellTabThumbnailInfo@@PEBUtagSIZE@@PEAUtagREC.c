/*
 * XREFs of ?CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EBB20
 * Callers:
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PEAUITabController@4567@PEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E9A10 (-CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompShellTabThumbnail@@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA39C (--$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompShellTabThumbnail_CreateInstance(
        DCompShellTabThumbnailInfo *thumbnailInfo,
        tagSIZE *size,
        tagRECT *sourceRect,
        IDCompThumbnailParent *visualParent,
        ISwitchThumbnailDeviceManager *deviceManager,
        ISwitchThumbnailFactory *factory,
        const _GUID *riid,
        void **ppv)
{
  void **v9; // rsi
  HRESULT v10; // edi
  unsigned int v11; // edx
  Windows::Internal::ComposableShell::Tabs::IShellTab *ptr; // rcx
  Windows::Internal::ComposableShell::Tabs::IShellTab *v14; // rcx
  void *retaddr; // [rsp+78h] [rbp+20h]
  tagSIZE *v16; // [rsp+88h] [rbp+30h] BYREF
  tagRECT *v17; // [rsp+90h] [rbp+38h] BYREF
  IDCompThumbnailParent *v18; // [rsp+98h] [rbp+40h] BYREF

  v18 = visualParent;
  v17 = sourceRect;
  v16 = size;
  v9 = ppv;
  *ppv = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CDCompShellTabThumbnail,CDCompShellTabThumbnail,DCompShellTabThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          (CDCompShellTabThumbnail **)&ppv,
          thumbnailInfo,
          (const tagSIZE **)&v16,
          &v17,
          &v18,
          &deviceManager,
          &factory);
  if ( v10 < 0 )
  {
    v11 = 2462;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&thumbnailInfo->controller);
    ptr = thumbnailInfo->tab.ptr_;
    if ( ptr )
    {
      thumbnailInfo->tab.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    return (unsigned int)v10;
  }
  v10 = (*(__int64 (__fastcall **)(void **, const _GUID *, void **))*ppv)(ppv, riid, v9);
  if ( v10 < 0 )
  {
    v11 = 2463;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&thumbnailInfo->controller);
  v14 = thumbnailInfo->tab.ptr_;
  if ( v14 )
  {
    thumbnailInfo->tab.ptr_ = 0LL;
    v14->Release(v14);
  }
  return 0LL;
}
