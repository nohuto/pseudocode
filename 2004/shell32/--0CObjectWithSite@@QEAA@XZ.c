/*
 * XREFs of ??0CObjectWithSite@@QEAA@XZ @ 0x1800D0A14
 * Callers:
 *     ??0CFrameTaskManager@@QEAA@XZ @ 0x1800D09C8 (--0CFrameTaskManager@@QEAA@XZ.c)
 *     CreateTryHarderItem @ 0x180510424 (CreateTryHarderItem.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x1805113CC (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z @ 0x1805623BC (--0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  return this;
}
