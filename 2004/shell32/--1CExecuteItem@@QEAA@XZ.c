/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x180573E44
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18029FFE0 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     _CAutoPlayDirect::_ExecutePathWithSite_::_1_::dtor$5 @ 0x1802A02ED (_CAutoPlayDirect--_ExecutePathWithSite_--_1_--dtor$5.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803F5D00 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$7 @ 0x1803F60BA (_CExecuteVerbOnProperty--Execute_--_1_--dtor$7.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1803F9790 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     _COpenDefaultLocationCommand::Execute_::_1_::dtor$1 @ 0x1803F98B3 (_COpenDefaultLocationCommand--Execute_--_1_--dtor$1.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18049E8D4 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     __ExecuteItemCommand_::_1_::dtor$0 @ 0x18049EAEE (__ExecuteItemCommand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IShellView>((__int64 *)this + 22);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 23);
}
