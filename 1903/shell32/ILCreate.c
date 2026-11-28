/*
 * XREFs of ILCreate @ 0x1800DD6D0
 * Callers:
 *     ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800DD404 (-CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHILCombineParentAndFirst @ 0x1800DD62C (SHILCombineParentAndFirst.c)
 *     ?_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800F0588 (-_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ILAppendID @ 0x18024D550 (ILAppendID.c)
 *     ILLoadFromStreamEx @ 0x18024D9A0 (ILLoadFromStreamEx.c)
 *     ILResize @ 0x18024DA78 (ILResize.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180330A4C (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z @ 0x180384EAC (-_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180507E40 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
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
