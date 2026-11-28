/*
 * XREFs of ??_GCExecuteVerbOnProperty@@UAEPAXI@Z @ 0x69BDAFE3
 * Callers:
 *     ??_ECExecuteVerbOnProperty@@W3AEPAXI@Z @ 0x699B1230 (--_ECExecuteVerbOnProperty@@W3AEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CWRLExecuteCommandBase@@MAE@XZ @ 0x69BD97F8 (--1CWRLExecuteCommandBase@@MAE@XZ.c)
 */

CExecuteVerbOnProperty *__thiscall CExecuteVerbOnProperty::`scalar deleting destructor'(
        CExecuteVerbOnProperty *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 22);
  *((_DWORD *)this + 21) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CExecuteVerbOnProperty *)((char *)this + 4));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
