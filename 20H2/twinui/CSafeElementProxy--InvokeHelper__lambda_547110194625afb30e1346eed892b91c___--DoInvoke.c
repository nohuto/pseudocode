/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke @ 0x1804236A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802798F4 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ @ 0x180423028 (-SetInitialKeyFocus@PermissionsUI@@QEAAXXZ.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x18042317C (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x180423B98 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke(__int64 a1)
{
  void *v2; // rcx
  PermissionsUI *v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v4) >= 0
    && (int)ElementCast<PermissionsUI>(v4, &v3) >= 0 )
  {
    PermissionsController::_LoadCapabilities(*(PermissionsController **)(a1 + 16), v3, *(_DWORD *)(a1 + 8));
    PermissionsUI::SetInitialKeyFocus(v3);
  }
  v2 = *(void **)(a1 + 32);
  if ( v2 )
    SetEvent(v2);
}
