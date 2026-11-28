/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x1804B1510
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802B8670 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x1804B0FD8 (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x1804B1A7C (-s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x1804B1C64 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke(__int64 a1)
{
  unsigned int v2; // edx
  PermissionsProvider *v3; // rcx
  void *v4; // rcx
  DirectUI::Element *ppT; // [rsp+30h] [rbp+8h] BYREF
  PermissionsUI *pUI; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(DirectUI::Element **)(*(_QWORD *)(a1 + 16) + 16LL), (FlowUIBase **)&ppT) >= 0
    && (int)ElementCast<PermissionsUI>((PermissionsUI *)ppT, &pUI) >= 0 )
  {
    PermissionsController::s_LoadPermissionsProvider(pUI, *(PermissionsProvider **)(a1 + 8));
  }
  v3 = *(PermissionsProvider **)(a1 + 8);
  if ( v3 )
    PermissionsProvider::`scalar deleting destructor'(v3, v2);
  v4 = *(void **)(a1 + 24);
  if ( v4 )
    SetEvent(v4);
}
