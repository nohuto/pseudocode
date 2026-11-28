/*
 * XREFs of ?v_OnDragOver@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180305E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x180302858 (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x180305C10 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ.c)
 */

_BOOL8 __fastcall CVirtualDesktopNewElement::v_OnDragOver(
        CVirtualDesktopNewElement *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *__formal)
{
  IAppLayoutItem *ptr; // rax
  bool v6; // al
  ISwitchItem *v7; // rcx
  BOOL v8; // ebx
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItem> switchItem; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v12; // [rsp+58h] [rbp+28h] BYREF

  if ( this->m_buttonType != NewVirtualDesktop )
    return 0LL;
  v12.ptr_ = (IAppLayoutItem *)this->m_thumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v12,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v12);
  CVirtualDesktopNewElement::_RenderBackgroundVisual(this);
  ptr = (IAppLayoutItem *)dragArgs->m_sourceData.ptr_;
  switchItem.ptr_ = 0LL;
  v12.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((Microsoft::WRL::ComPtr<IUnknown> *)&v12);
  Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(
    (Microsoft::WRL::ComPtr<IUnknown> *)&v12,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchItem> >)&switchItem);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&v12);
  v6 = this->m_controller.ptr_->IsSwitchItemPinned(this->m_controller.ptr_, switchItem.ptr_);
  v7 = switchItem.ptr_;
  v8 = !v6;
  if ( switchItem.ptr_ )
  {
    switchItem.ptr_ = 0LL;
    v7->Release(v7);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  return v8;
}
