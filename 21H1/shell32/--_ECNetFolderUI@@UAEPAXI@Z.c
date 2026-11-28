/*
 * XREFs of ??_ECNetFolderUI@@UAEPAXI@Z @ 0x69C23D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CNetFolderUI *__thiscall CNetFolderUI::`vector deleting destructor'(CNetFolderUI *this, char a2)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 5);
  *((_DWORD *)this + 4) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
