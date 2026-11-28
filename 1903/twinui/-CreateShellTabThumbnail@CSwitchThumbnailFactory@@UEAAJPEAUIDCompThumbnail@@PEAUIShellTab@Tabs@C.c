/*
 * XREFs of ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PEAUITabController@4567@PEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E9A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x180093BE4 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z @ 0x1801E9618 (--0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z.c)
 *     ?CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EBB20 (-CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagREC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailFactory::CreateShellTabThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *parentVisual,
        ITabControllerInternal *tab,
        Windows::Internal::ComposableShell::Tabs::ITabController *tabController,
        void ***destinationSize,
        tagRECT *sourceRect,
        const _GUID *riid,
        void **ppv)
{
  void **v12; // r15
  HRESULT v13; // eax
  unsigned int v14; // ebx
  HRESULT v15; // eax
  char v16; // bl
  DCompShellTabThumbnailInfo *v17; // rax
  const tagSIZE *p_ppv; // rdx
  HRESULT Instance; // eax
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> parent; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v22; // [rsp+50h] [rbp-21h] BYREF
  __int64 v23; // [rsp+58h] [rbp-19h]
  DCompShellTabThumbnailInfo info; // [rsp+60h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v25; // [rsp+78h] [rbp+7h] BYREF
  DCompShellTabThumbnailInfo v26; // [rsp+80h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+B0h] [rbp+3Fh]

  v23 = -2LL;
  v12 = ppv;
  *ppv = 0LL;
  v22.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v13 = CSwitchThumbnailFactory::_GetParentVisual(this, parentVisual, (IDCompThumbnailParent **)&v22);
  v14 = v13;
  if ( v13 >= 0 )
  {
    ppv = 0LL;
    if ( destinationSize )
      ppv = *destinationSize;
    parent.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parent);
    v15 = tabController->QueryInterface(tabController, &GUID_f4802347_0e7c_4380_ae07_b47ff6237e09, (void **)&parent);
    v14 = v15;
    if ( v15 >= 0 )
    {
      info.tab.ptr_ = (Windows::Internal::ComposableShell::Tabs::IShellTab *)this->_hwndDestination;
      info.controller.ptr_ = tab;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&info.controller);
      v25.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)parent.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
      if ( (int)ppv <= 0 || (v16 = 0, SHIDWORD(ppv) <= 0) )
        v16 = 1;
      DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo(&v26, (const DCompShellTabThumbnailInfo *)&info.tab);
      p_ppv = (const tagSIZE *)&ppv;
      if ( v16 )
        p_ppv = 0LL;
      Instance = CDCompShellTabThumbnail_CreateInstance(
                   v17,
                   p_ppv,
                   sourceRect,
                   (IDCompThumbnailParent *)v22.ptr_,
                   this->_spDeviceManager.ptr_,
                   this,
                   riid,
                   v12);
      v14 = Instance;
      if ( Instance >= 0 )
        v14 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x59u,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v25);
      if ( info.controller.ptr_ )
        info.controller.ptr_->Release(info.controller.ptr_);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Fu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parent);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x46u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v14;
}
