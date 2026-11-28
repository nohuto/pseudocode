/*
 * XREFs of ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x1803F2F00
 * Callers:
 *     ?OrderItem_FreeItem@@YAHPEAX0@Z @ 0x18048FF20 (-OrderItem_FreeItem@@YAHPEAX0@Z.c)
 *     ?DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z @ 0x180499A70 (-DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18049B130 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18049C25C (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18049D530 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x1803F2F30 (-OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z.c)
 */

void __fastcall OrderItem_Free(LPVOID *a1, int a2)
{
  if ( a2 )
    CoTaskMemFree(*a1);
  OrderItem_FreeIconInfo((struct ORDERITEM *)a1);
  LocalFree(a1);
}
