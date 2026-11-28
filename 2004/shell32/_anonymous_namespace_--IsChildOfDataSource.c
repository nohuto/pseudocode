/*
 * XREFs of _anonymous_namespace_::IsChildOfDataSource @ 0x18007B6F4
 * Callers:
 *     ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1800CB250 (-_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800CB4A0 (-_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x18007B7B0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall anonymous_namespace_::IsChildOfDataSource(__int64 a1, _QWORD *a2)
{
  char v4; // di
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  if ( (int)GetParentAndChildIDListFromItem(a1, &GUID_0000010c_0000_0000_c000_000000000046, &v7, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, v8) >= 0 )
  {
    v5 = v8[0] - *a2;
    if ( v8[0] == *a2 )
      v5 = v8[1] - a2[1];
    if ( !v5 )
      v4 = 1;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v4;
}
