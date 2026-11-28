/*
 * XREFs of ??_GPauseButton@@UEAAPEAXI@Z @ 0x180301EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

PauseButton *__fastcall PauseButton::`scalar deleting destructor'(PauseButton *this, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
