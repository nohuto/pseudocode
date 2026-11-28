/*
 * XREFs of ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x1804612EC
 * Callers:
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18046148C (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180506070 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180512A40 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180513BE0 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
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
