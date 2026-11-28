/*
 * XREFs of ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800C5FCC
 * Callers:
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800C5738 (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C5B04 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x1802B2140 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1804AC134 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x180574124 (_anonymous_namespace_--GetTargetItem.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18057478C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LPBC *__fastcall wil::ShellBindContextHelper::ShellBindContextHelper(LPBC *ppbc, struct IBindCtx *a2)
{
  *ppbc = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppbc);
  CreateBindCtx(0, ppbc);
  return ppbc;
}
