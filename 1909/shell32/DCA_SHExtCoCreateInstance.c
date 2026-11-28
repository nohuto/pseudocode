/*
 * XREFs of DCA_SHExtCoCreateInstance @ 0x180068270
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x180067F78 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x180287280 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800964D8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 */

__int64 __fastcall DCA_SHExtCoCreateInstance(struct _DSA *a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  PVOID ItemPtr; // rax

  ItemPtr = g_pfn_DSA_GetItemPtr(a1, a2);
  if ( ItemPtr )
    return _SHCoCreateInstance(ItemPtr, 0LL, 1025LL, 1LL, 2, a4, a5);
  else
    return 2147942487LL;
}
