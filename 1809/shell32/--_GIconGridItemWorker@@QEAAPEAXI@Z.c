/*
 * XREFs of ??_GIconGridItemWorker@@QEAAPEAXI@Z @ 0x180408D30
 * Callers:
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x18055445C (-DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

IconGridItemWorker *__fastcall IconGridItemWorker::`scalar deleting destructor'(IconGridItemWorker *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &IconGridItemWorker::`vftable';
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
    CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
