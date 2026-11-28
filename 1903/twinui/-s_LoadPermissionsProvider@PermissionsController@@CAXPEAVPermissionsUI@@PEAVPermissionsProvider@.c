/*
 * XREFs of ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x180455F40
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x180455960 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--DoInvoke.c)
 * Callees:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x180454828 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 */

void __fastcall PermissionsController::s_LoadPermissionsProvider(PermissionsUI *pUI, PermissionsProvider *pProvider)
{
  DirectUI::AutoDefer deferCycle; // [rsp+20h] [rbp-18h] BYREF

  deferCycle._dwCookie = 0;
  deferCycle._pElement = pUI;
  DirectUI::Element::StartDefer(pUI, &deferCycle._dwCookie);
  PermissionsUI::AddPermissionsProvider(pUI, pProvider);
  if ( deferCycle._dwCookie )
    DirectUI::Element::EndDefer(deferCycle._pElement, deferCycle._dwCookie);
}
