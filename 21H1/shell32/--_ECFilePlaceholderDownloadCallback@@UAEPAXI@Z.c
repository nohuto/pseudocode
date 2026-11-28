/*
 * XREFs of ??_ECFilePlaceholderDownloadCallback@@UAEPAXI@Z @ 0x69C120D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

CFilePlaceholderDownloadCallback *__thiscall CFilePlaceholderDownloadCallback::`vector deleting destructor'(
        CFilePlaceholderDownloadCallback *this,
        char a2)
{
  int v3; // ecx
  void (__stdcall *v5)(HANDLE, void *); // [esp+Ch] [ebp-18h] BYREF
  int v6; // [esp+10h] [ebp-14h] BYREF

  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    *((_DWORD *)this + 10) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  if ( *((_DWORD *)this + 8) )
  {
    v6 = *((_DWORD *)this + 8);
    v5 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  *((_DWORD *)this + 6) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((int *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
