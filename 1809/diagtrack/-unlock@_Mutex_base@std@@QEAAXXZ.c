/*
 * XREFs of ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180045BD0
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180012FE0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z @ 0x180014AE8 (-RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z.c)
 *     ?GetTrustAnchorsCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAP6A_NPEBU_CERT_CONTEXT@@@ZXZ @ 0x180014DA0 (-GetTrustAnchorsCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAP6A_NPEBU_CERT_CONTEXT@@@ZXZ.c)
 *     ?SetCustomRequestFieldCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6AXPEAXPEAPEA_WPEAH@Z0@Z @ 0x18001720C (-SetCustomRequestFieldCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6AXPEAXPEAPEA_WPEAH@.c)
 *     ?SetTrustAnchorsCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x18001725C (-SetTrustAnchorsCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6A_NPEBU_CERT_CONTEXT@@@Z@.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008ABE0 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Mutex_base::unlock(std::_Mutex_base *this)
{
  int v1; // eax

  v1 = _Mtx_unlock(this);
  if ( v1 )
    std::_Throw_C_error(v1);
}
