/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x180228124
 * Callers:
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x180228180 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x180234280 (--_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z.c)
 *     ??_GCSearchStoreCommand@@EEAAPEAXI@Z @ 0x180234620 (--_GCSearchStoreCommand@@EEAAPEAXI@Z.c)
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x180234680 (--_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z.c)
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x1802346E0 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x180228904 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IItemCollection>((__int64 *)this + 3);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 6));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
}
