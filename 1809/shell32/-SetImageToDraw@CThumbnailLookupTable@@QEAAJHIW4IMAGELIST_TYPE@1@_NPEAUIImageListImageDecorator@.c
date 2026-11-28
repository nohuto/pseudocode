/*
 * XREFs of ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1802658E8
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802B5C8C (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1802B6FC0 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802B716C (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x1802665E8 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x180266934 (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::SetImageToDraw(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        void (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int64 v7; // r12
  int updated; // esi
  __int64 *ItemPtr; // rax
  __int64 *v12; // rdi
  unsigned int v13; // eax
  int v14; // ebx
  unsigned int v15; // eax

  v7 = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  updated = -2147024809;
  ItemPtr = (__int64 *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  v12 = ItemPtr;
  if ( ItemPtr )
  {
    *((_BYTE *)ItemPtr + v7 + 96) = a5;
    if ( a6 )
    {
      SafeRelease<IUpdatableItemSet>(ItemPtr + 13);
      (**a6)(a6, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (__int64)(v12 + 13));
    }
    v13 = *((_DWORD *)v12 + 1) & 0xFFFFFEFF;
    *((_DWORD *)v12 + 1) = v13;
    if ( a4 || (v14 = *((_DWORD *)v12 + 2), v14 == -1) )
    {
      a4 = 1;
      v14 = a2;
      v15 = v13 | 0x40;
    }
    else
    {
      v15 = v13 & 0xFFFFFFBF;
    }
    *((_DWORD *)v12 + 1) = v15;
    updated = CThumbnailLookupTable::_ReplaceAggregated((CThumbnailLookupTable *)a1, v7, a2, a4, v14);
    if ( updated >= 0 )
      updated = CThumbnailLookupTable::_UpdatePerfectImageIfNecessary((CThumbnailLookupTable *)a1, a2, v7, a4, v14);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)updated;
}
