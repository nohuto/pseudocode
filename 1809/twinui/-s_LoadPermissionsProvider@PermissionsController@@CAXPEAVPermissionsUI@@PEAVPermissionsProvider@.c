/*
 * XREFs of ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x18043BB40
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x18043B560 (CSafeElementProxy--InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___--DoInvoke.c)
 * Callees:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x18043A3D8 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 */

void __fastcall PermissionsController::s_LoadPermissionsProvider(
        struct PermissionsUI *this,
        struct PermissionsProvider *a2)
{
  unsigned int v5[4]; // [rsp+28h] [rbp-10h] BYREF

  v5[0] = 0;
  DirectUI::Element::StartDefer(this, v5);
  PermissionsUI::AddPermissionsProvider(this, a2);
  if ( v5[0] )
    DirectUI::Element::EndDefer(this, v5[0]);
}
