/*
 * XREFs of ??_GCNewMenu@@EAEPAXI@Z @ 0x69C761D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CNewMenu@@EAE@XZ @ 0x69C75E61 (--1CNewMenu@@EAE@XZ.c)
 */

CNewMenu *__thiscall CNewMenu::`scalar deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
