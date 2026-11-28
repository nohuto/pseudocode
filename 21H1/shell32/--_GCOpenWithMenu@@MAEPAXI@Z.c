/*
 * XREFs of ??_GCOpenWithMenu@@MAEPAXI@Z @ 0x699605F8
 * Callers:
 *     ?Release@COpenWithMenu@@EAGKXZ @ 0x69960590 (-Release@COpenWithMenu@@EAGKXZ.c)
 *     ??_ECOpenWithMenu@@O7AEPAXI@Z @ 0x699AF200 (--_ECOpenWithMenu@@O7AEPAXI@Z.c)
 * Callees:
 *     ??1COpenWithMenu@@MAE@XZ @ 0x6996061C (--1COpenWithMenu@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

COpenWithMenu *__thiscall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3C);
  return this;
}
