/*
 * XREFs of ??_ECAssocHandler@@EAEPAXI@Z @ 0x69AB7590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAssocHandler@@EAE@XZ @ 0x69AB71AC (--1CAssocHandler@@EAE@XZ.c)
 */

CAssocHandler *__thiscall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
