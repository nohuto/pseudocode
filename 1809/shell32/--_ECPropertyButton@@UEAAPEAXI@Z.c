/*
 * XREFs of ??_ECPropertyButton@@UEAAPEAXI@Z @ 0x1803F9370
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CPropertyButton::`vector deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[26]);
  DirectUI::Button::~Button((DirectUI::Button *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
