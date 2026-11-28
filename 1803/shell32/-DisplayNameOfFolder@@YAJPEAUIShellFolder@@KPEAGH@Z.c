/*
 * XREFs of ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1803A8260
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803A85A0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x1803A9424 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x1803A99D4 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1803AA794 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1803AB474 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18005600C (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DisplayNameOfFolder(IUnknown *a1, unsigned int a2, unsigned __int16 *a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = SHGetNameAndFlagsW(ppidl, a2, a3, 260, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
