/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopNewElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180305CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180305794 (-_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 */

void __fastcall CVirtualDesktopNewElement::v_LayoutChildren(
        CVirtualDesktopNewElement *this,
        unsigned int animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  int top; // edx
  IDCompThumbnail *ptr; // rcx
  int v8; // edx
  int v9; // ecx
  IDCompThumbnail *v10; // rcx
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+4Ch] [rbp-24h]
  Geometry::CRect backgroundRect; // [rsp+50h] [rbp-20h] BYREF

  v12.ptr_ = (IAppLayoutItem *)this->m_thumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v12,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v12);
  this->v_LayoutChildren(this);
  top = this->_rcElementPosition.top;
  ptr = this->_spThumbnail.ptr_;
  LODWORD(v12.ptr_) = this->_rcElementPosition.left;
  v13 = LODWORD(v12.ptr_) + 1;
  HIDWORD(v12.ptr_) = top;
  v14 = top + 1;
  ptr->SetRect(ptr, (const tagRECT *)&v12, (DCompThumbnailAnimation)animation, pCallback);
  v8 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v9 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  backgroundRect.left = 0;
  backgroundRect.top = 0;
  backgroundRect.right = v8;
  backgroundRect.bottom = v9;
  if ( __PAIR64__(v9, v8) != *(_QWORD *)&this->m_backgroundSize )
  {
    v12.ptr_ = (IAppLayoutItem *)__PAIR64__(v9, v8);
    CVirtualDesktopNewElement::_CreateBackgroundVisual(this, (const Geometry::CSize *)&v12);
  }
  v10 = this->m_background.ptr_;
  if ( v10 )
    v10->SetRect(v10, &backgroundRect, None, 0LL);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
