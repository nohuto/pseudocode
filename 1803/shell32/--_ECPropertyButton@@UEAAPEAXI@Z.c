/*
 * XREFs of ??_ECPropertyButton@@UEAAPEAXI@Z @ 0x18038B990
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CPropertyButton::`vector deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[25]);
  DirectUI::Button::~Button((DirectUI::Button *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
