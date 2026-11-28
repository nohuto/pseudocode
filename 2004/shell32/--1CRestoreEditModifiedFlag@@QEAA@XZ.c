/*
 * XREFs of ??1CRestoreEditModifiedFlag@@QEAA@XZ @ 0x18032D4E8
 * Callers:
 *     _CMVPEditControl::_EditSubclassProc_::_1_::dtor$0 @ 0x18033099D (_CMVPEditControl--_EditSubclassProc_--_1_--dtor$0.c)
 *     _CMVPEditControl::_HidePromptText_::_1_::dtor$0 @ 0x180332102 (_CMVPEditControl--_HidePromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ReplaceTextAndRestoreSelection_::_1_::dtor$0 @ 0x18033472C (_CMVPEditControl--_ReplaceTextAndRestoreSelection_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ShowPromptText_::_1_::dtor$0 @ 0x180334CB4 (_CMVPEditControl--_ShowPromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_TokenizeSelection_::_1_::dtor$0 @ 0x180335171 (_CMVPEditControl--_TokenizeSelection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CRestoreEditModifiedFlag::~CRestoreEditModifiedFlag(HWND *this)
{
  SendMessageW(*this, 0xB9u, *((unsigned int *)this + 2), 0LL);
}
