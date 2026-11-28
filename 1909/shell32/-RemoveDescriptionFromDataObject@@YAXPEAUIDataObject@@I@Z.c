/*
 * XREFs of ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800041C8
 * Callers:
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800023B0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180003920 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801C3414 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x18029AD80 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1802C3CE0 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1802ED930 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x180524E38 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180004224 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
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
