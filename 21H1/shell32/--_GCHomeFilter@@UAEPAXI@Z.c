/*
 * XREFs of ??_GCHomeFilter@@UAEPAXI@Z @ 0x698AFFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CHomeFilter *__thiscall CHomeFilter::`scalar deleting destructor'(CHomeFilter *this, char a2)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((char *)this + 12);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
