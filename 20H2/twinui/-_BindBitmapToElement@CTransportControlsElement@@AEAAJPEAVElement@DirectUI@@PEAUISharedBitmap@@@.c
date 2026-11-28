/*
 * XREFs of ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x1803D52D8
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1803D4E68 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsElement::_BindBitmapToElement(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        struct ISharedBitmap *a3)
{
  struct ISharedBitmapVtbl *lpVtbl; // rax
  int v5; // eax
  HBITMAP v6; // rcx
  unsigned int v7; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rdi
  HBITMAP v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = (HBITMAP)this;
  lpVtbl = a3->lpVtbl;
  v11 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct ISharedBitmap *, HBITMAP *))lpVtbl->Detach)(a3, &v11);
  v6 = v11;
  v7 = v5;
  if ( v5 >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(v11, 2u, 0xFFFFFFFF, 0, 0, 0);
    v9 = Graphic;
    if ( Graphic )
    {
      v7 = DirectUI::Element::SetValue(a2, DirectUI::Element::ContentProp, 1, Graphic);
      DirectUI::Value::Release(v9);
      v6 = 0LL;
    }
    else
    {
      v6 = v11;
      v7 = -2147024882;
    }
  }
  v11 = 0LL;
  if ( v6 )
    DeleteObject(v6);
  return v7;
}
