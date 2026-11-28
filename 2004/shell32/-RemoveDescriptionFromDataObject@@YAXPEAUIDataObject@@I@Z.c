/*
 * XREFs of ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x180008BC4
 * Callers:
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x180007280 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180008B90 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E5A74 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1802CABA0 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1802F4390 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18031F8A0 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x18054F308 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180008C20 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

void __fastcall RemoveDescriptionFromDataObject(struct IDataObject *a1, unsigned int a2)
{
  int v4; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v5[1060]; // [rsp+24h] [rbp-424h] BYREF

  if ( a1 )
  {
    v4 = -1;
    memset_0(v5, 0, 0x410uLL);
    DataObj_SetBlob(a1, a2, &v4, 0x414u);
  }
}
