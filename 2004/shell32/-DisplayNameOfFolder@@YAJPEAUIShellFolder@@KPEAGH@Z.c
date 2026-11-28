/*
 * XREFs of ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800092D4
 * Callers:
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180007048 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x180009C3C (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180009D80 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180433BE0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180434B4C (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800608E8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall DisplayNameOfFolder(IUnknown *a1, unsigned int a2, unsigned __int16 *a3)
{
  HRESULT v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = SHGetNameAndFlagsW(ppidl, a2, a3, 0x104u, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
