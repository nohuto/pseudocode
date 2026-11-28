/*
 * XREFs of ??1CUICommandObject@@MEAA@XZ @ 0x18025AB34
 * Callers:
 *     ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z @ 0x18025AC30 (--_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z.c)
 *     ??_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z @ 0x18025AC70 (--_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z.c)
 *     ??_ECSearchEverywhereTask@@UEAAPEAXI@Z @ 0x18025B0E0 (--_ECSearchEverywhereTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUICommandObject::~CUICommandObject(CUICommandObject *this)
{
  *((_QWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
