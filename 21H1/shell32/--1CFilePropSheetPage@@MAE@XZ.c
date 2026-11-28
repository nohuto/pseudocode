/*
 * XREFs of ??1CFilePropSheetPage@@MAE@XZ @ 0x69B6AEFC
 * Callers:
 *     ??_ECFilePropSheetPage@@MAEPAXI@Z @ 0x69B471D0 (--_ECFilePropSheetPage@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 */

void __thiscall CFilePropSheetPage::~CFilePropSheetPage(CFilePropSheetPage *this)
{
  int v2; // ecx
  CFolderContentsInfo *v3; // ecx
  void (__stdcall *v4)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall *v5)(LPVOID); // [esp+10h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 337);
  *((_DWORD *)this + 337) = 0;
  *(_DWORD *)this = &CFilePropSheetPage::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = (CFolderContentsInfo *)*((_DWORD *)this + 317);
  *((_DWORD *)this + 317) = 0;
  if ( v3 )
    CFolderContentsInfo::Release(v3);
  CloseHandle(*((HANDLE *)this + 336));
  CoTaskMemFree(*((LPVOID *)this + 6));
  CoTaskMemFree(*((LPVOID *)this + 345));
  if ( *((_DWORD *)this + 339) )
  {
    v5 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 339);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  if ( *((_DWORD *)this + 5) )
  {
    v4 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 5);
    v5 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v4);
  }
}
