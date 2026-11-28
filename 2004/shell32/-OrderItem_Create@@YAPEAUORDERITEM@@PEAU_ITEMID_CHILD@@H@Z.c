/*
 * XREFs of ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x18048A158
 * Callers:
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18048A304 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x1805318A0 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18053E490 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x18053F630 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct ORDERITEM *__fastcall OrderItem_Create(struct _ITEMID_CHILD *a1, int a2)
{
  struct ORDERITEM *result; // rax

  result = (struct ORDERITEM *)LocalAlloc(0x40u, 0x30uLL);
  if ( result )
  {
    *(_QWORD *)result = a1;
    *((_DWORD *)result + 2) = a2;
  }
  return result;
}
