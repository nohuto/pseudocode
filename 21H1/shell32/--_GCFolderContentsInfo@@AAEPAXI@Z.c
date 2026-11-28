/*
 * XREFs of ??_GCFolderContentsInfo@@AAEPAXI@Z @ 0x69B6AFDA
 * Callers:
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

HGLOBAL *__thiscall CFolderContentsInfo::`scalar deleting destructor'(HGLOBAL *this, unsigned int a2)
{
  void (__stdcall *v4)(LPVOID); // [esp+8h] [ebp-18h] BYREF
  _DWORD v5[5]; // [esp+Ch] [ebp-14h] BYREF

  v5[4] = 0;
  GlobalFree(this[157]);
  if ( this[8] )
  {
    v5[0] = this[8];
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, v5);
  }
  operator delete(this);
  return this;
}
