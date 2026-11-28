/*
 * XREFs of ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801842A4
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18017BDEC (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x18023FC90 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x180266290 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18028D770 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1802C5420 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1803A84E0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x1804AA6C4 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017B798 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

void __fastcall RemoveDescriptionFromDataObject(struct IDataObject *a1, __int16 a2)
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
