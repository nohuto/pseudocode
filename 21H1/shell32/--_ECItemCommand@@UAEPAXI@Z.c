/*
 * XREFs of ??_ECItemCommand@@UAEPAXI@Z @ 0x69C57AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CItemCommandBase@@MAE@XZ @ 0x69C575DD (--1CItemCommandBase@@MAE@XZ.c)
 */

CItemCommand *__thiscall CItemCommand::`vector deleting destructor'(CItemCommand *this, char a2)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 36);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 35);
  CItemCommandBase::~CItemCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
