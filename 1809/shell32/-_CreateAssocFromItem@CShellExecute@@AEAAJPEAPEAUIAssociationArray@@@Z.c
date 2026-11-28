/*
 * XREFs of ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180049794
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800478D0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToFolderIDListParentEx @ 0x1800425B0 (SHBindToFolderIDListParentEx.c)
 *     SHGetUIObjectOfItem @ 0x18004988C (SHGetUIObjectOfItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_CreateAssocFromItem(CShellExecute *this, struct IAssociationArray **a2)
{
  const ITEMIDLIST *v4; // rdx
  int v5; // ebx
  int v6; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, struct IAssociationArray **); // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  v10 = 0LL;
  if ( SHBindToFolderIDListParentEx(0LL, v4, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) < 0
    || (v5 = SHGetUIObjectOfItem(
               (_DWORD)ppv,
               (_DWORD)ppidlLast,
               0,
               (unsigned int)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               (__int64)&v10),
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv),
        v5 < 0)
    || (v6 = (**v10)(v10, &GUID_61caee39_2e2f_4f70_886d_01b8935d3894, a2), v6 < 0) )
  {
    v6 = -2147023741;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v6;
}
