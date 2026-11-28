/*
 * XREFs of TileIconLoader::GetIconFromImageList @ 0x18047BCEC
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18047B5B0 (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1804742F4 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall TileIconLoader::GetIconFromImageList(
        TileIconLoader::GetIconParamsPriv *params,
        IShellItem *shellItem,
        IWICBitmapSource **bitmap)
{
  HRESULT v6; // eax
  HRESULT v7; // ebx
  IParentAndItem *ptr; // rbx
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v9; // rsi
  _ITEMIDLIST *v10; // rdi
  _ITEMIDLIST *Myptr; // rcx
  unsigned int v12; // edx
  int v13; // eax
  unsigned int v14; // edx
  HRESULT v15; // eax
  unsigned int v16; // edx
  HRESULT v17; // eax
  unsigned int v18; // edx
  IImageListContainer *v19; // rbx
  HRESULT v20; // eax
  unsigned int v21; // edx
  HRESULT v22; // eax
  unsigned int v23; // edx
  IImageListContainer *v24; // rbx
  IImageListContainer *v25; // rbx
  HICON__ *m_ptr; // rdi
  IImageList2 *v27; // rsi
  DWORD LastError; // ebx
  HRESULT v29; // eax
  Microsoft::WRL::ComPtr<IImageList2> imageList; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IImageListContainer> layerImageListContainer; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<ILayerImageList> layerImageList; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IGangImageList> gangImageList; // [rsp+48h] [rbp-31h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (__cdecl*)(HICON__ *),&DestroyIcon,wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t> > > iconHandle; // [rsp+50h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImageListContainer> gangImageListContainer; // [rsp+58h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> parentFolder; // [rsp+60h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IParentAndItem> parentAndItem; // [rsp+68h] [rbp-11h] BYREF
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > childPidl; // [rsp+70h] [rbp-9h] BYREF
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *p_childPidl; // [rsp+78h] [rbp-1h]
  _ITEMIDLIST *v41; // [rsp+80h] [rbp+7h] BYREF
  char v42; // [rsp+88h] [rbp+Fh]
  void *retaddr; // [rsp+D8h] [rbp+5Fh]
  int iconIndex; // [rsp+E0h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> foregroundImageIndex; // [rsp+E8h] [rbp+6Fh] BYREF
  int backgroundImageIndex; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int bestRank; // [rsp+F8h] [rbp+7Fh] BYREF

  *bitmap = 0LL;
  params->TryOutOfProc = 0;
  parentAndItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentAndItem);
  v6 = shellItem->QueryInterface(shellItem, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, (void **)&parentAndItem);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x120u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v6);
    goto LABEL_67;
  }
  ptr = parentAndItem.ptr_;
  p_childPidl = &childPidl;
  parentFolder.ptr_ = 0LL;
  childPidl._Myptr = 0LL;
  v41 = 0LL;
  v42 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
  v7 = ptr->GetParentAndItem(ptr, 0LL, &parentFolder.ptr_, &v41);
  if ( v42 )
  {
    v9 = p_childPidl;
    v10 = v41;
    Myptr = p_childPidl->_Myptr;
    if ( v41 != p_childPidl->_Myptr )
    {
      if ( Myptr )
        CoTaskMemFree(Myptr);
      v9->_Myptr = v10;
    }
  }
  if ( v7 < 0 )
  {
    v12 = 292;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v12, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v7);
    goto LABEL_64;
  }
  iconIndex = 0;
  v7 = SHMapIDListToSystemImageListIndex(parentFolder.ptr_, childPidl._Myptr, &iconIndex, 0LL);
  if ( v7 != -2144926975 && iconIndex > 0 || (params->Options & 1) == 0 )
    goto LABEL_17;
  if ( v7 != -2144926975 )
  {
    foregroundImageIndex.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&foregroundImageIndex);
    v7 = shellItem->BindToHandler(
           shellItem,
           0LL,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           (void **)&foregroundImageIndex);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&foregroundImageIndex);
  }
  if ( v7 != -2144926975 )
  {
LABEL_17:
    if ( v7 < 0 )
    {
      v12 = 319;
      goto LABEL_19;
    }
    iconHandle.m_ptr = 0LL;
    imageList.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
    v13 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&imageList.ptr_);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 335;
LABEL_24:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v14, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v13);
      goto LABEL_62;
    }
    v13 = imageList.ptr_->Resize(imageList.ptr_, params->TargetSize.cx, params->TargetSize.cy);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 336;
      goto LABEL_24;
    }
    gangImageList.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gangImageList);
    v15 = imageList.ptr_->QueryInterface(
            imageList.ptr_,
            &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
            (void **)&gangImageList);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 345;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v16, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v15);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gangImageList);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
      if ( iconHandle.m_ptr )
        DestroyIcon(iconHandle.m_ptr);
      goto LABEL_64;
    }
    v15 = gangImageList.ptr_->GetDrawOrder(gangImageList.ptr_, params->TargetSize.cx, 0, 1, &bestRank);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 348;
      goto LABEL_29;
    }
    gangImageListContainer.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gangImageListContainer);
    v17 = gangImageList.ptr_->QueryInterface(
            gangImageList.ptr_,
            &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
            (void **)&gangImageListContainer);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = 351;
LABEL_34:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v18, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v17);
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gangImageListContainer);
      goto LABEL_61;
    }
    v19 = gangImageListContainer.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
    v17 = v19->GetImageList(v19, bestRank, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&imageList.ptr_);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = 354;
      goto LABEL_34;
    }
    layerImageList.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageList);
    if ( imageList.ptr_->QueryInterface(
           imageList.ptr_,
           &GUID_9b604ae0_5305_40d7_9c4c_885dcbcbecd5,
           (void **)&layerImageList) >= 0 )
    {
      v20 = imageList.ptr_->ForceImagePresent(imageList.ptr_, iconIndex, 0);
      v7 = v20;
      if ( v20 < 0 )
      {
        v21 = 368;
LABEL_56:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v21,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          v20);
        goto LABEL_59;
      }
      backgroundImageIndex = -1;
      LODWORD(foregroundImageIndex.ptr_) = -1;
      v20 = layerImageList.ptr_->GetLayered(
              layerImageList.ptr_,
              iconIndex,
              &backgroundImageIndex,
              (int *)&foregroundImageIndex);
      v7 = v20;
      if ( v20 < 0 )
      {
        v21 = 373;
        goto LABEL_56;
      }
      layerImageListContainer.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageListContainer);
      v22 = layerImageList.ptr_->QueryInterface(
              layerImageList.ptr_,
              &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
              (void **)&layerImageListContainer);
      v7 = v22;
      if ( v22 < 0 )
      {
        v23 = 376;
LABEL_48:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v23,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageListContainer);
LABEL_59:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageList);
        goto LABEL_60;
      }
      if ( LODWORD(foregroundImageIndex.ptr_) == -1 )
      {
        if ( backgroundImageIndex != -1 )
        {
          v25 = layerImageListContainer.ptr_;
          iconIndex = backgroundImageIndex;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
          v22 = v25->GetImageList(v25, 0, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&imageList.ptr_);
          v7 = v22;
          if ( v22 < 0 )
          {
            v23 = 386;
            goto LABEL_48;
          }
        }
      }
      else
      {
        v24 = layerImageListContainer.ptr_;
        iconIndex = (int)foregroundImageIndex.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
        v22 = v24->GetImageList(v24, 1u, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&imageList.ptr_);
        v7 = v22;
        if ( v22 < 0 )
        {
          v23 = 381;
          goto LABEL_48;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageListContainer);
    }
    v20 = imageList.ptr_->ForceImagePresent(imageList.ptr_, iconIndex, 0);
    v7 = v20;
    if ( v20 >= 0 )
    {
      m_ptr = iconHandle.m_ptr;
      v27 = imageList.ptr_;
      if ( iconHandle.m_ptr )
      {
        LastError = GetLastError();
        DestroyIcon(m_ptr);
        SetLastError(LastError);
      }
      iconHandle.m_ptr = 0LL;
      v20 = v27->GetIcon(v27, iconIndex, 458753u, &iconHandle.m_ptr);
      v7 = v20;
      if ( v20 >= 0 )
      {
        v29 = ConvertHICONToWICBitmap(params->ImagingFactory.ptr_, iconHandle.m_ptr, bitmap);
        v7 = v29;
        if ( v29 < 0 )
          wil::details::in1diag3::Return_Hr(retaddr, 0x18Du, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v29);
        goto LABEL_59;
      }
      v21 = 395;
    }
    else
    {
      v21 = 394;
    }
    goto LABEL_56;
  }
  params->TryOutOfProc = 1;
  v7 = 0;
LABEL_64:
  if ( childPidl._Myptr )
    CoTaskMemFree(childPidl._Myptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
LABEL_67:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentAndItem);
  return (unsigned int)v7;
}
