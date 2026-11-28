/*
 * XREFs of ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x180423B98
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke @ 0x1804236A0 (CSafeElementProxy--InvokeHelper__lambda_547110194625afb30e1346eed892b91c___--DoInvoke.c)
 * Callees:
 *     ?AddCapability@PermissionsUI@@QEAAJPEBG@Z @ 0x180422380 (-AddCapability@PermissionsUI@@QEAAJPEBG@Z.c)
 *     ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x180422F58 (-SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z.c)
 */

void __fastcall PermissionsController::_LoadCapabilities(PermissionsController *this, struct PermissionsUI *a2, int a3)
{
  unsigned __int64 i; // rbx
  unsigned int v8[4]; // [rsp+28h] [rbp-10h] BYREF

  v8[0] = 0;
  DirectUI::Element::StartDefer(a2, v8);
  PermissionsUI::SetCapabilitiesHeader(a2, *((_QWORD *)this + 8) != 0LL, a3);
  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
    PermissionsUI::AddCapability(a2, **(const unsigned __int16 ***)(*((_QWORD *)this + 7) + 8 * i));
  if ( v8[0] )
    DirectUI::Element::EndDefer(a2, v8[0]);
}
