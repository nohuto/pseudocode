/*
 * XREFs of ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x1802E4A34
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1802DF288 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetItemImage@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@@Z @ 0x180440090 (-GetItemImage@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_SetItemImage(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  int ItemImage; // ebx
  struct DirectUI::Value *Graphic; // rdi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  HGDIOBJ ho; // [rsp+30h] [rbp-18h] BYREF

  ItemImage = GetItemImage(a2, (HBITMAP *)&ho);
  if ( ItemImage >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    if ( Graphic )
    {
      v5 = StrToID(L"eltItemIcon");
      Descendent = DirectUI::Element::FindDescendent(this, v5);
      ItemImage = DirectUI::Element::SetValue(
                    Descendent,
                    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                    1,
                    Graphic);
      DirectUI::Value::Release(Graphic);
    }
    else
    {
      ItemImage = -2147024882;
      DeleteObject(ho);
    }
  }
  return (unsigned int)ItemImage;
}
