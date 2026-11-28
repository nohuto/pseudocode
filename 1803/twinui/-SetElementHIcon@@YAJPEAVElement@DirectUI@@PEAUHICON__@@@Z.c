/*
 * XREFs of ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x180306D64
 * Callers:
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x180306DF8 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18032614C (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall SetElementHIcon(struct DirectUI::Element *a1, HICON a2)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v5; // rbx
  int v6; // ebx
  DirectUI::Value *v8; // [rsp+40h] [rbp+18h] BYREF

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 0);
  v8 = 0LL;
  v5 = Graphic;
  CValuePtr::Release(&v8);
  v8 = v5;
  if ( v5 )
    v6 = DirectUI::Element::SetValue(a1, DirectUI::Element::ContentProp, 1, v5);
  else
    v6 = -2147467259;
  if ( v6 < 0 )
    DestroyIcon(a2);
  CValuePtr::Release(&v8);
  return (unsigned int)v6;
}
