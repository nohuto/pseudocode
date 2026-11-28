/*
 * XREFs of DSA_SetItem @ 0x180092ED0
 * Callers:
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18005E388 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18005EDA8 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005FED0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x1800602D0 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800C0170 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1801179FC (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z @ 0x1802FCE40 (-InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x180092F50 (DSA_Preallocate.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

BOOL __stdcall DSA_SetItem(HDSA hdsa, int i, const void *pitem)
{
  if ( i >= 0 )
  {
    if ( i < *(_DWORD *)hdsa )
    {
LABEL_5:
      memcpy_0(
        (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
        pitem,
        *((unsigned int *)hdsa + 5));
      return 1;
    }
    if ( (unsigned int)DSA_Preallocate(hdsa, (unsigned int)(i - *(_DWORD *)hdsa + 1)) )
    {
      memset_0(
        (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*(_DWORD *)hdsa * *((_DWORD *)hdsa + 5))),
        0,
        (unsigned int)(*((_DWORD *)hdsa + 5) * (i - *(_DWORD *)hdsa)));
      *(_DWORD *)hdsa = i + 1;
      goto LABEL_5;
    }
  }
  return 0;
}
