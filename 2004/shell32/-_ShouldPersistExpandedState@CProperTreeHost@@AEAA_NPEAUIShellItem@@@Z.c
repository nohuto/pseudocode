/*
 * XREFs of ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800CB4A0
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x1800CB150 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x18007B6F4 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CProperTreeHost::_ShouldPersistExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  char v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( anonymous_namespace_::IsChildOfDataSource((__int64)a2, &CLSID_ShellDesktop) )
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
             a2,
             0x100000LL,
             v5) != 0;
  return v3;
}
