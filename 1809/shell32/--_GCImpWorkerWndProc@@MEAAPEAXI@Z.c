/*
 * XREFs of ??_GCImpWorkerWndProc@@MEAAPEAXI@Z @ 0x18011EBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CImpWorkerWndProc@@MEAA@XZ @ 0x18011EB80 (--1CImpWorkerWndProc@@MEAA@XZ.c)
 */

CImpWorkerWndProc *__fastcall CImpWorkerWndProc::`scalar deleting destructor'(CImpWorkerWndProc *this, char a2)
{
  CImpWorkerWndProc::~CImpWorkerWndProc(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
