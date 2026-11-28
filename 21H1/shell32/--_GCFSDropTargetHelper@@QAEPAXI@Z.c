/*
 * XREFs of ??_GCFSDropTargetHelper@@QAEPAXI@Z @ 0x69C07728
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CGKPAX@Z @ 0x69C0B6B0 (-s_DoDropThreadProc@CFSDropTargetHelper@@CGKPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFSDropTargetHelper@@QAE@XZ @ 0x69C07696 (--1CFSDropTargetHelper@@QAE@XZ.c)
 */

CFSDropTargetHelper *__thiscall CFSDropTargetHelper::`scalar deleting destructor'(
        CFSDropTargetHelper *this,
        unsigned int a2)
{
  CFSDropTargetHelper::~CFSDropTargetHelper(this);
  operator delete(this);
  return this;
}
