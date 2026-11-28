/*
 * XREFs of ??1CUIElement@@MEAA@XZ @ 0x18024EB10
 * Callers:
 *     _CUICommand::CUICommand_::_1_::dtor$0 @ 0x18013CC22 (_CUICommand--CUICommand_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CUIElement::~CUIElement(CUIElement *this)
{
  *((_QWORD *)this + 1) = &CUIElement::`vftable'{for `IUIElement'};
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
}
