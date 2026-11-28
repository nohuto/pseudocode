/*
 * XREFs of ??_ECIconListControl@@EAEPAXI@Z @ 0x698C91D0
 * Callers:
 *     ??_ECIconListControl@@G7AEPAXI@Z @ 0x699ACA10 (--_ECIconListControl@@G7AEPAXI@Z.c)
 * Callees:
 *     ??1CIconListControl@@EAE@XZ @ 0x698C91F7 (--1CIconListControl@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CIconListControl *__thiscall CIconListControl::`vector deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
