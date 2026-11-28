/*
 * XREFs of ??_GCXElementModuleInner@@MEAAPEAXI@Z @ 0x18019FB20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x1803F21E0 (--1CXElementModuleInner@@MEAA@XZ.c)
 */

CXElementModuleInner *__fastcall CXElementModuleInner::`scalar deleting destructor'(
        CXElementModuleInner *this,
        char a2)
{
  CXElementModuleInner::~CXElementModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
