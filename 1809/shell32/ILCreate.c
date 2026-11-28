/*
 * XREFs of ILCreate @ 0x1800E9AF0
 * Callers:
 *     ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E9824 (-CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHILCombineParentAndFirst @ 0x1800E9A4C (SHILCombineParentAndFirst.c)
 *     ?_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800F9744 (-_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ILAppendID @ 0x180246F80 (ILAppendID.c)
 *     ILLoadFromStreamEx @ 0x1802473C0 (ILLoadFromStreamEx.c)
 *     ILResize @ 0x180247498 (ILResize.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18032ABDC (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z @ 0x18037F7FC (-_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180384FF8 (-_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180506070 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

void *__fastcall ILCreate(size_t Size)
{
  unsigned int v1; // edi
  void *v2; // rax
  void *v3; // rbx

  v1 = Size;
  v2 = CoTaskMemAlloc((unsigned int)Size);
  v3 = v2;
  if ( v2 )
    memset_0(v2, 0, v1);
  return v3;
}
