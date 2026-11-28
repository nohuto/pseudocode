/*
 * XREFs of ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ @ 0x1803EF688
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::DoInvoke @ 0x1803EFC70 (CSafeElementProxy--InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PermissionsUI::SetInitialKeyFocus(PermissionsUI *this)
{
  __int64 v2; // rax
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init((DirectUI::NavReference *)v3, this, 0LL);
  v2 = (*(__int64 (__fastcall **)(PermissionsUI *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)this + 152LL))(
         this,
         0LL,
         11LL,
         v3,
         1);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
}
