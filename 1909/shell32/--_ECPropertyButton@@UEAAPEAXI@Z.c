/*
 * XREFs of ??_ECPropertyButton@@UEAAPEAXI@Z @ 0x1803F89A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CPropertyButton::`vector deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[26]);
  DirectUI::Button::~Button((DirectUI::Button *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
