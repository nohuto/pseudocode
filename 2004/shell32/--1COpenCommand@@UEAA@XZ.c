/*
 * XREFs of ??1COpenCommand@@UEAA@XZ @ 0x18025AB10
 * Callers:
 *     ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z @ 0x18025ADA0 (--_ECOpenWithGalleryButton@@UEAAPEAXI@Z.c)
 *     ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z @ 0x18025AE20 (--_ECOpenWithExplorerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCExtractToCommand@@UEAAPEAXI@Z @ 0x1804BDD70 (--_GCExtractToCommand@@UEAAPEAXI@Z.c)
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804D2290 (--_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall COpenCommand::~COpenCommand(COpenCommand *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
