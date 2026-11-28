/*
 * XREFs of ??_GCAssocSyncRootShellElement@@UAEPAXI@Z @ 0x69A6DAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MAE@XZ @ 0x698FDF53 (--1CAssocShellElement@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAssocSyncRootShellElement *__thiscall CAssocSyncRootShellElement::`scalar deleting destructor'(
        CAssocSyncRootShellElement *this,
        char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
