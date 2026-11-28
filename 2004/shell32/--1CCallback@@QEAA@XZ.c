/*
 * XREFs of ??1CCallback@@QEAA@XZ @ 0x1801E2958
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$3 @ 0x18013C19E (_CDefView--CDefView_--_1_--dtor$3.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  SafeRelease<IShellView>((__int64 *)this + 1);
}
