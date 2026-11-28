/*
 * XREFs of ??_GCLocationFolderUI@@UAEPAXI@Z @ 0x69CA37B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CLocationFolderUI *__thiscall CLocationFolderUI::`scalar deleting destructor'(CLocationFolderUI *this, char a2)
{
  void *v3; // eax

  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 4);
  v3 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  CoTaskMemFree(v3);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
