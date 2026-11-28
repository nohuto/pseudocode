/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x180455960
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802A85A0 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x1804553C4 (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x180455F40 (-s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x180456130 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke(__int64 a1)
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
