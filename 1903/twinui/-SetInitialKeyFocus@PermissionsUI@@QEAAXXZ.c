/*
 * XREFs of ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ @ 0x180455274
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke @ 0x1804558F0 (CSafeElementProxy--InvokeHelper__lambda_547110194625afb30e1346eed892b91c___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PermissionsUI::SetInitialKeyFocus(PermissionsUI *this)
{
  DirectUI::Element *v2; // rax
  DirectUI::NavReference nr; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init(&nr, this, 0LL);
  v2 = this->GetAdjacent(this, 0LL, 11LL, &nr, 1);
  if ( v2 )
    v2->SetKeyFocus(v2);
}
