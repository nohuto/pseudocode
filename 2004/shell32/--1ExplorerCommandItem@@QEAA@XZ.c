/*
 * XREFs of ??1ExplorerCommandItem@@QEAA@XZ @ 0x18035D2C8
 * Callers:
 *     _CCommandModuleInner::_UpdateButton_::_1_::dtor$0 @ 0x18013C74B (_CCommandModuleInner--_UpdateButton_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExplorerCommandItem::~ExplorerCommandItem(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
}
