/*
 * XREFs of ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180265A14
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802B5C8C (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802B716C (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x180264FE8 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x1802665E8 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::SetSystemIcon(CThumbnailLookupTable *this, unsigned int a2, char a3, int a4)
{
  int v8; // esi
  _DWORD *ItemPtr; // rax
  int v10; // ecx
  int v11; // ebp
  unsigned int v12; // r15d
  unsigned int v13; // ebx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v8 = -2147024809;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
  if ( ItemPtr )
  {
    v10 = ItemPtr[1];
    ItemPtr[2] = a4;
    if ( a3 )
    {
      v10 |= 4u;
      ItemPtr[1] = v10;
    }
    v11 = a2;
    ItemPtr[1] = v10 & 0xFFFFFEFF;
    if ( a4 != -1 )
      v11 = a4;
    v12 = a4 == -1;
    v8 = 0;
    v13 = 0;
    do
    {
      if ( v13 >= *((_DWORD *)this + 8) )
        break;
      if ( CThumbnailLookupTable::IsDrawingSystemIcon(this, a2, v13) )
        v8 = CThumbnailLookupTable::_ReplaceAggregated(this, v13, a2, v12, v11);
      ++v13;
    }
    while ( v8 >= 0 );
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return (unsigned int)v8;
}
