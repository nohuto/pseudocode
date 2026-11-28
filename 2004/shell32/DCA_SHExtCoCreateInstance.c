/*
 * XREFs of DCA_SHExtCoCreateInstance @ 0x18050EBC8
 * Callers:
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x1802B7704 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180071194 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

__int64 __fastcall DCA_SHExtCoCreateInstance(struct _DSA *a1, int a2, __int64 a3, IID *a4, LPVOID *a5)
{
  struct _GUID *ItemPtr; // rax

  ItemPtr = (struct _GUID *)g_pfn_DSA_GetItemPtr(a1, a2);
  if ( ItemPtr )
    return _SHCoCreateInstance(ItemPtr, 0LL, 0x401u, 1, 2u, a4, a5);
  else
    return 2147942487LL;
}
