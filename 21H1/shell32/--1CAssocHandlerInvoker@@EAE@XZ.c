/*
 * XREFs of ??1CAssocHandlerInvoker@@EAE@XZ @ 0x69AB7292
 * Callers:
 *     ??_GCAssocHandlerInvoker@@EAEPAXI@Z @ 0x69AB75C0 (--_GCAssocHandlerInvoker@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAssocHandlerInvoker::~CAssocHandlerInvoker(CAssocHandlerInvoker *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 6) == 0;
  *(_DWORD *)this = &CAssocHandlerInvoker::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CAssocHandlerInvoker::`vftable'{for `IAssocHandlerInvoker'};
  if ( !v2 )
    DestroyMenu(*((HMENU *)this + 6));
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 4);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
