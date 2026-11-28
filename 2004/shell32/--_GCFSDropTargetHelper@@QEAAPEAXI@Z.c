/*
 * XREFs of ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x1804336EC
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180433BE0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x180437070 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x18043361C (--1CFSDropTargetHelper@@QEAA@XZ.c)
 */

CFSDropTargetHelper *__fastcall CFSDropTargetHelper::`scalar deleting destructor'(CFSDropTargetHelper *this)
{
  CFSDropTargetHelper::~CFSDropTargetHelper(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
