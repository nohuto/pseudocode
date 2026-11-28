/*
 * XREFs of ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x18045B9E0
 * Callers:
 *     ??_ECFolderThumbnail@@WGI@EAAPEAXI@Z @ 0x18012CB40 (--_ECFolderThumbnail@@WGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180063AF8 (--1CRunnableTask@@MEAA@XZ.c)
 */

CFolderThumbnail *__fastcall CFolderThumbnail::`vector deleting destructor'(CFolderThumbnail *this, char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v4 = (void *)*((_QWORD *)this + 21);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 20);
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  CoTaskMemFree(v6);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 15);
  *((_QWORD *)this + 13) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 14);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
