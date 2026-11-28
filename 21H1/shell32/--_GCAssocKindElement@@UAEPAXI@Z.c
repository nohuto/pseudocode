/*
 * XREFs of ??_GCAssocKindElement@@UAEPAXI@Z @ 0x6996D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MAE@XZ @ 0x698FDF53 (--1CAssocShellElement@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAssocKindElement *__thiscall CAssocKindElement::`scalar deleting destructor'(CAssocKindElement *this, char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA4);
  return this;
}
