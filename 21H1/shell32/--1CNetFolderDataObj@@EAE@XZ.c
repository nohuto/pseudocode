/*
 * XREFs of ??1CNetFolderDataObj@@EAE@XZ @ 0x69C23C3B
 * Callers:
 *     ??_GCNetFolderDataObj@@EAEPAXI@Z @ 0x69C23D30 (--_GCNetFolderDataObj@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CIDLDataObj@@MAE@XZ @ 0x698B3487 (--1CIDLDataObj@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CNetFolderDataObj::~CNetFolderDataObj(CNetFolderDataObj *this)
{
  int v2; // eax
  void (__stdcall *v3)(HANDLE, void *); // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall *v4)(LPVOID); // [esp+10h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 301);
  *(_DWORD *)this = &CNetFolderDataObj::`vftable'{for `IDataObject'};
  *((_DWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_DWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_DWORD *)this + 3) = &CBitBucketData::`vftable'{for `IDataObjectWithSafeFlush'};
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  if ( *((_DWORD *)this + 300) )
  {
    v4 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 300);
    v3 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  if ( *((_DWORD *)this + 299) )
  {
    v3 = (void (__stdcall *)(HANDLE, void *))*((_DWORD *)this + 299);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v3);
  }
  CIDLDataObj::~CIDLDataObj(this);
}
