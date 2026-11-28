/*
 * XREFs of ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x180408A28
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1804085B4 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsElement::_BindBitmapToElement(
        CTransportControlsElement *this,
        DirectUI::Element *pElement,
        ISharedBitmap *pSharedBitmap)
{
  __int64 v4; // r8
  int v5; // eax
  HBITMAP__ *obj; // rcx
  unsigned int v7; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rdi
  CAutoHandle<HBITMAP__ *> shbmImage; // [rsp+40h] [rbp+8h] BYREF

  shbmImage._obj = (HBITMAP__ *)this;
  Microsoft::WRL::WeakRef::WeakRef(&shbmImage);
  v5 = (*(__int64 (__fastcall **)(__int64, CAutoHandle<HBITMAP__ *> *))(*(_QWORD *)v4 + 56LL))(v4, &shbmImage);
  obj = shbmImage._obj;
  v7 = v5;
  if ( v5 >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(shbmImage._obj, 2u, 0xFFFFFFFF, 0, 0, 0);
    v9 = Graphic;
    if ( Graphic )
    {
      v7 = DirectUI::Element::SetValue(pElement, DirectUI::Element::ContentProp, 1, Graphic);
      DirectUI::Value::Release(v9);
      obj = 0LL;
    }
    else
    {
      obj = shbmImage._obj;
      v7 = -2147024882;
    }
  }
  shbmImage._obj = 0LL;
  if ( obj )
    DeleteObject(obj);
  return v7;
}
