/*
 * XREFs of ??_GCResultsFolder@@EAEPAXI@Z @ 0x69BB1D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CResultsFolder@@EAE@XZ @ 0x69BB1B75 (--1CResultsFolder@@EAE@XZ.c)
 */

CResultsFolder *__thiscall CResultsFolder::`scalar deleting destructor'(CResultsFolder *this, char a2)
{
  CResultsFolder::~CResultsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
