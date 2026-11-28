/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x180422DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x180278D94 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x18042283C (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x1804233D0 (-s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x180423680 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke(__int64 a1)
{
  unsigned int v2; // edx
  PermissionsProvider *v3; // rcx
  void *v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  struct PermissionsUI *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), &v5) >= 0
    && (int)ElementCast<PermissionsUI>(v5, &v6) >= 0 )
  {
    PermissionsController::s_LoadPermissionsProvider(v6, *(struct PermissionsProvider **)(a1 + 8));
  }
  v3 = *(PermissionsProvider **)(a1 + 8);
  if ( v3 )
    PermissionsProvider::`scalar deleting destructor'(v3, v2);
  v4 = *(void **)(a1 + 24);
  if ( v4 )
    SetEvent(v4);
}
