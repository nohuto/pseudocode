/*
 * XREFs of ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1802809A0
 * Callers:
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x180280748 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180281698 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180286E30 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::AddImagePixelBufferToMenuItem(
        InputDialMenuStateModel *this,
        InputDialMenuItem *menuItem,
        Windows::Storage::Streams::IRandomAccessStreamReference *imageStream)
{
  unsigned int v6; // ebx
  HRESULT v8; // eax
  IStreamReferencePrivate *ptr; // rbx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IWICImagingFactory> *p_spWICImagingFactory; // rbx
  int Instance; // eax
  unsigned int v13; // edi
  HRESULT v14; // eax
  unsigned int v15; // edx
  IWICBitmapSource *v16; // rbx
  HRESULT v17; // eax
  unsigned int v18; // edi
  const char *v19; // r9
  IWICBitmapSource *v20; // rcx
  HRESULT (__fastcall *CopyPixels)(IWICBitmapSource *, const WICRect *, unsigned int, unsigned int, unsigned __int8 *); // rax
  Microsoft::WRL::ComPtr<IWICBitmapSource> spScaledBitmap; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IStreamReferencePrivate> spStreamRefPriv; // [rsp+38h] [rbp-30h] BYREF
  __int64 v24; // [rsp+40h] [rbp-28h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v26; // [rsp+80h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> spWICBitmapSource; // [rsp+88h] [rbp+20h] BYREF

  v24 = -2LL;
  if ( !imageStream )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x511u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      -2147024809);
    return v6;
  }
  spStreamRefPriv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStreamRefPriv);
  v8 = imageStream->QueryInterface(imageStream, &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049, (void **)&spStreamRefPriv);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x514u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v8);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStreamRefPriv);
    return v6;
  }
  spWICBitmapSource.ptr_ = 0LL;
  ptr = spStreamRefPriv.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource);
  v10 = ptr->GetWICBitmapSource(ptr, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, (void **)&spWICBitmapSource.ptr_);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x517u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v10);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource);
    goto LABEL_21;
  }
  p_spWICImagingFactory = &this->_spWICImagingFactory;
  if ( !this->_spWICImagingFactory.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spWICImagingFactory);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&this->_spWICImagingFactory.ptr_);
    v13 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x51Bu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        Instance);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource);
      v6 = v13;
      goto LABEL_21;
    }
  }
  spScaledBitmap.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaledBitmap);
  v14 = ScaleImageWithWIC(p_spWICImagingFactory->ptr_, spWICBitmapSource.ptr_, c_iconSize, 1, &spScaledBitmap.ptr_);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 1311;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaledBitmap);
    goto LABEL_20;
  }
  v16 = spScaledBitmap.ptr_;
  v17 = spScaledBitmap.ptr_->GetSize(spScaledBitmap.ptr_, &menuItem->IconWidth, &menuItem->IconHeight);
  v13 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x521u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaledBitmap);
    goto LABEL_11;
  }
  v18 = 4 * menuItem->IconHeight * menuItem->IconWidth;
  try
  {
    std::vector<unsigned char>::resize(&menuItem->IconPixelData, v18);
    v19 = (const char *)v18;
    v20 = v16;
    CopyPixels = v16->CopyPixels;
  }
  catch ( ... )
  {
    v26 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x528u,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
            v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaledBitmap);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStreamRefPriv);
    return v26;
  }
  v14 = ((__int64 (__fastcall *)(IWICBitmapSource *))CopyPixels)(v20);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 1322;
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaledBitmap);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStreamRefPriv);
  return 0LL;
}
