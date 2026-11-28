/*
 * XREFs of ??1CUICommandObject@@MEAA@XZ @ 0x180233E40
 * Callers:
 *     ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z @ 0x180234170 (--_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z.c)
 *     ??_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z @ 0x1802341B0 (--_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z.c)
 *     ??_ECSearchEverywhereTask@@UEAAPEAXI@Z @ 0x1802345E0 (--_ECSearchEverywhereTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUICommandObject::~CUICommandObject(CUICommandObject *this)
{
  *((_QWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
}
