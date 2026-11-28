/*
 * XREFs of ??_GCAnyAlias@@UAEPAXI@Z @ 0x69AB2E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAnyAlias@@UAE@XZ @ 0x698E48EC (--1CAnyAlias@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAnyAlias *__thiscall CAnyAlias::`scalar deleting destructor'(CAnyAlias *this, char a2)
{
  CAnyAlias::~CAnyAlias(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
