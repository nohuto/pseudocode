/*
 * XREFs of ??_ECManageLibraryLocationBase@@MEAAPEAXI@Z @ 0x1803FF720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x1803FF60C (--1CManageLibraryLocationBase@@MEAA@XZ.c)
 */

CManageLibraryLocationBase *__fastcall CManageLibraryLocationBase::`vector deleting destructor'(
        CManageLibraryLocationBase *this,
        char a2)
{
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
