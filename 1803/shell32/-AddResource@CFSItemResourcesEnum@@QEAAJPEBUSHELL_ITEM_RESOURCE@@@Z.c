/*
 * XREFs of ?AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1803B4714
 * Callers:
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1803B6330 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 */

__int64 __fastcall CFSItemResourcesEnum::AddResource(CFSItemResourcesEnum *this, const struct SHELL_ITEM_RESOURCE *a2)
{
  struct _DSA *v2; // rax
  unsigned int v5; // ebx

  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( !v2 )
  {
    v2 = g_pfn_DSA_Create(536, 4);
    *((_QWORD *)this + 2) = v2;
  }
  v5 = -2147024882;
  if ( v2 && DSA_InsertItem(v2, 0x7FFFFFFF, a2) != -1 )
    return 0;
  return v5;
}
