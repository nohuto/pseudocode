/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18001404C
 * Callers:
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x180014010 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x180234530 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x180280B70 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x1802CCF80 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x1802CD040 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x1802CD080 (--_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x1802CD0C0 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x1802CD110 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x1802EAA60 (--_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802EAAE0 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802EAB50 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x180321B10 (--_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 8);
}
