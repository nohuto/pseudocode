/*
 * XREFs of ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18008D7DC
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18008EA1C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetUIObjectOf @ 0x18008D87C (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_CreateAssocFromItem(LPCITEMIDLIST *this, struct IAssociationArray **a2)
{
  int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IAssociationArray **); // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  if ( (int)SHGetUIObjectOf(this[10]) < 0 || (v4 = (**v6)(v6, &GUID_61caee39_2e2f_4f70_886d_01b8935d3894, a2), v4 < 0) )
    v4 = -2147023741;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v4;
}
