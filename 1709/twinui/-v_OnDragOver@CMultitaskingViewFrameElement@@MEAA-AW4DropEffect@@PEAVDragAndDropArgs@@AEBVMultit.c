/*
 * XREFs of ?v_OnDragOver@CMultitaskingViewFrameElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180300040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::v_OnDragOver(
        CMultitaskingViewFrameElement *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *__formal)
{
  DragEffects m_dragEffects; // ebx
  __int64 v4; // rdx
  Microsoft::WRL::ComPtr<IDCompThumbnail> spGridThumbnail; // [rsp+50h] [rbp+8h] BYREF

  m_dragEffects = dragArgs->m_dragEffects;
  ((void (__fastcall *)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IDCompThumbnail> *, const MultitaskingViewPointerInputArgs *))this->_spGridElement.ptr_->GetRootThumbnail)(
    this->_spGridElement.ptr_,
    &spGridThumbnail,
    __formal);
  if ( spGridThumbnail.ptr_ )
    ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))spGridThumbnail.ptr_->SetOpacity)(
      spGridThumbnail.ptr_,
      v4,
      0LL,
      0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGridThumbnail);
  return (unsigned int)((m_dragEffects & 1) == 0) - 1;
}
