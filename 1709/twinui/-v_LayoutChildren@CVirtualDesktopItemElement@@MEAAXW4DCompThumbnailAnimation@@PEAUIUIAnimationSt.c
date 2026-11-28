/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803049E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18015E8A0 (-v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboa.c)
 *     ?_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x180303F00 (-_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180303FC0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ @ 0x180304180 (-_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ.c)
 *     ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180304228 (-_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 */

void __fastcall CVirtualDesktopItemElement::v_LayoutChildren(
        CVirtualDesktopItemElement *this,
        unsigned int animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  char v6; // r14
  int v7; // eax
  int v8; // edx
  int v9; // r8d
  bool v10; // zf
  char v11; // cl
  IDCompThumbnail *ptr; // rdi
  IDCompThumbnail_vtbl *v13; // rbx
  Geometry::CRect *v14; // rax
  IDCompThumbnail *v15; // rcx
  IDCompThumbnail *v16; // rcx
  int v17; // ecx
  int v18; // eax
  IDCompThumbnail *v19; // rcx
  int cyTopHeight; // ecx
  int v21; // eax
  int v22; // ecx
  LANGID ThreadUILanguage; // ax
  int v24; // ecx
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+30h] [rbp-29h] BYREF
  Geometry::CRect v26; // [rsp+40h] [rbp-19h] BYREF
  Geometry::CRect rcCloseButton; // [rsp+50h] [rbp-9h] BYREF
  Geometry::CRect rcThumbnail; // [rsp+60h] [rbp+7h] BYREF
  Geometry::CRect rcOverlayVisual; // [rsp+70h] [rbp+17h] BYREF

  *(_QWORD *)&v26.left = this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v26);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v26,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v26);
  CShrinkButtonElement::v_LayoutChildren(this, animation, pCallback);
  v6 = 1;
  v7 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  v8 = v7 - this->_metrics.desktopThumbnailHeight;
  v9 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  rcThumbnail.left = 0;
  v10 = this->_spBackground.ptr_ == 0LL;
  rcThumbnail.right = v9;
  rcThumbnail.bottom = v7;
  rcThumbnail.top = v8;
  if ( v10
    || !this->_spDesktopBackground.ptr_
    || (v9 != this->_sizeBackgroundVisual.cx || v7 - v8 != this->_sizeBackgroundVisual.cy ? (v11 = 1) : (v11 = 0), v11) )
  {
    v26.left = v9;
    v26.top = v7 - v8;
    CVirtualDesktopItemElement::_CreateBackgroundVisual(this, (const Geometry::CSize *)&v26);
  }
  if ( !this->_spBorderVisual.ptr_ )
    CVirtualDesktopItemElement::_CreateBorderVisual(this);
  ptr = this->_spBackground.ptr_;
  if ( ptr )
  {
    v13 = ptr->__vftable;
    v14 = CVirtualDesktopItemElement::_CalcSuperthumbnailRect(this, &v26, &rcThumbnail);
    v13->SetRect(ptr, v14, None, 0LL);
  }
  v15 = this->_spDesktopBackground.ptr_;
  if ( v15 )
    v15->SetRect(v15, &rcThumbnail, None, 0LL);
  v16 = this->_spBorderVisual.ptr_;
  if ( v16 )
    v16->SetRect(v16, &rcThumbnail, None, 0LL);
  v17 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v18 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  rcOverlayVisual.left = 0;
  rcOverlayVisual.top = 0;
  rcOverlayVisual.right = v17;
  rcOverlayVisual.bottom = v18;
  if ( v17 == this->_sizeOverlayVisual.cx && v18 == this->_sizeOverlayVisual.cy )
    v6 = 0;
  if ( v6 )
  {
    v26.left = v17;
    v26.top = v18;
    CVirtualDesktopItemElement::_CreateOverlayVisual(this, (const Geometry::CSize *)&v26);
  }
  v19 = this->_spOverlayVisual.ptr_;
  if ( v19 )
    v19->SetRect(v19, &rcOverlayVisual, None, 0LL);
  cyTopHeight = this->_metrics.closeButtonMargins.cyTopHeight;
  rcCloseButton.right = this->_rcElementPosition.right
                      - this->_metrics.closeButtonMargins.cxRightWidth
                      - this->_rcElementPosition.left;
  v21 = rcCloseButton.right - this->_metrics.closeButtonMetrics.buttonSize.cx;
  rcCloseButton.top = cyTopHeight;
  v22 = this->_metrics.closeButtonMetrics.buttonSize.cy + cyTopHeight;
  rcCloseButton.left = v21;
  rcCloseButton.bottom = v22;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
  {
    v24 = this->_rcElementPosition.right - this->_rcElementPosition.left - rcCloseButton.left;
    rcCloseButton.left = this->_rcElementPosition.right - this->_rcElementPosition.left - rcCloseButton.right;
    rcCloseButton.right = v24;
  }
  this->_spCloseButton.ptr_->SetPosition(this->_spCloseButton.ptr_, &rcCloseButton);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
