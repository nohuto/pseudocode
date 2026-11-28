/*
 * XREFs of ?GetFolder@CResultsFolder@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180390A60
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1803925B8 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 */

__int64 __fastcall CResultsFolder::GetFolder(CResultsFolder *this, unsigned int a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  unsigned int v6; // esi
  char *Ptr; // rax

  *a3 = 0LL;
  v6 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 11), a2);
  if ( Ptr )
    v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)(Ptr + 8), a3);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return v6;
}
