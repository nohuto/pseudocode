/*
 * XREFs of ??0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z @ 0x69AD9B5D
 * Callers:
 *     ?DataModelItemToIdList@IconLayoutEngine@@AAEJ_NABUIconGridItem@@PAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x699A70BC (-DataModelItemToIdList@IconLayoutEngine@@AAEJ_NABUIconGridItem@@PAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UAEJPA_K0@Z @ 0x69ADB020 (-GetCapacity@CFileSystemDriveProps@@UAEJPA_K0@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AAEJPAPAUIBindCtx@@@Z @ 0x69C64172 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AAEJPAPAUIBindCtx@@@Z.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x69D02376 (_anonymous_namespace_--GetTargetItem.c)
 *     ?_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z @ 0x69D02683 (-_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

LPBC *__thiscall wil::ShellBindContextHelper::ShellBindContextHelper(LPBC *ppbc, struct IBindCtx *a2)
{
  *ppbc = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppbc);
  CreateBindCtx(0, ppbc);
  return ppbc;
}
