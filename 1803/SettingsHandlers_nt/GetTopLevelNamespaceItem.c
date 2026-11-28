/*
 * XREFs of GetTopLevelNamespaceItem @ 0x180209C58
 * Callers:
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801A2CC0 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 * Callees:
 *     SHGetIDListFromObject_0 @ 0x18001A18F (SHGetIDListFromObject_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180209C38 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall GetTopLevelNamespaceItem(IUnknown *a1, void **a2)
{
  HRESULT v4; // eax
  ITEMIDLIST *v5; // rcx
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rcx
  HRESULT v8; // eax
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  pidl = 0LL;
  v4 = SHGetIDListFromObject_0(a1, (LPITEMIDLIST *)&pidl);
  v5 = (ITEMIDLIST *)pidl;
  v6 = v4;
  if ( v4 >= 0 )
  {
    if ( pidl && pidl->mkid.cb )
    {
      if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)pidl) )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))a1->QueryInterface)(
               a1,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               a2);
      }
      else
      {
        *(unsigned __int16 *)((char *)v7 + *v7) = 0;
        v8 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, a2);
      }
      v5 = (ITEMIDLIST *)pidl;
      v6 = v8;
    }
    else
    {
      v6 = -2147023728;
    }
  }
  pidl = 0LL;
  CoTaskMemFree(v5);
  return v6;
}
