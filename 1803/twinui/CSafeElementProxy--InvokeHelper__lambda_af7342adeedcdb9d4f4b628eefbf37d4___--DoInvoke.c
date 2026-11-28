/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x1803EFCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18021CB70 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x1803EF7A8 (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x1803F02AC (-s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  struct PermissionsUI *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), &v4) >= 0
    && (int)ElementCast<PermissionsUI>(v4, &v5) >= 0 )
  {
    PermissionsController::s_LoadPermissionsProvider(v5, *(struct PermissionsProvider **)(a1 + 8));
  }
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    CoTaskMemFree(*(LPVOID *)(v2 + 40));
    CoTaskMemFree(*(LPVOID *)(v2 + 48));
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)(v2 + 8));
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)v2);
    operator delete((void *)v2);
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SetEvent(v3);
}
