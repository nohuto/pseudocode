/*
 * XREFs of ??0CObjectWithSite@@QAE@XZ @ 0x69A1EA61
 * Callers:
 *     ??0CFrameTaskManager@@QAE@XZ @ 0x698C339C (--0CFrameTaskManager@@QAE@XZ.c)
 *     ??0CContextMenuOnContextMenuArray@@IAE@XZ @ 0x69CB55AA (--0CContextMenuOnContextMenuArray@@IAE@XZ.c)
 *     ??0CExecuteRunAppFilter@@QAE@PAPAX@Z @ 0x69CF47C1 (--0CExecuteRunAppFilter@@QAE@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CObjectWithSite *__thiscall CObjectWithSite::CObjectWithSite(CObjectWithSite *this)
{
  CObjectWithSite *result; // eax

  *((_DWORD *)this + 1) = 0;
  result = this;
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  return result;
}
