/*
 * XREFs of ??_ECLibrarySaveOperation@@EAEPAXI@Z @ 0x69CA3CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLibrarySaveOperation@@EAE@XZ @ 0x69CA3B98 (--1CLibrarySaveOperation@@EAE@XZ.c)
 */

CLibrarySaveOperation *__thiscall CLibrarySaveOperation::`vector deleting destructor'(
        CLibrarySaveOperation *this,
        char a2)
{
  CLibrarySaveOperation::~CLibrarySaveOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
