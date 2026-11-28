/*
 * XREFs of ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x1800D5B00
 * Callers:
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D5C10 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x1800D5A60 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D694C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x1802FF29C (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z @ 0x1802FFCF0 (-_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPE.c)
 *     ?_GetWallpaperSrcRect@CMultitaskingViewFrameElement@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x1802FFD48 (-_GetWallpaperSrcRect@CMultitaskingViewFrameElement@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z @ 0x1802FFDF0 (-_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z.c)
 */

HRESULT __fastcall CMultitaskingViewFrameElement::_RefreshBackgroundThumbnails(CMultitaskingViewFrameElement *this)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spDesktopBackgroundThumbnail; // rdi
  IDCompThumbnail *ptr; // rcx
  HWND__ *hwndFrame; // rcx
  HRESULT WallpaperSrcRect; // ebx
  unsigned int v7; // edx
  unsigned int v8; // edx
  HRESULT v9; // eax
  IDCompThumbnail *v10; // rbx
  IDCompThumbnail *v11; // rdi
  Geometry::CSize v12; // rdx
  Microsoft::WRL::ComPtr<IDCompThumbnail> spNewThumbnail; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CRect rcBackgroundSource; // [rsp+38h] [rbp-38h] BYREF
  Geometry::CRect rcWindowPos; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect result; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  p_spDesktopBackgroundThumbnail = &this->_spDesktopBackgroundThumbnail;
  if ( this->_spDesktopBackgroundThumbnail.ptr_ )
  {
    hwndFrame = this->_hwndFrame;
    rcWindowPos = 0LL;
    rcBackgroundSource = 0LL;
    if ( !GetWindowRect(hwndFrame, &rcWindowPos) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x325u,
               "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp");
    WallpaperSrcRect = CMultitaskingViewFrameElement::_GetWallpaperSrcRect(this, &rcWindowPos, &rcBackgroundSource);
    if ( WallpaperSrcRect < 0 )
    {
      v7 = 806;
      goto LABEL_9;
    }
    if ( !Geometry::operator==(&rcBackgroundSource, &this->_rcBackgroundSource) )
    {
      spNewThumbnail.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewThumbnail);
      v9 = CMultitaskingViewFrameElement::_CreateDesktopBackgroundThumbnail(
             this,
             &rcBackgroundSource,
             &spNewThumbnail.ptr_);
      WallpaperSrcRect = v9;
      if ( v9 < 0 )
      {
        v8 = 810;
        goto LABEL_11;
      }
      v9 = spNewThumbnail.ptr_->SetZOrder(spNewThumbnail.ptr_, p_spDesktopBackgroundThumbnail->ptr_, 0);
      WallpaperSrcRect = v9;
      if ( v9 < 0 )
      {
        v8 = 813;
        goto LABEL_11;
      }
      result.left = rcBackgroundSource.left - rcWindowPos.left;
      result.right = rcBackgroundSource.right - rcWindowPos.left;
      result.top = rcBackgroundSource.top - rcWindowPos.top;
      result.bottom = rcBackgroundSource.bottom - rcWindowPos.top;
      v9 = spNewThumbnail.ptr_->SetRect(spNewThumbnail.ptr_, &result, None, 0LL);
      WallpaperSrcRect = v9;
      if ( v9 < 0 )
      {
        v8 = 814;
LABEL_11:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v8,
          "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          v9);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewThumbnail);
        return WallpaperSrcRect;
      }
      Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(p_spDesktopBackgroundThumbnail, &spNewThumbnail);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewThumbnail);
    }
  }
  if ( !this->_spContentDimmingLayerThumbnail.ptr_ )
    goto LABEL_3;
  if ( this->_spDesktopElement.ptr_
    && (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spContentGradientThumbnail),
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spContentDimmingLayerThumbnail),
        v10 = this->_spGradientThumbnailForAnimations.ptr_,
        v11 = this->_spDimmingLayerThumbnailForAnimations.ptr_,
        CMultitaskingViewFrameElement::_GetContentLocation(this, &result, &this->_rcElementPosition),
        WallpaperSrcRect = CMultitaskingViewFrameElement::CreateContentDimmingLayerThumbnail(
                             this,
                             v12,
                             v11,
                             v10,
                             &this->_spContentDimmingLayerThumbnail.ptr_,
                             &this->_spContentGradientThumbnail.ptr_),
        WallpaperSrcRect < 0) )
  {
    v7 = 829;
  }
  else
  {
    WallpaperSrcRect = CMultitaskingViewFrameElement::_SetContentThumbnailRects(
                         this,
                         this->_spContentDimmingLayerThumbnail.ptr_,
                         this->_spContentGradientThumbnail.ptr_);
    if ( WallpaperSrcRect >= 0 )
    {
LABEL_3:
      ptr = this->_spBackgroundDimmingLayerThumbnail.ptr_;
      if ( !ptr )
        return 0;
      WallpaperSrcRect = ptr->SetRect(ptr, &this->_rcElementPosition, None, 0LL);
      if ( WallpaperSrcRect >= 0 )
        return 0;
      v7 = 836;
      goto LABEL_9;
    }
    v7 = 831;
  }
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
    WallpaperSrcRect);
  return WallpaperSrcRect;
}
