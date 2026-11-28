/*
 * XREFs of ??_GCManageLibraryTaskBase@@MEAAPEAXI@Z @ 0x1804D8A50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x1804D8998 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 */

CManageLibraryTaskBase *__fastcall CManageLibraryTaskBase::`scalar deleting destructor'(
        CManageLibraryTaskBase *this,
        char a2)
{
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
