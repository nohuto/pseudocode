/*
 * XREFs of ??1CSimpleUICommand@@MAE@XZ @ 0x69A8D97B
 * Callers:
 *     ??_GCSimpleUICommand@@MAEPAXI@Z @ 0x69A8DA50 (--_GCSimpleUICommand@@MAEPAXI@Z.c)
 *     ??0CMultiItemsDefaultCommand@@QAE@PAUIUnknown@@PAUHWND__@@PAVCSimpleTaskItem@@PAUIContextMenu@@I@Z @ 0x69A96D0E (--0CMultiItemsDefaultCommand@@QAE@PAUIUnknown@@PAUHWND__@@PAVCSimpleTaskItem@@PAUIContextMenu@@I.c)
 *     ??_ECMultiItemsDefaultCommand@@EAEPAXI@Z @ 0x69A973F0 (--_ECMultiItemsDefaultCommand@@EAEPAXI@Z.c)
 *     ??_ECSearchStoreCommand@@EAEPAXI@Z @ 0x69A976F0 (--_ECSearchStoreCommand@@EAEPAXI@Z.c)
 *     ??_GCSimpleUICommandWithBackgroundColor@@EAEPAXI@Z @ 0x69A97730 (--_GCSimpleUICommandWithBackgroundColor@@EAEPAXI@Z.c)
 *     ??_ECSingleItemSplitDefaultCommand@@EAEPAXI@Z @ 0x69A97770 (--_ECSingleItemSplitDefaultCommand@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CSimpleTaskItem@@QAEKXZ @ 0x69A8E0B2 (-Release@CSimpleTaskItem@@QAEKXZ.c)
 */

void __thiscall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_DWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
  SafeRelease<ICapabilities>((int *)this + 4);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 6));
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
