/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x1801DAB9C
 * Callers:
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x1801DABF0 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x1801E5C70 (--_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z.c)
 *     ??_GCSearchStoreCommand@@EEAAPEAXI@Z @ 0x1801E5E10 (--_GCSearchStoreCommand@@EEAAPEAXI@Z.c)
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x1801E5E60 (--_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z.c)
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x1801E5EB0 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801DB2BC (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IUnknown>((CNavigationSite **)this + 3);
  SafeRelease<IShellFolder3>((__int64 *)this + 4);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 6));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
}
