/*
 * XREFs of ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085554
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021A598 (--0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::ProxySourceRegistry *v2; // rcx

  v2 = (Microsoft::Diagnostics::ProxySourceRegistry *)operator new(0x278uLL);
  *a1 = Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry(v2);
  return a1;
}
