/*
 * XREFs of ??_ESelectorButton@@UEAAPEAXI@Z @ 0x1803F8A40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

SelectorButton *__fastcall SelectorButton::`vector deleting destructor'(SelectorButton *this, char a2)
{
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
