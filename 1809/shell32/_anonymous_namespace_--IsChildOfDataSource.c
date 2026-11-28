/*
 * XREFs of _anonymous_namespace_::IsChildOfDataSource @ 0x180067B38
 * Callers:
 *     ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1800A38D0 (-_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800A3B00 (-_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x180067A70 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall anonymous_namespace_::IsChildOfDataSource(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        _QWORD *a2)
{
  char v3; // di
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_0000010c_0000_0000_c000_000000000046, &v7, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, v8) >= 0 )
  {
    v5 = v8[0] - *a2;
    if ( v8[0] == *a2 )
      v5 = v8[1] - a2[1];
    if ( !v5 )
      v3 = 1;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v3;
}
