/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x18024EAB0
 * Callers:
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x18024EB90 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     _CMultiItemsDefaultCommand::CMultiItemsDefaultCommand_::_1_::dtor$0 @ 0x18025A8DA (_CMultiItemsDefaultCommand--CMultiItemsDefaultCommand_--_1_--dtor$0.c)
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x18025AD40 (--_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z.c)
 *     ??_GCSearchStoreCommand@@EEAAPEAXI@Z @ 0x18025B120 (--_GCSearchStoreCommand@@EEAAPEAXI@Z.c)
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x18025B180 (--_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z.c)
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x18025B1E0 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 *     _Create_SingleItemSplitDefaultCommand_::_1_::dtor$1 @ 0x18025BCCD (_Create_SingleItemSplitDefaultCommand_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18024F364 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IShellView>((__int64 *)this + 3);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 6));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
