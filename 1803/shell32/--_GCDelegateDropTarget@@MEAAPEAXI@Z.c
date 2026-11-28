/*
 * XREFs of ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x1804BDC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x1800A3D6C (--1CDelegateDropTarget@@MEAA@XZ.c)
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::`scalar deleting destructor'(CDelegateDropTarget *this, char a2)
{
  CDelegateDropTarget::~CDelegateDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
