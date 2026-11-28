/*
 * XREFs of ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x180304348 (-_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180304638 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803048C0 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::v_OnDragOver(
        CVirtualDesktopItemElement *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *__formal)
{
  IUnknown *ptr; // rbx
  DropEffect v5; // ebx
  DropEffect effect; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v8; // [rsp+38h] [rbp+10h] BYREF

  v8.ptr_ = dragArgs->m_sourceData.ptr_;
  ptr = v8.ptr_;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v8);
  CVirtualDesktopItemElement::_GetDropEffectForDrag(this, ptr, &effect);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  v5 = effect;
  if ( effect != this->_lastDropEffect )
  {
    this->_lastDropEffect = effect;
    CVirtualDesktopItemElement::_RenderOverlayVisual(this);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
  }
  return (unsigned int)v5;
}
