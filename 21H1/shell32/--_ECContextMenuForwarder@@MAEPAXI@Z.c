/*
 * XREFs of ??_ECContextMenuForwarder@@MAEPAXI@Z @ 0x69BB1D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CContextMenuForwarder@@MAE@XZ @ 0x69BB1A43 (--1CContextMenuForwarder@@MAE@XZ.c)
 */

CContextMenuForwarder *__thiscall CContextMenuForwarder::`vector deleting destructor'(
        CContextMenuForwarder *this,
        char a2)
{
  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
