/*
 * XREFs of ??_GCPropertyButton@@UAEPAXI@Z @ 0x69BF70A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CPropertyButton::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[34]);
  DirectUI::Button::~Button((DirectUI::Button *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
