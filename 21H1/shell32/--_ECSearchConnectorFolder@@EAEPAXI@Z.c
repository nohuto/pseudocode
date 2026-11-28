/*
 * XREFs of ??_ECSearchConnectorFolder@@EAEPAXI@Z @ 0x69C9ED70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSearchConnectorFolder@@EAE@XZ @ 0x69C9ECFE (--1CSearchConnectorFolder@@EAE@XZ.c)
 */

CSearchConnectorFolder *__thiscall CSearchConnectorFolder::`vector deleting destructor'(
        CSearchConnectorFolder *this,
        char a2)
{
  CSearchConnectorFolder::~CSearchConnectorFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
