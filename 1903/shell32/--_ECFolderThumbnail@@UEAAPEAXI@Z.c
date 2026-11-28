/*
 * XREFs of ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x18045DA60
 * Callers:
 *     ??_ECFolderThumbnail@@WGI@EAAPEAXI@Z @ 0x1801232F0 (--_ECFolderThumbnail@@WGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180047EC4 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
  SafeRelease<IItemCollection>((__int64 *)this + 14);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
