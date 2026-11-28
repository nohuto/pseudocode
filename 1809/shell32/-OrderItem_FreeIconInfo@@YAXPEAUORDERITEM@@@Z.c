/*
 * XREFs of ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x18046136C
 * Callers:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x18046132C (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18046148C (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_Merge@@YAPEAXIPEAX0_J@Z @ 0x180512160 (-OrderItem_Merge@@YAPEAXIPEAX0_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall OrderItem_FreeIconInfo(struct ORDERITEM *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)a1 + 3);
  if ( v2 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
    LocalFree(v2);
  }
  v3 = (void *)*((_QWORD *)a1 + 5);
  if ( v3 )
  {
    *((_QWORD *)a1 + 5) = 0LL;
    CoTaskMemFree(v3);
  }
}
