/*
 * XREFs of ??1CUIElement@@MAE@XZ @ 0x699701AD
 * Callers:
 *     ??0CUICommand@@IAE@PAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@@Z @ 0x698C864E (--0CUICommand@@IAE@PAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CUIElement::~CUIElement(CUIElement *this)
{
  *((_DWORD *)this + 1) = &CUIElement::`vftable'{for `IUIElement'};
  *(_DWORD *)this = &CWVTASKITEM::`vftable';
}
