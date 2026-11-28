/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18001F83C
 * Callers:
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x18001F800 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x180234FA0 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x180281400 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x1802CD820 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x1802CD8E0 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x1802CD920 (--_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x1802CD960 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x1802CD9B0 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x1802EB2C0 (--_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802EB340 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802EB3B0 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x180322370 (--_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 8);
}
