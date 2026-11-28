/*
 * XREFs of ??_GInterruptButton@@UEAAPEAXI@Z @ 0x1802D1B50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

InterruptButton *__fastcall InterruptButton::`scalar deleting destructor'(InterruptButton *this, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
