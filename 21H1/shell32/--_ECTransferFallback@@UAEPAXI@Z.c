/*
 * XREFs of ??_ECTransferFallback@@UAEPAXI@Z @ 0x69AD2F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTransferFallback *__thiscall CTransferFallback::`vector deleting destructor'(CTransferFallback *this, char a2)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
