/*
 * XREFs of ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x180539380
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x180539338 (--1CDelegateDropTarget@@MEAA@XZ.c)
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::`scalar deleting destructor'(CDelegateDropTarget *this, char a2)
{
  CDelegateDropTarget::~CDelegateDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
