/*
 * XREFs of ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x1803A25C4
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1803A21C4 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsElement::_BindBitmapToElement(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        struct ISharedBitmap *a3)
{
  __int64 v4; // r8
  int v5; // eax
  HBITMAP v6; // rcx
  unsigned int v7; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rdi
  HBITMAP v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = (HBITMAP)this;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v11);
  v5 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v4 + 56LL))(v4, &v11);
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
