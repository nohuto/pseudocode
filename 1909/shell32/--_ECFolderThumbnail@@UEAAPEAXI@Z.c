/*
 * XREFs of ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x18045D430
 * Callers:
 *     ??_ECFolderThumbnail@@WGI@EAAPEAXI@Z @ 0x1801227B0 (--_ECFolderThumbnail@@WGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180085484 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
