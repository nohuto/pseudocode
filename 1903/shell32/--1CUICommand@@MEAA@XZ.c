/*
 * XREFs of ??1CUICommand@@MEAA@XZ @ 0x1800F8AFC
 * Callers:
 *     ??_ECUICommand@@MEAAPEAXI@Z @ 0x1800F8AC0 (--_ECUICommand@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

void __fastcall CUICommand::~CUICommand(CUICommand *this)
{
  *(_QWORD *)this = &CUICommand::`vftable'{for `CWVTASKITEM'};
  *((_QWORD *)this + 1) = &CUICommand::`vftable'{for `IUIElement'};
  *((_QWORD *)this + 4) = &CUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 6) = &CUICommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = &CUICommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IItemCollection>((__int64 *)this + 8);
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 5);
  *((_QWORD *)this + 1) = &CUIElement::`vftable'{for `IUIElement'};
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
}
