/*
 * XREFs of ??_GCUndoRedoCommand@@UEAAPEAXI@Z @ 0x18001B430
 * Callers:
 *     ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x18001B4A0 (-Release@CUndoRedoCommand@@UEAAKXZ.c)
 *     ??_ECUndoRedoCommand@@WBA@EAAPEAXI@Z @ 0x1800F0480 (--_ECUndoRedoCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CUndoRedoCommand *__fastcall CUndoRedoCommand::`scalar deleting destructor'(CUndoRedoCommand *this, char a2)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 24);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
