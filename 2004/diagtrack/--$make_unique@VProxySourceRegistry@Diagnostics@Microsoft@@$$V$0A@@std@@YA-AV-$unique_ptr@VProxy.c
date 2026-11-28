/*
 * XREFs of ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801800C4
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801860B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017EFB0 (--0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ProxySourceRegistry **__fastcall std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>(
        Microsoft::Diagnostics::ProxySourceRegistry **a1)
{
  Microsoft::Diagnostics::ProxySourceRegistry *v3; // [rsp+30h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::ProxySourceRegistry *)operator new(0x278uLL);
  *a1 = Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry(v3);
  return a1;
}
