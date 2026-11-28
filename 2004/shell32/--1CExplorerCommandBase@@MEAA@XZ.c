/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18025AAE0
 * Callers:
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x18025ABF0 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x18025ADE0 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x18025B030 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x1802B09F0 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     _CSelectIconSizeCommand::CSelectIconSizeCommand_::_1_::dtor$0 @ 0x1802FD750 (_CSelectIconSizeCommand--CSelectIconSizeCommand_--_1_--dtor$0.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x1802FD790 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x1802FD850 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x1802FD890 (--_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x1802FD8D0 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4 @ 0x18031C5AD (_CExplorerCommandOverIContextMenu--CExplorerCommandOverIContextMenu_--_1_--dtor$4.c)
 *     _CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu_::_1_::dtor$2 @ 0x18031C656 (_CExplorerSubCommandOverIContextMenu--CExplorerSubCommandOverIContextMenu_--_1_--dtor$2.c)
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x18031C760 (--_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x18031C7E0 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x18031C850 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x180354C68 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
