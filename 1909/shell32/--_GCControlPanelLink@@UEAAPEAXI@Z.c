/*
 * XREFs of ??_GCControlPanelLink@@UEAAPEAXI@Z @ 0x1803EF090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelLink *__fastcall CControlPanelLink::`scalar deleting destructor'(CControlPanelLink *this, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
