/*
 * XREFs of ?_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ @ 0x1803046CC
 * Callers:
 *     ?FilterChanged@CVirtualDesktopItemElement@@UEAAJXZ @ 0x1802F7B30 (-FilterChanged@CVirtualDesktopItemElement@@UEAAJXZ.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180303FC0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803028A8 (--$As@UIVirtualDesktopThumbnail@@@-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_UpdateDesktopThumbnailWindows(CVirtualDesktopItemElement *this)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spBackground; // rsi
  HRESULT v3; // eax
  HRESULT v4; // ebx
  IVirtualDesktopThumbnailWindowFilter *ptr; // rbx
  Microsoft::WRL::ComPtr<IVirtualDesktop> *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // edx
  CCoSimpleArray<HWND__ *,4294967294,CSimpleArrayStandardCompareHelper<HWND__ *> > excludeWindows; // [rsp+30h] [rbp-40h] BYREF
  CCoSimpleArray<HWND__ *,4294967294,CSimpleArrayStandardCompareHelper<HWND__ *> > includeWindows; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  Microsoft::WRL::ComPtr<IVirtualDesktopItemInternal> spItem; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> spVDThumbnail; // [rsp+A8h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> v15; // [rsp+B0h] [rbp+40h] BYREF

  p_spBackground = &this->_spBackground;
  if ( this->_spBackground.ptr_ )
  {
    spItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    v3 = this->_spDesktopItem.ptr_->QueryInterface(
           this->_spDesktopItem.ptr_,
           &GUID_9bdd4180_28ad_4e83_8414_eec3e7207b6d,
           (void **)&spItem);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x123u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        v3);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      return (unsigned int)v4;
    }
    ptr = this->_spThumbnailFilter.ptr_;
    memset(&includeWindows, 0, sizeof(includeWindows));
    memset(&excludeWindows, 0, sizeof(excludeWindows));
    v6 = spItem.ptr_->GetVirtualDesktop(spItem.ptr_, &v15);
    v4 = ptr->GetFilterForDesktop(ptr, v6->ptr_, &includeWindows, &excludeWindows);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v15);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x127u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        v4);
LABEL_11:
      if ( excludeWindows._parray )
      {
        CoTaskMemFree(excludeWindows._parray);
        excludeWindows._parray = 0LL;
      }
      excludeWindows._celem = 0LL;
      excludeWindows._celemCapacity = 0LL;
      if ( includeWindows._parray )
      {
        CoTaskMemFree(includeWindows._parray);
        includeWindows._parray = 0LL;
      }
      includeWindows._celem = 0LL;
      includeWindows._celemCapacity = 0LL;
      goto LABEL_16;
    }
    spVDThumbnail.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(
           p_spBackground,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> >)&spVDThumbnail);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 297;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVDThumbnail);
      goto LABEL_11;
    }
    v7 = spVDThumbnail.ptr_->UpdateIncludedWindows(
           spVDThumbnail.ptr_,
           includeWindows._parray,
           includeWindows._celem,
           excludeWindows._parray,
           excludeWindows._celem);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 302;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVDThumbnail);
    if ( excludeWindows._parray )
    {
      CoTaskMemFree(excludeWindows._parray);
      excludeWindows._parray = 0LL;
    }
    excludeWindows._celem = 0LL;
    excludeWindows._celemCapacity = 0LL;
    if ( includeWindows._parray )
    {
      CoTaskMemFree(includeWindows._parray);
      includeWindows._parray = 0LL;
    }
    includeWindows._celem = 0LL;
    includeWindows._celemCapacity = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  }
  return 0LL;
}
