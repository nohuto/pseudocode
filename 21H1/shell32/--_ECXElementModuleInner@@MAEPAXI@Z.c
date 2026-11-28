/*
 * XREFs of ??_ECXElementModuleInner@@MAEPAXI@Z @ 0x69A245D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CXElementModuleInner@@MAE@XZ @ 0x69BF1B33 (--1CXElementModuleInner@@MAE@XZ.c)
 */

CXElementModuleInner *__thiscall CXElementModuleInner::`vector deleting destructor'(
        CXElementModuleInner *this,
        char a2)
{
  CXElementModuleInner::~CXElementModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
