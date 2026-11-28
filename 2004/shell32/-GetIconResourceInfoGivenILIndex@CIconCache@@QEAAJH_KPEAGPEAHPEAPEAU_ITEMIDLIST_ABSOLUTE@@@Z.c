/*
 * XREFs of ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18026C714
 * Callers:
 *     GetIconResourceInfoGivenILIndex @ 0x18026D150 (GetIconResourceInfoGivenILIndex.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CIconCache::GetIconResourceInfoGivenILIndex(
        CIconCache *this,
        __int64 a2,
        __int64 a3,
        char *a4,
        int *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  CIconCache *v7; // rbx
  int v9; // edi
  _RTL_CRITICAL_SECTION *v10; // rax
  int v11; // esi
  unsigned __int16 *ItemPtr; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int16 *v16; // rbx
  _RTL_CRITICAL_SECTION *v17; // rax

  v7 = g_pIconCache;
  *(_WORD *)a4 = 0;
  v9 = a2;
  *a6 = 0LL;
  *a5 = 0;
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2, a3);
  EnterCriticalSection(v10);
  v11 = -2147467259;
  ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*((HDSA *)v7 + 5), v9);
  v16 = ItemPtr;
  if ( ItemPtr )
  {
    v14 = (*ItemPtr & 3u) - 1;
    if ( (*ItemPtr & 3) == 1 )
    {
      v11 = StringCchCopyW(a4, a3, *((char **)ItemPtr + 1));
      if ( v11 >= 0 )
        *a5 = *((_DWORD *)v16 + 4);
    }
    else if ( (*ItemPtr & 3) == 2 )
    {
      v11 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), a6);
    }
  }
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v14, v13, v15);
  LeaveCriticalSection(v17);
  return (unsigned int)v11;
}
