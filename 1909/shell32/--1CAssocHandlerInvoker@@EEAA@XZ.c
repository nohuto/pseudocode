/*
 * XREFs of ??1CAssocHandlerInvoker@@EEAA@XZ @ 0x18025B538
 * Callers:
 *     ??_ECAssocHandlerInvoker@@EEAAPEAXI@Z @ 0x18025B5E0 (--_ECAssocHandlerInvoker@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAssocHandlerInvoker::~CAssocHandlerInvoker(CAssocHandlerInvoker *this)
{
  HMENU v2; // rcx

  *(_QWORD *)this = &CAssocHandlerInvoker::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocHandlerInvoker::`vftable'{for `IAssocHandlerInvoker'};
  v2 = (HMENU)*((_QWORD *)this + 6);
  if ( v2 )
    DestroyMenu(v2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
}
