/*
 * XREFs of ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801F7B00
 * Callers:
 *     GetIconResourceInfoGivenILIndex @ 0x1801F8D20 (GetIconResourceInfoGivenILIndex.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CIconCache::GetIconResourceInfoGivenILIndex(
        CIconCache *this,
        int a2,
        __int64 a3,
        char *a4,
        int *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  CIconCache *v7; // rbx
  _RTL_CRITICAL_SECTION *v10; // rax
  int v11; // esi
  unsigned __int16 *ItemPtr; // rax
  __int64 v13; // rcx
  unsigned __int16 *v14; // rbx
  _RTL_CRITICAL_SECTION *v15; // rax

  v7 = g_pIconCache;
  *(_WORD *)a4 = 0;
  *a6 = 0LL;
  *a5 = 0;
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v10);
  v11 = -2147467259;
  ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*((HDSA *)v7 + 5), a2);
  v14 = ItemPtr;
  if ( ItemPtr )
  {
    v13 = (*ItemPtr & 3u) - 1;
    if ( (*ItemPtr & 3) == 1 )
    {
      v11 = StringCchCopyW(a4, a3, *((char **)ItemPtr + 1));
      if ( v11 >= 0 )
        *a5 = *((_DWORD *)v14 + 4);
    }
    else if ( (*ItemPtr & 3) == 2 )
    {
      v11 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), a6);
    }
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v15);
  return (unsigned int)v11;
}
