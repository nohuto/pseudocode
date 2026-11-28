/*
 * XREFs of ??1CFolderThumbnail@@UAE@XZ @ 0x69C43E08
 * Callers:
 *     ??_GCFolderThumbnail@@UAEPAXI@Z @ 0x69C43EE0 (--_GCFolderThumbnail@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CFolderThumbnail::~CFolderThumbnail(CFolderThumbnail *this)
{
  void *v2; // eax
  void (__stdcall *v3)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall *v4)(LPVOID); // [esp+10h] [ebp-14h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  if ( *((_DWORD *)this + 24) )
  {
    v4 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 24);
    v3 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  if ( *((_DWORD *)this + 23) )
  {
    v3 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 23);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v3);
  }
  v5 = 0;
  v2 = (void *)*((_DWORD *)this + 22);
  *((_DWORD *)this + 22) = 0;
  CoTaskMemFree(v2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 16);
  v5 = 1;
  *((_DWORD *)this + 14) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 15);
  CRunnableTask::~CRunnableTask(this);
}
