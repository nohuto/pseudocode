/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::DoInvoke @ 0x1804B14A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802B8670 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ @ 0x1804B0EB8 (-SetInitialKeyFocus@PermissionsUI@@QEAAXXZ.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x1804B0FD8 (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x1804B1938 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::DoInvoke(__int64 a1)
{
  void *v2; // rcx
  PermissionsUI *pUI; // [rsp+30h] [rbp+8h] BYREF
  DirectUI::Element *ppT; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(DirectUI::Element **)(*(_QWORD *)(a1 + 24) + 16LL), (FlowUIBase **)&ppT) >= 0
    && (int)ElementCast<PermissionsUI>((PermissionsUI *)ppT, &pUI) >= 0 )
  {
    PermissionsController::_LoadCapabilities(*(PermissionsController **)(a1 + 16), pUI, *(_DWORD *)(a1 + 8));
    PermissionsUI::SetInitialKeyFocus(pUI);
  }
  v2 = *(void **)(a1 + 32);
  if ( v2 )
    SetEvent(v2);
}
