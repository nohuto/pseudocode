/*
 * XREFs of ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1800F1284
 * Callers:
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x1800F0BD8 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@.c)
 *     _GenerateCompletionList @ 0x1800F11F0 (_GenerateCompletionList.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CACBackgroundJobInitData *__fastcall CACBackgroundJobInitData::`scalar deleting destructor'(
        CACBackgroundJobInitData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    LocalFree(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
    CloseHandle(v4);
  CoTaskMemFree(*((LPVOID *)this + 1));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
